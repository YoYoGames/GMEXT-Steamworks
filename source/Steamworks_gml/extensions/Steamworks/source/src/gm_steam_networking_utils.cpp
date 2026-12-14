#include "GMSteamworks.h"

#include <steam/steam_api.h>
#include <steam/isteamnetworkingutils.h>
#include <steam/steamnetworkingtypes.h>

#include <algorithm>
#include <climits>
#include <cmath>
#include <cstring>
#include <mutex>
#include <string>
#include <vector>

static inline ISteamNetworkingUtils* steam_networking_utils_iface()
{
    if (!steam_api_is_initialized()) {
        steam_set_last_error("Steam Networking Utils: Steam API not initialized (call steam_api_init first).");
        return nullptr;
    }

    ISteamNetworkingUtils* u = SteamNetworkingUtils();
    if (!u)
        steam_set_last_error("Steam Networking Utils: SteamNetworkingUtils() returned NULL.");

    return u;
}

static gm_structs::SteamNetworkingRelayNetworkStatus relay_status_out(const SteamRelayNetworkStatus_t& s)
{
    gm_structs::SteamNetworkingRelayNetworkStatus out{};
    out.availability = steam_networking_availability(s.m_eAvail);
    out.ping_measurement_in_progress = s.m_bPingMeasurementInProgress != 0;
    out.availability_network_config = steam_networking_availability(s.m_eAvailNetworkConfig);
    out.availability_any_relay = steam_networking_availability(s.m_eAvailAnyRelay);
    char msg[sizeof(s.m_debugMsg)];
    std::memcpy(msg, s.m_debugMsg, sizeof(msg));
    msg[sizeof(msg) - 1] = '\0';
    out.debug_message = msg;
    return out;
}

gm_enums::SteamNetworkingAvailability steam_networking_utils_init_relay_network_access()
{
    STEAM_GUARD_RET(gm_enums::SteamNetworkingAvailability::Unknown);

    ISteamNetworkingUtils* u = steam_networking_utils_iface();
    if (!u) return gm_enums::SteamNetworkingAvailability::Unknown;

    u->InitRelayNetworkAccess();
    return steam_networking_availability(u->GetRelayNetworkStatus(nullptr));
}

gm_structs::SteamNetworkingRelayNetworkStatus steam_networking_utils_get_relay_network_status()
{
    gm_structs::SteamNetworkingRelayNetworkStatus out{};
    out.availability = gm_enums::SteamNetworkingAvailability::Unknown;
    out.availability_network_config = gm_enums::SteamNetworkingAvailability::Unknown;
    out.availability_any_relay = gm_enums::SteamNetworkingAvailability::Unknown;
    STEAM_GUARD_RET(out);

    ISteamNetworkingUtils* u = steam_networking_utils_iface();
    if (!u) return out;

    SteamRelayNetworkStatus_t details{};
    u->GetRelayNetworkStatus(&details);
    return relay_status_out(details);
}

// ----------------------------------------------------------------------------
// Relay network status callback. A Steam callback object rather than SetGlobalCallback_SteamRelayNetworkStatusChanged:
// Steam reads that global pointer only when relay access starts, so one set later (or after anything that starts
// relay access, such as a P2P call) is never called. Steam dispatches it from ISteamNetworkingSockets::RunCallbacks
// (which steam_api_run_callbacks runs; SteamAPI_RunCallbacks alone doesn't), on the game thread
static std::mutex g_relay_cb_mtx;
static gm::wire::GMFunction g_cb_relay_status_changed = nullptr;

class SteamNetworkingUtils_Callbacks {
public:
    STEAM_CALLBACK(SteamNetworkingUtils_Callbacks, OnRelayNetworkStatus, SteamRelayNetworkStatus_t);
};

void SteamNetworkingUtils_Callbacks::OnRelayNetworkStatus(SteamRelayNetworkStatus_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_relay_cb_mtx);
        cb = g_cb_relay_status_changed;
    }
    if (cb)
        cb.call(relay_status_out(*p));
}

static SteamNetworkingUtils_Callbacks g_networking_utils_callbacks;

void steam_networking_utils_set_callback_relay_network_status_changed(const gm::wire::GMFunction& cb)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_relay_cb_mtx);
    g_cb_relay_status_changed = cb;
}

void steam_networking_utils_clear_callback_relay_network_status_changed()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_relay_cb_mtx);
    g_cb_relay_status_changed = nullptr;
}

// ----------------------------------------------------------------------------
// Ping locations and estimates

namespace
{
    // A data center code ("fra", "iad"): 1 to 4 characters, packed the way the SDK packs them
    bool pop_id_from_code(std::string_view code, SteamNetworkingPOPID& out)
    {
        if (code.empty() || code.size() > 4) return false;
        char buf[5] = {};
        std::memcpy(buf, code.data(), code.size());
        out = CalculateSteamNetworkingPOPIDFromString(buf);
        return out != 0;
    }

    std::string pop_code(SteamNetworkingPOPID id)
    {
        if (id == 0) return std::string();
        char buf[8];
        GetSteamNetworkingLocationPOPStringFromID(id, buf);
        return std::string(buf);
    }

    bool parse_location(ISteamNetworkingUtils* u, std::string_view text, SteamNetworkPingLocation_t& out)
    {
        if (text.empty() || text.size() >= (size_t)k_cchMaxSteamNetworkingPingLocationString) return false;
        const std::string z(text);
        return u->ParsePingLocationString(z.c_str(), out);
    }
}

std::optional<gm_structs::SteamNetworkingPingLocation> steam_networking_utils_get_local_ping_location()
{
    STEAM_GUARD_RET(std::nullopt);
    ISteamNetworkingUtils* u = steam_networking_utils_iface();
    if (!u) return std::nullopt;

    SteamNetworkPingLocation_t loc{};
    const float age = u->GetLocalPingLocation(loc);
    if (age < 0.0f) {
        steam_set_last_error("steam_networking_utils_get_local_ping_location: there's no ping data yet (call steam_networking_utils_init_relay_network_access and wait for the relay network).");
        return std::nullopt;
    }

    char buf[k_cchMaxSteamNetworkingPingLocationString];
    u->ConvertPingLocationToString(loc, buf, (int)sizeof(buf));
    buf[sizeof(buf) - 1] = '\0';

    gm_structs::SteamNetworkingPingLocation out{};
    out.location = buf;
    out.age = age;
    return out;
}

std::int32_t steam_networking_utils_estimate_ping_time_between_two_locations(std::string_view location1, std::string_view location2)
{
    STEAM_GUARD_RET(k_nSteamNetworkingPing_Unknown);
    ISteamNetworkingUtils* u = steam_networking_utils_iface();
    if (!u) return k_nSteamNetworkingPing_Unknown;

    SteamNetworkPingLocation_t a{}, b{};
    if (!parse_location(u, location1, a) || !parse_location(u, location2, b)) {
        steam_set_last_error("steam_networking_utils_estimate_ping_time_between_two_locations: a location isn't a ping location string.");
        return k_nSteamNetworkingPing_Unknown;
    }
    return u->EstimatePingTimeBetweenTwoLocations(a, b);
}

std::int32_t steam_networking_utils_estimate_ping_time_from_local_host(std::string_view location)
{
    STEAM_GUARD_RET(k_nSteamNetworkingPing_Unknown);
    ISteamNetworkingUtils* u = steam_networking_utils_iface();
    if (!u) return k_nSteamNetworkingPing_Unknown;

    SteamNetworkPingLocation_t loc{};
    if (!parse_location(u, location, loc)) {
        steam_set_last_error("steam_networking_utils_estimate_ping_time_from_local_host: the location isn't a ping location string.");
        return k_nSteamNetworkingPing_Unknown;
    }
    return u->EstimatePingTimeFromLocalHost(loc);
}

bool steam_networking_utils_check_ping_data_up_to_date(double max_age_seconds)
{
    STEAM_GUARD_RET(false);
    ISteamNetworkingUtils* u = steam_networking_utils_iface();
    if (!u) return false;
    return u->CheckPingDataUpToDate(static_cast<float>(max_age_seconds));
}

std::int32_t steam_networking_utils_get_pop_count()
{
    STEAM_GUARD_RET(0);
    ISteamNetworkingUtils* u = steam_networking_utils_iface();
    return u ? u->GetPOPCount() : 0;
}

std::vector<std::string> steam_networking_utils_get_pop_list()
{
    std::vector<std::string> out;
    STEAM_GUARD_RET(out);
    ISteamNetworkingUtils* u = steam_networking_utils_iface();
    if (!u) return out;

    // The list goes back through the 8192-byte return buffer: each code is at most 4 characters plus its length and
    // terminator, so 256 codes fit with room to spare. Valve has far fewer data centers than that
    constexpr int kMaxPops = 256;
    const int count = u->GetPOPCount();
    if (count <= 0) return out;
    std::vector<SteamNetworkingPOPID> ids((size_t)std::min(count, kMaxPops));
    const int got = u->GetPOPList(ids.data(), (int)ids.size());
    for (int i = 0; i < got && i < (int)ids.size(); ++i)
        out.push_back(pop_code(ids[(size_t)i]));
    return out;
}

gm_structs::SteamNetworkingDataCenterPing steam_networking_utils_get_ping_to_data_center(std::string_view pop)
{
    gm_structs::SteamNetworkingDataCenterPing out{};
    out.ping = k_nSteamNetworkingPing_Unknown;
    STEAM_GUARD_RET(out);
    ISteamNetworkingUtils* u = steam_networking_utils_iface();
    if (!u) return out;

    SteamNetworkingPOPID id = 0;
    if (!pop_id_from_code(pop, id)) {
        steam_set_last_error("steam_networking_utils_get_ping_to_data_center: pop must be a data center code of 1 to 4 characters, for example \"fra\".");
        return out;
    }
    SteamNetworkingPOPID via = 0;
    out.ping = u->GetPingToDataCenter(id, &via);
    out.via_relay_pop = out.ping >= 0 ? pop_code(via) : std::string();
    return out;
}

std::int32_t steam_networking_utils_get_direct_ping_to_pop(std::string_view pop)
{
    STEAM_GUARD_RET(k_nSteamNetworkingPing_Unknown);
    ISteamNetworkingUtils* u = steam_networking_utils_iface();
    if (!u) return k_nSteamNetworkingPing_Unknown;

    SteamNetworkingPOPID id = 0;
    if (!pop_id_from_code(pop, id)) {
        steam_set_last_error("steam_networking_utils_get_direct_ping_to_pop: pop must be a data center code of 1 to 4 characters, for example \"fra\".");
        return k_nSteamNetworkingPing_Unknown;
    }
    return u->GetDirectPingToPOP(id);
}

// ----------------------------------------------------------------------------
// Config values

namespace
{
    ESteamNetworkingConfigValue config_id(gm_enums::SteamNetworkingConfigValue v)
    {
        return static_cast<ESteamNetworkingConfigValue>(static_cast<int>(v));
    }

    // The value's type and narrowest scope, or false if Steam doesn't know it. Callback (Ptr) values can't be set from GML
    bool config_info(ISteamNetworkingUtils* u, gm_enums::SteamNetworkingConfigValue v, ESteamNetworkingConfigDataType& type,
        ESteamNetworkingConfigScope& scope)
    {
        return u->GetConfigValueInfo(config_id(v), &type, &scope) != nullptr;
    }

    bool fits_int32(double v) { return v >= (double)INT32_MIN && v <= (double)INT32_MAX; }

    bool set_config(const char* where, ESteamNetworkingConfigScope scope, intptr_t obj, gm_enums::SteamNetworkingConfigValue config,
        ESteamNetworkingConfigDataType want, const void* value)
    {
        ISteamNetworkingUtils* u = steam_networking_utils_iface();
        if (!u) return false;
        ESteamNetworkingConfigDataType type{};
        ESteamNetworkingConfigScope narrowest{};
        if (!config_info(u, config, type, narrowest)) {
            steam_set_last_error(std::string(where) + ": Steam doesn't have that config value.");
            return false;
        }
        if (value && type != want) {
            static const char* names[] = { "", "Int32", "Int64", "Float", "String", "Ptr" };
            const int t = (int)type;
            steam_set_last_error(std::string(where) + ": that config value's type is " + (t >= 1 && t <= 5 ? names[t] : "unknown")
                + "; use the matching function.");
            return false;
        }
        if (type == k_ESteamNetworkingConfig_Ptr) {
            steam_set_last_error(std::string(where) + ": callback config values can't be set from GML.");
            return false;
        }
        if (!u->SetConfigValue(config_id(config), scope, obj, type, value)) {
            steam_set_last_error(std::string(where) + ": Steam didn't accept the value (check the value, and that the connection exists).");
            return false;
        }
        return true;
    }
}

bool steam_networking_config_options(const std::optional<std::vector<gm_structs::SteamNetworkingConfigOption>>& options,
    std::vector<SteamNetworkingConfigValue_t>& out, const char* where)
{
    out.clear();
    if (!options.has_value() || options->empty()) return true;

    ISteamNetworkingUtils* u = SteamNetworkingUtils();
    if (!u) {
        steam_set_last_error(std::string(where) + ": SteamNetworkingUtils() returned NULL, so the options can't be checked.");
        return false;
    }
    constexpr size_t kMaxOptions = 64;
    if (options->size() > kMaxOptions) {
        steam_set_last_error(std::string(where) + ": more than 64 options.");
        return false;
    }
    out.reserve(options->size());
    for (const auto& o : *options) {
        ESteamNetworkingConfigDataType type{};
        ESteamNetworkingConfigScope scope{};
        if (!config_info(u, o.config, type, scope)) {
            steam_set_last_error(std::string(where) + ": option " + std::to_string((long long)o.config) + " isn't a config value Steam has.");
            return false;
        }
        SteamNetworkingConfigValue_t v{};
        switch (type) {
        case k_ESteamNetworkingConfig_Int32:
            if (!fits_int32(o.value)) {
                steam_set_last_error(std::string(where) + ": option " + std::to_string((long long)o.config) + "'s value doesn't fit a 32-bit integer.");
                return false;
            }
            v.SetInt32(config_id(o.config), (int32_t)std::llround(o.value));
            break;
        case k_ESteamNetworkingConfig_Int64:
            v.SetInt64(config_id(o.config), (int64_t)std::llround(o.value));
            break;
        case k_ESteamNetworkingConfig_Float:
            v.SetFloat(config_id(o.config), (float)o.value);
            break;
        default:
            steam_set_last_error(std::string(where) + ": option " + std::to_string((long long)o.config)
                + " is a text or callback config value, which can't be an option; set a text value with steam_networking_utils_set_global_config_value_string.");
            return false;
        }
        out.push_back(v);
    }
    return true;
}

bool steam_networking_utils_set_global_config_value_int32(gm_enums::SteamNetworkingConfigValue config, std::int32_t value)
{
    STEAM_GUARD_RET(false);
    const int32 v = value;
    return set_config("steam_networking_utils_set_global_config_value_int32", k_ESteamNetworkingConfig_Global, 0, config, k_ESteamNetworkingConfig_Int32, &v);
}

bool steam_networking_utils_set_global_config_value_float(gm_enums::SteamNetworkingConfigValue config, double value)
{
    STEAM_GUARD_RET(false);
    const float v = (float)value;
    return set_config("steam_networking_utils_set_global_config_value_float", k_ESteamNetworkingConfig_Global, 0, config, k_ESteamNetworkingConfig_Float, &v);
}

bool steam_networking_utils_set_global_config_value_string(gm_enums::SteamNetworkingConfigValue config, std::string_view value)
{
    STEAM_GUARD_RET(false);
    const std::string v(value);
    return set_config("steam_networking_utils_set_global_config_value_string", k_ESteamNetworkingConfig_Global, 0, config, k_ESteamNetworkingConfig_String, v.c_str());
}

bool steam_networking_utils_reset_global_config_value(gm_enums::SteamNetworkingConfigValue config)
{
    STEAM_GUARD_RET(false);
    // No value: the global value goes back to Steam's default. The type passed must still be the value's own
    ISteamNetworkingUtils* u = steam_networking_utils_iface();
    if (!u) return false;
    ESteamNetworkingConfigDataType type{};
    ESteamNetworkingConfigScope scope{};
    if (!config_info(u, config, type, scope)) {
        steam_set_last_error("steam_networking_utils_reset_global_config_value: Steam doesn't have that config value.");
        return false;
    }
    return set_config("steam_networking_utils_reset_global_config_value", k_ESteamNetworkingConfig_Global, 0, config, type, nullptr);
}

bool steam_networking_utils_set_connection_config_value_int32(std::uint32_t conn, gm_enums::SteamNetworkingConfigValue config, std::int32_t value)
{
    STEAM_GUARD_RET(false);
    const int32 v = value;
    return set_config("steam_networking_utils_set_connection_config_value_int32", k_ESteamNetworkingConfig_Connection, (intptr_t)conn, config, k_ESteamNetworkingConfig_Int32, &v);
}

bool steam_networking_utils_set_connection_config_value_float(std::uint32_t conn, gm_enums::SteamNetworkingConfigValue config, double value)
{
    STEAM_GUARD_RET(false);
    const float v = (float)value;
    return set_config("steam_networking_utils_set_connection_config_value_float", k_ESteamNetworkingConfig_Connection, (intptr_t)conn, config, k_ESteamNetworkingConfig_Float, &v);
}

bool steam_networking_utils_set_connection_config_value_string(std::uint32_t conn, gm_enums::SteamNetworkingConfigValue config, std::string_view value)
{
    STEAM_GUARD_RET(false);
    const std::string v(value);
    return set_config("steam_networking_utils_set_connection_config_value_string", k_ESteamNetworkingConfig_Connection, (intptr_t)conn, config, k_ESteamNetworkingConfig_String, v.c_str());
}

gm_structs::SteamNetworkingConfigValueResult steam_networking_utils_get_config_value(gm_enums::SteamNetworkingConfigValue config,
    std::optional<gm_enums::SteamNetworkingConfigScope> scope, std::optional<std::uint32_t> scope_object)
{
    gm_structs::SteamNetworkingConfigValueResult out{};
    out.result = gm_enums::SteamNetworkingGetConfigValueResult::BadValue;
    out.data_type = gm_enums::SteamNetworkingConfigDataType::Int32;
    STEAM_GUARD_RET(out);
    ISteamNetworkingUtils* u = steam_networking_utils_iface();
    if (!u) return out;

    const auto sc = static_cast<ESteamNetworkingConfigScope>((int)scope.value_or(gm_enums::SteamNetworkingConfigScope::Global));
    intptr_t obj = 0;
    switch (sc) {
    case k_ESteamNetworkingConfig_Global: break;
    case k_ESteamNetworkingConfig_SocketsInterface: obj = (intptr_t)SteamNetworkingSockets(); break;
    case k_ESteamNetworkingConfig_ListenSocket:
    case k_ESteamNetworkingConfig_Connection: obj = (intptr_t)scope_object.value_or(0); break;
    default:
        steam_set_last_error("steam_networking_utils_get_config_value: scope isn't a SteamNetworkingConfigScope.");
        return out;
    }

    ESteamNetworkingConfigDataType type{};
    ESteamNetworkingConfigScope narrowest{};
    if (!config_info(u, config, type, narrowest)) {
        steam_set_last_error("steam_networking_utils_get_config_value: Steam doesn't have that config value.");
        return out;
    }
    out.data_type = static_cast<gm_enums::SteamNetworkingConfigDataType>((int)type);

    // Big enough for every number type; strings are asked for their size first
    union { int32 i32; int64 i64; float f; void* p; } num{};
    std::string text;
    size_t size = sizeof(num);
    ESteamNetworkingGetConfigValueResult r;
    if (type == k_ESteamNetworkingConfig_String) {
        size = 0;
        r = u->GetConfigValue(config_id(config), sc, obj, &type, nullptr, &size);
        if (r == k_ESteamNetworkingGetConfigValue_BufferTooSmall && size > 0 && size <= 4096) {
            text.resize(size);
            r = u->GetConfigValue(config_id(config), sc, obj, &type, text.data(), &size);
            text.resize(strnlen(text.data(), text.size()));
        }
        else if (size > 4096) {
            out.result = gm_enums::SteamNetworkingGetConfigValueResult::BufferTooSmall;
            steam_set_last_error("steam_networking_utils_get_config_value: the text value is longer than 4096 bytes.");
            return out;
        }
    }
    else {
        r = u->GetConfigValue(config_id(config), sc, obj, &type, &num, &size);
    }
    out.result = static_cast<gm_enums::SteamNetworkingGetConfigValueResult>((int)r);
    if (r < 0) {
        steam_set_last_error("steam_networking_utils_get_config_value: Steam couldn't read it (see the result).");
        return out;
    }
    switch (type) {
    case k_ESteamNetworkingConfig_Int32: out.value = num.i32; break;
    case k_ESteamNetworkingConfig_Int64: out.value = (double)num.i64; break;
    case k_ESteamNetworkingConfig_Float: out.value = num.f; break;
    case k_ESteamNetworkingConfig_String: out.string_value = text; break;
    default: break;
    }
    return out;
}

std::optional<gm_structs::SteamNetworkingConfigValueInfo> steam_networking_utils_get_config_value_info(gm_enums::SteamNetworkingConfigValue config)
{
    STEAM_GUARD_RET(std::nullopt);
    ISteamNetworkingUtils* u = steam_networking_utils_iface();
    if (!u) return std::nullopt;
    ESteamNetworkingConfigDataType type{};
    ESteamNetworkingConfigScope scope{};
    const char* name = u->GetConfigValueInfo(config_id(config), &type, &scope);
    if (!name) {
        steam_set_last_error("steam_networking_utils_get_config_value_info: Steam doesn't have that config value.");
        return std::nullopt;
    }
    gm_structs::SteamNetworkingConfigValueInfo out{};
    out.name = name;
    out.data_type = static_cast<gm_enums::SteamNetworkingConfigDataType>((int)type);
    out.scope = static_cast<gm_enums::SteamNetworkingConfigScope>((int)scope);
    return out;
}
