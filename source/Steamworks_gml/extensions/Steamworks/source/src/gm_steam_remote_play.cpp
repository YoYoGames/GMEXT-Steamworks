#include "GMSteamworks.h"

#include <steam/steam_api.h>
#include <steam/isteamremoteplay.h>

#include <climits>
#include <mutex>
#include <optional>

static inline ISteamRemotePlay* steam_remote_play_iface()
{
    ISteamRemotePlay* r = SteamRemotePlay();
    if (!r)
        steam_set_last_error("Steam Remote Play: SteamRemotePlay() returned NULL.");
    return r;
}

std::uint32_t steam_remote_play_get_session_count()
{
    STEAM_GUARD_RET(0);
    ISteamRemotePlay* r = steam_remote_play_iface();
    return r ? r->GetSessionCount() : 0;
}

std::uint32_t steam_remote_play_get_session_id(std::uint32_t index)
{
    STEAM_GUARD_RET(0);
    ISteamRemotePlay* r = steam_remote_play_iface();
    if (!r) return 0;
    if (index > (std::uint32_t)INT32_MAX) return 0;
    return r->GetSessionID((int)index);
}

std::optional<gm_structs::SteamRemotePlaySessionInfo> steam_remote_play_get_session_info(std::uint32_t session_id)
{
    STEAM_GUARD_RET(std::nullopt);
    ISteamRemotePlay* r = steam_remote_play_iface();
    if (!r) return std::nullopt;

    // GetSessionClientName returns NULL for a session ID that isn't connected
    const char* name = r->GetSessionClientName(session_id);
    if (!name) {
        steam_set_last_error("steam_remote_play_get_session_info: no Remote Play session has that ID.");
        return std::nullopt;
    }

    gm_structs::SteamRemotePlaySessionInfo out{};
    out.session_id = session_id;
    out.steam_id = r->GetSessionSteamID(session_id).ConvertToUint64();
    out.guest_id = r->GetSessionGuestID(session_id);
    out.remote_play_together = r->BSessionRemotePlayTogether(session_id);
    out.client_name = name;
    out.client_form_factor = static_cast<gm_enums::SteamRemotePlayFormFactor>((int)r->GetSessionClientFormFactor(session_id));
    int w = 0, h = 0;
    if (!r->BGetSessionClientResolution(session_id, &w, &h)) {
        w = 0;
        h = 0;
    }
    out.client_resolution_width = w;
    out.client_resolution_height = h;
    return out;
}

std::int32_t steam_remote_play_get_small_session_avatar(std::uint32_t session_id)
{
    STEAM_GUARD_RET(0);
    ISteamRemotePlay* r = steam_remote_play_iface();
    return r ? r->GetSmallSessionAvatar(session_id) : 0;
}

std::int32_t steam_remote_play_get_medium_session_avatar(std::uint32_t session_id)
{
    STEAM_GUARD_RET(0);
    ISteamRemotePlay* r = steam_remote_play_iface();
    return r ? r->GetMediumSessionAvatar(session_id) : 0;
}

std::int32_t steam_remote_play_get_large_session_avatar(std::uint32_t session_id)
{
    STEAM_GUARD_RET(0);
    ISteamRemotePlay* r = steam_remote_play_iface();
    return r ? r->GetLargeSessionAvatar(session_id) : 0;
}

// ----------------------------------------------------------------------------
// Callbacks. Steam callback objects, so they can be set before or after init; Steam calls them from
// SteamAPI_RunCallbacks, on the game thread
namespace
{
    std::mutex g_rp_cb_mtx;
    gm::wire::GMFunction g_cb_session_connected = nullptr;
    gm::wire::GMFunction g_cb_session_disconnected = nullptr;
    gm::wire::GMFunction g_cb_session_avatar_loaded = nullptr;

    gm::wire::GMFunction get_cb(const gm::wire::GMFunction& slot)
    {
        std::lock_guard<std::mutex> lock(g_rp_cb_mtx);
        return slot;
    }

    void set_cb(gm::wire::GMFunction& slot, const gm::wire::GMFunction& cb)
    {
        steam_clear_last_error();
        std::lock_guard<std::mutex> lock(g_rp_cb_mtx);
        slot = cb;
    }
}

class SteamRemotePlay_Callbacks {
public:
    STEAM_CALLBACK(SteamRemotePlay_Callbacks, OnSessionConnected, SteamRemotePlaySessionConnected_t);
    STEAM_CALLBACK(SteamRemotePlay_Callbacks, OnSessionDisconnected, SteamRemotePlaySessionDisconnected_t);
    STEAM_CALLBACK(SteamRemotePlay_Callbacks, OnSessionAvatarLoaded, SteamRemotePlaySessionAvatarLoaded_t);
};

void SteamRemotePlay_Callbacks::OnSessionConnected(SteamRemotePlaySessionConnected_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb = get_cb(g_cb_session_connected);
    if (!cb) return;
    gm_structs::SteamRemotePlaySessionChanged out{};
    out.session_id = p->m_unSessionID;
    cb.call(out);
}

void SteamRemotePlay_Callbacks::OnSessionDisconnected(SteamRemotePlaySessionDisconnected_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb = get_cb(g_cb_session_disconnected);
    if (!cb) return;
    gm_structs::SteamRemotePlaySessionChanged out{};
    out.session_id = p->m_unSessionID;
    cb.call(out);
}

void SteamRemotePlay_Callbacks::OnSessionAvatarLoaded(SteamRemotePlaySessionAvatarLoaded_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb = get_cb(g_cb_session_avatar_loaded);
    if (!cb) return;
    gm_structs::SteamRemotePlaySessionAvatarLoaded out{};
    out.session_id = p->m_unSessionID;
    out.image = p->m_iImage;
    out.width = p->m_iWide;
    out.height = p->m_iTall;
    cb.call(out);
}

static SteamRemotePlay_Callbacks g_remote_play_callbacks;

void steam_remote_play_set_callback_session_connected(const gm::wire::GMFunction& callback) { set_cb(g_cb_session_connected, callback); }
void steam_remote_play_clear_callback_session_connected() { set_cb(g_cb_session_connected, nullptr); }
void steam_remote_play_set_callback_session_disconnected(const gm::wire::GMFunction& callback) { set_cb(g_cb_session_disconnected, callback); }
void steam_remote_play_clear_callback_session_disconnected() { set_cb(g_cb_session_disconnected, nullptr); }
void steam_remote_play_set_callback_session_avatar_loaded(const gm::wire::GMFunction& callback) { set_cb(g_cb_session_avatar_loaded, callback); }
void steam_remote_play_clear_callback_session_avatar_loaded() { set_cb(g_cb_session_avatar_loaded, nullptr); }
