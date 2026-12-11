#include "GMSteamworks.h"

#include <steam/steam_api.h>
#include <steam/isteamnetworkingutils.h>
#include <steam/steamnetworkingtypes.h>

#include <cstring>
#include <mutex>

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
