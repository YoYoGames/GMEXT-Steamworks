#include "GMSteamworks.h"

#include <steam/steam_api.h>
#include <steam/isteamremoteplay.h>

#include <climits>
#include <cstring>
#include <mutex>
#include <optional>
#include <vector>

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
// Remote Play Together

bool steam_remote_play_show_remote_play_together_ui()
{
    STEAM_GUARD_RET(false);
    ISteamRemotePlay* r = steam_remote_play_iface();
    if (!r) return false;
    if (!r->ShowRemotePlayTogetherUI()) {
        steam_set_last_error("steam_remote_play_show_remote_play_together_ui: Steam couldn't show it (is the game set up for Remote Play Together?).");
        return false;
    }
    return true;
}

bool steam_remote_play_send_remote_play_together_invite(std::uint64_t steam_id)
{
    STEAM_GUARD_RET(false);
    ISteamRemotePlay* r = steam_remote_play_iface();
    if (!r) return false;
    // A Steam ID of 0 is CSteamID(), which asks Steam for a guest invite link
    if (!r->BSendRemotePlayTogetherInvite(CSteamID(static_cast<uint64>(steam_id)))) {
        steam_set_last_error("steam_remote_play_send_remote_play_together_invite: Steam couldn't send the invite (is the game set up for Remote Play Together?).");
        return false;
    }
    return true;
}

bool steam_remote_play_enable_remote_play_together_direct_input()
{
    STEAM_GUARD_RET(false);
    ISteamRemotePlay* r = steam_remote_play_iface();
    if (!r) return false;
    if (!r->BEnableRemotePlayTogetherDirectInput()) {
        steam_set_last_error("steam_remote_play_enable_remote_play_together_direct_input: Steam couldn't enable direct input.");
        return false;
    }
    return true;
}

void steam_remote_play_disable_remote_play_together_direct_input()
{
    STEAM_GUARD();
    ISteamRemotePlay* r = steam_remote_play_iface();
    if (r) r->DisableRemotePlayTogetherDirectInput();
}

std::vector<gm_structs::SteamRemotePlayInput> steam_remote_play_get_input(std::optional<std::uint32_t> max_events)
{
    std::vector<gm_structs::SteamRemotePlayInput> out;
    STEAM_GUARD_RET(out);
    ISteamRemotePlay* r = steam_remote_play_iface();
    if (!r) return out;

    // The result goes back through the extension's return buffer (EXT_CORE_GM_BUFFER_RETURN_SIZE, 8192 bytes),
    // which the GML wrapper doesn't resize. Each SteamRemotePlayInput is serialised as 73 bytes (u32 session_id,
    // u64 type, bool, 2 x f64 position, 2 x s32 delta, u64 button, u64 wheel direction, f64 amount, s32 + 2 x u32
    // key), after a u32 array length, so 100 events (7304 bytes) fit. Events past max_events stay in Steam's queue
    constexpr std::uint32_t kInputEventBytes = 73;
    constexpr std::uint32_t kMaxEvents = 100;
    static_assert(4 + kMaxEvents * kInputEventBytes <= 8192, "steam_remote_play_get_input must fit the return buffer");
    const std::uint32_t want = max_events.value_or(kMaxEvents);
    if (want > kMaxEvents) {
        steam_set_last_error("steam_remote_play_get_input: max_events is more than 100.");
        return out;
    }
    if (want == 0) return out;

    std::vector<RemotePlayInput_t> events(want);
    const std::uint32_t got = r->GetInput(events.data(), want);
    out.reserve(got);
    for (std::uint32_t i = 0; i < got && i < want; ++i) {
        const RemotePlayInput_t& e = events[i];
        gm_structs::SteamRemotePlayInput o{};
        o.session_id = e.m_unSessionID;
        o.type = static_cast<gm_enums::SteamRemotePlayInputType>((int)e.m_eType);
        o.mouse_button = gm_enums::SteamRemotePlayMouseButton::None;
        o.wheel_direction = gm_enums::SteamRemotePlayMouseWheelDirection::None;
        // Only the union member for the event's type is valid
        switch (e.m_eType) {
        case k_ERemotePlayInputMouseMotion:
            o.mouse_absolute = e.m_MouseMotion.m_bAbsolute;
            if (o.mouse_absolute) {
                o.mouse_x = e.m_MouseMotion.m_flNormalizedX;
                o.mouse_y = e.m_MouseMotion.m_flNormalizedY;
            }
            o.mouse_delta_x = e.m_MouseMotion.m_nDeltaX;
            o.mouse_delta_y = e.m_MouseMotion.m_nDeltaY;
            break;
        case k_ERemotePlayInputMouseButtonDown:
        case k_ERemotePlayInputMouseButtonUp:
            o.mouse_button = static_cast<gm_enums::SteamRemotePlayMouseButton>((int)e.m_eMouseButton);
            break;
        case k_ERemotePlayInputMouseWheel:
            o.wheel_direction = static_cast<gm_enums::SteamRemotePlayMouseWheelDirection>((int)e.m_MouseWheel.m_eDirection);
            o.wheel_amount = e.m_MouseWheel.m_flAmount;
            break;
        case k_ERemotePlayInputKeyDown:
        case k_ERemotePlayInputKeyUp:
            o.key_scancode = e.m_Key.m_eScancode;
            o.key_modifiers = e.m_Key.m_unModifiers;
            o.key_code = e.m_Key.m_unKeycode;
            break;
        default:
            break;
        }
        out.push_back(std::move(o));
    }
    return out;
}

void steam_remote_play_set_mouse_visibility(std::uint32_t session_id, bool visible)
{
    STEAM_GUARD();
    ISteamRemotePlay* r = steam_remote_play_iface();
    if (r) r->SetMouseVisibility(session_id, visible);
}

void steam_remote_play_set_mouse_position(std::uint32_t session_id, double x, double y)
{
    STEAM_GUARD();
    ISteamRemotePlay* r = steam_remote_play_iface();
    if (r) r->SetMousePosition(session_id, static_cast<float>(x), static_cast<float>(y));
}

std::uint32_t steam_remote_play_create_mouse_cursor(std::int32_t width, std::int32_t height, std::int32_t hot_x, std::int32_t hot_y,
    gm::wire::GMBuffer pixels, std::optional<std::uint32_t> buffer_offset)
{
    STEAM_GUARD_RET(0);
    ISteamRemotePlay* r = steam_remote_play_iface();
    if (!r) return 0;

    // Steam cursors are small; the limit keeps width * height * 4 well inside 32 bits
    if (width <= 0 || height <= 0 || width > 1024 || height > 1024) {
        steam_set_last_error("steam_remote_play_create_mouse_cursor: width and height must be from 1 to 1024.");
        return 0;
    }
    if (hot_x < 0 || hot_y < 0 || hot_x >= width || hot_y >= height) {
        steam_set_last_error("steam_remote_play_create_mouse_cursor: the hot spot must be inside the cursor.");
        return 0;
    }
    const std::uint64_t offset = buffer_offset.value_or(0);
    const std::uint64_t size = (std::uint64_t)width * (std::uint64_t)height * 4;
    if (offset + size > pixels.length()) {
        steam_set_last_error("steam_remote_play_create_mouse_cursor: the buffer is too small for width * height * 4 bytes from buffer_offset.");
        return 0;
    }

    auto reader = pixels.getReader();
    reader.skip((size_t)offset);
    const RemotePlayCursorID_t id = r->CreateMouseCursor(width, height, hot_x, hot_y, reader.data(), width * 4);
    if (id == 0)
        steam_set_last_error("steam_remote_play_create_mouse_cursor: Steam couldn't make the cursor (is direct input enabled?).");
    return id;
}

void steam_remote_play_set_mouse_cursor(std::uint32_t session_id, std::uint32_t cursor_id)
{
    STEAM_GUARD();
    ISteamRemotePlay* r = steam_remote_play_iface();
    if (r) r->SetMouseCursor(session_id, cursor_id);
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
    gm::wire::GMFunction g_cb_guest_invite = nullptr;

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
    STEAM_CALLBACK(SteamRemotePlay_Callbacks, OnGuestInvite, SteamRemotePlayTogetherGuestInvite_t);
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

void SteamRemotePlay_Callbacks::OnGuestInvite(SteamRemotePlayTogetherGuestInvite_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb = get_cb(g_cb_guest_invite);
    if (!cb) return;
    gm_structs::SteamRemotePlayTogetherGuestInvite out{};
    out.connect_url.assign(p->m_szConnectURL, strnlen(p->m_szConnectURL, sizeof(p->m_szConnectURL)));
    cb.call(out);
}

static SteamRemotePlay_Callbacks g_remote_play_callbacks;

void steam_remote_play_set_callback_session_connected(const gm::wire::GMFunction& callback) { set_cb(g_cb_session_connected, callback); }
void steam_remote_play_clear_callback_session_connected() { set_cb(g_cb_session_connected, nullptr); }
void steam_remote_play_set_callback_session_disconnected(const gm::wire::GMFunction& callback) { set_cb(g_cb_session_disconnected, callback); }
void steam_remote_play_clear_callback_session_disconnected() { set_cb(g_cb_session_disconnected, nullptr); }
void steam_remote_play_set_callback_session_avatar_loaded(const gm::wire::GMFunction& callback) { set_cb(g_cb_session_avatar_loaded, callback); }
void steam_remote_play_clear_callback_session_avatar_loaded() { set_cb(g_cb_session_avatar_loaded, nullptr); }
void steam_remote_play_set_callback_remote_play_together_guest_invite(const gm::wire::GMFunction& callback) { set_cb(g_cb_guest_invite, callback); }
void steam_remote_play_clear_callback_remote_play_together_guest_invite() { set_cb(g_cb_guest_invite, nullptr); }
