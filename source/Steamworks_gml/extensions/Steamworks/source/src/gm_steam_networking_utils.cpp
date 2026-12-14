#include "GMSteamworks.h"

#include <steam/steam_api.h>
#include <steam/isteamnetworkingutils.h>
#include <steam/steamnetworkingtypes.h>

#include <algorithm>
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
