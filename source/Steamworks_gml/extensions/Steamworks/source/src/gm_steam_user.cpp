// gm_steam_user.cpp
//
// Steamworks module: user (ISteamUser)
// Naming: steam_user_*

#include "GMSteamworks.h"

#include "steam_async_common.h"
#include "voice_io.h"
#include <steam/steam_api.h>
#include <steam/isteamuser.h>

#include <climits>
#include <cstdint>
#include <string>
#include <string_view>
#include <vector>
#include <algorithm>
#include <deque>
#include <mutex>
#include <unordered_map>

using namespace gm::wire;
using namespace gm_structs;
using namespace gm_enums;

static_assert(steam_voice::kOk == k_EVoiceResultOK && steam_voice::kBufferTooSmall == k_EVoiceResultBufferTooSmall,
              "voice_io.h's EVoiceResult values must match the Steam SDK's");

static inline ISteamUser* steam_user_iface()
{
    if (!steam_api_is_initialized())
    {
        steam_set_last_error("Steam User: Steam API not initialized (call steam_api_init first).");
        return nullptr;
    }

    ISteamUser* u = SteamUser();
    if (!u)
        steam_set_last_error("Steam User: SteamUser() returned NULL.");

    return u;
}

void steam_user_advertise_game(std::uint64_t steam_id_game_server,
                               std::uint32_t server_ip,
                               std::uint32_t server_port)
{
    STEAM_GUARD();
    ISteamUser* u = steam_user_iface();
    if (!u) return;

    std::uint16_t port16 = 0;
    if (!steam_u32_to_u16_checked(server_port, port16))
    {
        steam_set_last_error("AdvertiseGame: port out of range (must be 0..65535).");
        return;
    }

    u->AdvertiseGame(steam_id_from_u64(steam_id_game_server), (uint32)server_ip, (uint16)port16);
}

SteamUserBeginAuthSessionResult
steam_user_begin_auth_session(gm::wire::GMBuffer auth_ticket,
                              std::uint64_t steam_id,
                              std::optional<std::uint32_t> buffer_offset,
                              std::optional<std::uint32_t> buffer_count)
{
    STEAM_GUARD_RET(SteamUserBeginAuthSessionResult::InvalidTicket);
    ISteamUser* u = steam_user_iface();
    if (!u) return SteamUserBeginAuthSessionResult::InvalidTicket;

    std::uint32_t offset = buffer_offset.value_or(0);

    if (static_cast<std::uint64_t>(offset) >= auth_ticket.length())
    {
        steam_set_last_error("BeginAuthSession: buffer_offset exceeds buffer length.");
        return SteamUserBeginAuthSessionResult::InvalidTicket;
    }

    std::uint32_t actual_count;
    if (buffer_count.has_value()) {
        actual_count = buffer_count.value();
    } else {
        std::uint64_t remaining = auth_ticket.length() - static_cast<std::uint64_t>(offset);
        actual_count = static_cast<std::uint32_t>(std::min(remaining, static_cast<std::uint64_t>(INT_MAX)));
    }

    if (actual_count == 0)
    {
        steam_set_last_error("BeginAuthSession: buffer_count must be > 0.");
        return SteamUserBeginAuthSessionResult::InvalidTicket;
    }

    if ((std::uint64_t)offset + (std::uint64_t)actual_count > (std::uint64_t)auth_ticket.length())
    {
        steam_set_last_error("BeginAuthSession: buffer_offset + buffer_count exceeds buffer length.");
        return SteamUserBeginAuthSessionResult::InvalidTicket;
    }

    auto reader = auth_ticket.getReader();
    reader.skip((size_t)offset);
    const void* data = reader.data();

    EBeginAuthSessionResult r = u->BeginAuthSession(data, (uint32)actual_count, steam_id_from_u64(steam_id));
    return (SteamUserBeginAuthSessionResult)(int)r;
}

bool steam_user_is_behind_nat()
{
    STEAM_GUARD_RET(false);
    ISteamUser* u = steam_user_iface();
    if (!u) return false;

    return u->BIsBehindNAT();
}

bool steam_user_is_phone_identifying()
{
    STEAM_GUARD_RET(false);
    ISteamUser* u = steam_user_iface();
    if (!u) return false;

    return u->BIsPhoneIdentifying();
}

bool steam_user_is_phone_requiring_verification()
{
    STEAM_GUARD_RET(false);
    ISteamUser* u = steam_user_iface();
    if (!u) return false;

    return u->BIsPhoneRequiringVerification();
}

bool steam_user_is_phone_verified()
{
    STEAM_GUARD_RET(false);
    ISteamUser* u = steam_user_iface();
    if (!u) return false;

    return u->BIsPhoneVerified();
}

bool steam_user_is_two_factor_enabled()
{
    STEAM_GUARD_RET(false);
    ISteamUser* u = steam_user_iface();
    if (!u) return false;

    return u->BIsTwoFactorEnabled();
}

bool steam_user_logged_on()
{
    STEAM_GUARD_RET(false);
    ISteamUser* u = steam_user_iface();
    if (!u) return false;

    return u->BLoggedOn();
}

bool steam_user_set_duration_control_online_state(SteamUserDurationControlOnlineState state)
{
    STEAM_GUARD_RET(false);
    
    ISteamUser* u = steam_user_iface();
    if (!u) return false;

    return u->BSetDurationControlOnlineState((EDurationControlOnlineState)(int)state);
}

void steam_user_cancel_auth_ticket(std::uint32_t h_auth_ticket)
{
    STEAM_GUARD();
    ISteamUser* u = steam_user_iface();
    if (!u) return;

    u->CancelAuthTicket((HAuthTicket)h_auth_ticket);
}

// DecompressVoice straight into dest: no allocation or copy, for games that decode every incoming packet. Shared by
// steam_user_decompress_voice and steam_user_decompress_voice_into.
static int steam_user_decompress_voice_direct(ISteamUser* u, gm::wire::GMBuffer compressed, gm::wire::GMBuffer dest,
                                              std::uint32_t desired_sample_rate, std::optional<std::uint32_t> buffer_offset,
                                              std::optional<std::uint32_t> buffer_count, std::uint32_t* written)
{
    const char* error = nullptr;
    const int vr = steam_voice::decompress_voice_into(
        compressed.data(), compressed.length(), buffer_offset, buffer_count, dest.data(), dest.length(),
        [u, desired_sample_rate](const void* in, std::uint32_t in_size, void* out, std::uint32_t capacity, std::uint32_t* n) {
            return (int)u->DecompressVoice(in, (uint32)in_size, out, (uint32)capacity, (uint32*)n, (uint32)desired_sample_rate);
        },
        written, &error);
    if (error)
        steam_set_last_error(std::string("DecompressVoice: ") + error);
    return vr;
}

SteamUserDecompressVoiceResult steam_user_decompress_voice(
    gm::wire::GMBuffer compressed,
    gm::wire::GMBuffer dest,
    std::uint32_t desired_sample_rate,
    std::optional<std::uint32_t> buffer_offset,
    std::optional<std::uint32_t> buffer_count)
{
    STEAM_GUARD_RET({});

    SteamUserDecompressVoiceResult out{};
    out.result = SteamApiVoiceResult::NotInitialized;
    out.written_bytes = 0;

    ISteamUser* u = steam_user_iface();
    if (!u) return out;

    // On BufferTooSmall from Steam, written is the size dest needs
    std::uint32_t written = 0;
    out.result = (SteamApiVoiceResult)steam_user_decompress_voice_direct(u, compressed, dest, desired_sample_rate,
                                                                         buffer_offset, buffer_count, &written);
    out.written_bytes = written;
    return out;
}

static std::uint32_t g_su_decompress_voice_last_written = 0;

std::int32_t steam_user_decompress_voice_into(
    gm::wire::GMBuffer compressed,
    gm::wire::GMBuffer dest,
    std::uint32_t desired_sample_rate,
    std::optional<std::uint32_t> buffer_offset,
    std::optional<std::uint32_t> buffer_count)
{
    g_su_decompress_voice_last_written = 0;
    STEAM_GUARD_RET((std::int32_t)SteamApiVoiceResult::NotInitialized);

    ISteamUser* u = steam_user_iface();
    if (!u) return (std::int32_t)SteamApiVoiceResult::NotInitialized;

    return (std::int32_t)steam_user_decompress_voice_direct(u, compressed, dest, desired_sample_rate, buffer_offset,
                                                             buffer_count, &g_su_decompress_voice_last_written);
}

std::uint32_t steam_user_decompress_voice_last_written()
{
    return g_su_decompress_voice_last_written;
}

void steam_user_end_auth_session(std::uint64_t steam_id)
{
    STEAM_GUARD();
    ISteamUser* u = steam_user_iface();
    if (!u) return;

    u->EndAuthSession(steam_id_from_u64(steam_id));
}

static inline bool steam_gmvalue_is_numeric(const gm::wire::GMValue& v)
{
    switch (v.kind())
    {
        case gm::wire::GMKind::UInt8:
        case gm::wire::GMKind::Int8:
        case gm::wire::GMKind::UInt16:
        case gm::wire::GMKind::Int16:
        case gm::wire::GMKind::UInt32:
        case gm::wire::GMKind::Int32:
        case gm::wire::GMKind::UInt64:
        case gm::wire::GMKind::Float:
        case gm::wire::GMKind::Double:
        case gm::wire::GMKind::Bool:
            return true;
        default:
            return false;
    }
}

// identity_value's shape depends on type: SteamId -> a number; IpAddress -> a {ip, port}
// struct; GenericString -> a string; GenericBytes -> an array of byte values. Every path
// checks kind()/is<>() before extracting, so GMObjectView/GMValue's throwing accessors
// (operator[]/getIf on a missing key, as<T>() on an incoercible kind) are never reached.
static bool steam_fill_networking_identity(
    gm_enums::SteamNetworkingIdentityType type,
    const gm::wire::GMValue& value,
    ::SteamNetworkingIdentity& dst)
{
    dst.Clear();

    switch ((int)type)
    {
        case (int)gm_enums::SteamNetworkingIdentityType::Invalid:
        {
            steam_set_last_error("SteamNetworkingIdentity: Invalid cannot be passed as a concrete identity. Omit identity_type to pass nullptr.");
            return false;
        }

        case (int)gm_enums::SteamNetworkingIdentityType::SteamId:
        {
            if (!steam_gmvalue_is_numeric(value))
            {
                steam_set_last_error("SteamNetworkingIdentity: identity_value must be a number for SteamId.");
                return false;
            }

            const std::uint64_t sid = value.as<std::uint64_t>();
            if (sid == 0)
            {
                steam_set_last_error("SteamNetworkingIdentity: steam_id must be non-zero.");
                return false;
            }

            dst.SetSteamID64(sid);
            return true;
        }

        case (int)gm_enums::SteamNetworkingIdentityType::IpAddress:
        {
            if (value.kind() != gm::wire::GMKind::Struct)
            {
                steam_set_last_error("SteamNetworkingIdentity: identity_value must be a {ip, port} struct for IpAddress.");
                return false;
            }

            // GMObjectView::operator[]/getIf() throw on a missing key, so scan its
            // non-throwing iterator instead - is<>()/kind() checks act as the sole guard.
            const gm::wire::GMObjectView obj = value.as<gm::wire::GMObjectView>();

            std::optional<std::string_view> ip_sv;
            std::optional<gm::wire::GMValue> port_val;

            for (const auto& [key, val] : obj)
            {
                if (key == "ip" && val.kind() == gm::wire::GMKind::String)
                    ip_sv = val.as<std::string_view>();
                else if (key == "port" && steam_gmvalue_is_numeric(val))
                    port_val = val;
            }

            if (!ip_sv || ip_sv->empty())
            {
                steam_set_last_error("SteamNetworkingIdentity: identity_value.ip is required for IpAddress.");
                return false;
            }

            SteamNetworkingIPAddr addr;
            addr.Clear();

            const std::string ip_str(*ip_sv);
            if (!addr.ParseString(ip_str.c_str()))
            {
                steam_set_last_error("SteamNetworkingIdentity: invalid IP address string.");
                return false;
            }

            if (!port_val)
            {
                steam_set_last_error("SteamNetworkingIdentity: identity_value.port is required for IpAddress.");
                return false;
            }

            std::uint16_t port16 = 0;
            if (!steam_u32_to_u16_checked(port_val->as<std::uint32_t>(), port16))
            {
                steam_set_last_error("SteamNetworkingIdentity: port out of range (must be 0..65535).");
                return false;
            }

            addr.m_port = port16;
            dst.SetIPAddr(addr);
            return true;
        }

        case (int)gm_enums::SteamNetworkingIdentityType::GenericString:
        {
            if (value.kind() != gm::wire::GMKind::String)
            {
                steam_set_last_error("SteamNetworkingIdentity: identity_value must be a string for GenericString.");
                return false;
            }

            const std::string s(value.as<std::string_view>());
            if (s.empty())
            {
                steam_set_last_error("SteamNetworkingIdentity: identity_value cannot be empty for GenericString.");
                return false;
            }

            dst.SetGenericString(s.c_str());
            return true;
        }

        case (int)gm_enums::SteamNetworkingIdentityType::GenericBytes:
        {
            if (value.kind() != gm::wire::GMKind::Array)
            {
                steam_set_last_error("SteamNetworkingIdentity: identity_value must be an array for GenericBytes.");
                return false;
            }

            const gm::wire::GMArrayView arr = value.as<gm::wire::GMArrayView>();
            const std::size_t n = arr.size();

            if (n == 0)
            {
                steam_set_last_error("SteamNetworkingIdentity: identity_value cannot be empty for GenericBytes.");
                return false;
            }
            if (n > (std::size_t)::SteamNetworkingIdentity::k_cbMaxGenericBytes)
            {
                steam_set_last_error("SteamNetworkingIdentity: identity_value cannot exceed 32 bytes for GenericBytes.");
                return false;
            }

            std::vector<std::uint8_t> bytes;
            bytes.reserve(n);
            for (std::size_t i = 0; i < n; ++i)
            {
                if (!steam_gmvalue_is_numeric(arr[i]))
                {
                    steam_set_last_error("SteamNetworkingIdentity: identity_value elements must all be numbers for GenericBytes.");
                    return false;
                }
                bytes.push_back(arr.as<std::uint8_t>(i));
            }

            dst.SetGenericBytes(bytes.data(), bytes.size());
            return true;
        }

        default:
        {
            steam_set_last_error("SteamNetworkingIdentity: unsupported identity type.");
            return false;
        }
    }
}

gm_structs::SteamUserAuthSessionTicket steam_user_get_auth_session_ticket(
    gm::wire::GMBuffer out_ticket,
    std::optional<gm_enums::SteamNetworkingIdentityType> identity_type,
    const gm::wire::GMValue& identity_value)
{
    STEAM_GUARD_RET({});

    gm_structs::SteamUserAuthSessionTicket out{};
    out.auth_ticket_handle = 0;
    out.ticket_size = 0;

    ISteamUser* u = steam_user_iface();
    if (!u) return out;

    if (out_ticket.length() <= 0)
    {
        steam_set_last_error("GetAuthSessionTicket: out_ticket must have length > 0.");
        return out;
    }

    std::vector<std::uint8_t> buf((size_t)out_ticket.length());
    uint32 pcbTicket = 0;

    ::SteamNetworkingIdentity native_identity;
    ::SteamNetworkingIdentity* p_remote = nullptr;

    if (identity_type.has_value())
    {
        if (!steam_fill_networking_identity(*identity_type, identity_value, native_identity))
            return out;

        p_remote = &native_identity;
    }

    HAuthTicket h = u->GetAuthSessionTicket(
        buf.data(),
        (int)out_ticket.length(),
        &pcbTicket,
        p_remote
    );

    out.auth_ticket_handle = (std::uint32_t)h;
    out.ticket_size = pcbTicket;

    if (pcbTicket > 0)
    {
        const uint32 n = std::min<uint32>(pcbTicket, (uint32)buf.size());
        auto w = out_ticket.getWriter();
        w.writeBytes((const char*)buf.data(), (int)n);
    }

    return out;
}

std::int32_t steam_user_get_h_steam_user()
{
    STEAM_GUARD_RET(0);
    ISteamUser* u = steam_user_iface();
    if (!u) return 0;

    return (std::int32_t)u->GetHSteamUser();
}

std::int32_t steam_user_get_player_steam_level()
{
    STEAM_GUARD_RET(0);
    ISteamUser* u = steam_user_iface();
    if (!u) return 0;

    return (std::int32_t)u->GetPlayerSteamLevel();
}

std::uint64_t steam_user_get_steam_id()
{
    STEAM_GUARD_RET(0);

    ISteamUser* u = steam_user_iface();
    if (!u) return {};

    return u->GetSteamID().ConvertToUint64();
}

gm_structs::SteamId steam_user_decode_steam_id(std::uint64_t steam_id)
{
    STEAM_GUARD_RET({});

    CSteamID sid = steam_id_from_u64(steam_id);

    return steam_make_steam_id(sid);
}

void steam_user_start_voice_recording()
{
    STEAM_GUARD();
    ISteamUser* u = steam_user_iface();
    if (!u) return;

    u->StartVoiceRecording();
}

void steam_user_stop_voice_recording()
{
    STEAM_GUARD();
    ISteamUser* u = steam_user_iface();
    if (!u) return;

    u->StopVoiceRecording();
}

std::uint32_t steam_user_get_voice_optimal_sample_rate()
{
    STEAM_GUARD_RET(0);
    ISteamUser* u = steam_user_iface();
    if (!u) return 0;

    return (std::uint32_t)u->GetVoiceOptimalSampleRate();
}

SteamUserAvailableVoice steam_user_get_available_voice()
{
    STEAM_GUARD_RET({});

    SteamUserAvailableVoice out{};
    out.result = SteamApiVoiceResult::Ok;
    out.compressed_bytes = 0;
    out.uncompressed_bytes = 0;

    ISteamUser* u = steam_user_iface();
    if (!u)
    {
        out.result = SteamApiVoiceResult::NotInitialized;
        return out;
    }

    uint32 cbCompressed = 0;
    uint32 cbUncompressed = 0;

    EVoiceResult vr = u->GetAvailableVoice(&cbCompressed, &cbUncompressed, 0);
    out.result = (SteamApiVoiceResult)(int)vr;
    out.compressed_bytes = cbCompressed;
    out.uncompressed_bytes = cbUncompressed;
    return out;
}

SteamUserGetVoiceResult steam_user_get_voice(
    bool want_compressed,
    gm::wire::GMBuffer dest_compressed,
    bool want_uncompressed,
    gm::wire::GMBuffer dest_uncompressed,
    std::uint32_t desired_sample_rate)
{
    STEAM_GUARD_RET({});

    SteamUserGetVoiceResult out{};
    out.result = SteamApiVoiceResult::Ok;
    out.written_compressed = 0;
    out.written_uncompressed = 0;

    ISteamUser* u = steam_user_iface();
    if (!u)
    {
        out.result = SteamApiVoiceResult::NotInitialized;
        return out;
    }

    uint32 writtenComp = 0;
    uint32 writtenUncomp = 0;

    // Steam writes straight into the game's buffers: no allocation or copy per call
    void* pComp = nullptr;
    uint32 capComp = 0;

    void* pUncomp = nullptr;
    uint32 capUncomp = 0;

    if (want_compressed)
    {
        if (dest_compressed.length() == 0)
        {
            steam_set_last_error("GetVoice: requested compressed voice but dest_compressed buffer has length 0.");
            out.result = SteamApiVoiceResult::BufferTooSmall;
            return out;
        }
        pComp = dest_compressed.data();
        capComp = steam_voice::clamp_size(dest_compressed.length());
    }

    if (want_uncompressed)
    {
        if (dest_uncompressed.length() == 0)
        {
            steam_set_last_error("GetVoice: requested uncompressed voice but dest_uncompressed buffer has length 0.");
            out.result = SteamApiVoiceResult::BufferTooSmall;
            return out;
        }
        pUncomp = dest_uncompressed.data();
        capUncomp = steam_voice::clamp_size(dest_uncompressed.length());
    }

    EVoiceResult vr = u->GetVoice(
        want_compressed,
        pComp,
        capComp,
        &writtenComp,
        want_uncompressed,
        pUncomp,
        capUncomp,
        &writtenUncomp,
        (uint32)desired_sample_rate
    );

    out.result = (SteamApiVoiceResult)(int)vr;
    out.written_compressed = writtenComp;
    out.written_uncompressed = writtenUncomp;
    return out;
}

std::uint32_t steam_user_get_available_voice_size()
{
    STEAM_GUARD_RET(0);

    ISteamUser* u = steam_user_iface();
    if (!u) return 0;

    uint32 cbCompressed = 0;
    if (u->GetAvailableVoice(&cbCompressed) != k_EVoiceResultOK)
        return 0;
    return cbCompressed;
}

static std::uint32_t g_su_get_voice_last_written = 0;

// GetVoice for compressed voice only (the uncompressed output is deprecated), straight into out_data from
// buffer_offset. The size written is read with steam_user_get_voice_last_written.
std::int32_t steam_user_get_voice_into(gm::wire::GMBuffer out_data, std::optional<std::uint32_t> buffer_offset)
{
    g_su_get_voice_last_written = 0;
    STEAM_GUARD_RET((std::int32_t)SteamApiVoiceResult::NotInitialized);

    ISteamUser* u = steam_user_iface();
    if (!u) return (std::int32_t)SteamApiVoiceResult::NotInitialized;

    const char* error = nullptr;
    const int vr = steam_voice::get_voice_into(
        out_data.data(), out_data.length(), buffer_offset,
        [u](void* out, std::uint32_t capacity, std::uint32_t* n) {
            return (int)u->GetVoice(true, out, (uint32)capacity, (uint32*)n);
        },
        &g_su_get_voice_last_written, &error);
    if (error)
        steam_set_last_error(std::string("GetVoice: ") + error);
    return (std::int32_t)vr;
}

std::uint32_t steam_user_get_voice_last_written()
{
    return g_su_get_voice_last_written;
}



std::optional<std::uint32_t> steam_user_get_encrypted_app_ticket(gm::wire::GMBuffer out_ticket)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamUser* u = steam_user_iface();
    if (!u) return std::nullopt;

    if (out_ticket.length() <= 0)
    {
        steam_set_last_error("GetEncryptedAppTicket: out_ticket must have length > 0.");
        return std::nullopt;
    }

    uint32 pcb = 0;
    auto w = out_ticket.getWriter();

    const bool ok = u->GetEncryptedAppTicket(w.data(), (int)out_ticket.length(), &pcb);

    if (!ok) {
        // Per the SDK's own doc comment, on failure pcb is either 0 (no ticket available yet) or the
        // required buffer size (buffer too small) - surface which one happened.
        if (pcb > 0)
            steam_set_last_error("steam_user_get_encrypted_app_ticket: output buffer too small, need " + std::to_string(pcb) + " bytes.");
        else
            steam_set_last_error("steam_user_get_encrypted_app_ticket: no ticket available yet.");
        return std::nullopt;
    }

    // On success, pcb is documented as the size actually copied into the buffer (bounded by the cap
    // just passed), not a required size — unlike GetVoice/DecompressVoice's BufferTooSmall case.
    if (pcb > 0)
        w.skip((size_t)pcb);

    return (std::uint32_t)pcb;
}

std::int32_t steam_user_get_game_badge_level(std::int32_t series, bool foil)
{
    STEAM_GUARD_RET(0);
    ISteamUser* u = steam_user_iface();
    if (!u) return 0;

    return (std::int32_t)u->GetGameBadgeLevel(series, foil);
}

void steam_user_track_app_usage_event(std::uint64_t game_id,
                                      std::int32_t app_usage_event,
                                      std::string_view extra_info)
{
    STEAM_GUARD();
    ISteamUser* u = steam_user_iface();
    if (!u) return;

    std::string extra(extra_info);

    CGameID gid((uint64)game_id);

    u->TrackAppUsageEvent(gid, app_usage_event, extra.c_str());
}

gm_enums::SteamApiUserHasLicenseForAppResult steam_user_user_has_license_for_app(std::uint64_t steam_id,
                                                                      std::uint32_t app_id)
{
    STEAM_GUARD_RET({});
    ISteamUser* u = steam_user_iface();
    if (!u) return gm_enums::SteamApiUserHasLicenseForAppResult::NoAuth;

    EUserHasLicenseForAppResult r = u->UserHasLicenseForApp(steam_id_from_u64(steam_id), (AppId_t)app_id);
    return static_cast<gm_enums::SteamApiUserHasLicenseForAppResult>((int)r);
}


static inline gm_structs::SteamUserStoreAuthUrlResponse user_fromNative(const StoreAuthURLResponse_t& e)
{
    gm_structs::SteamUserStoreAuthUrlResponse out{};
    out.result = gm_enums::SteamApiResult::Ok;
    // StoreAuthURLResponse_t carries no EResult in the SDK struct; only the URL.
    out.url = e.m_szURL;
    return out;
}

static inline gm_structs::SteamUserEncryptedAppTicketResponse user_fromNative(const EncryptedAppTicketResponse_t& e)
{
    gm_structs::SteamUserEncryptedAppTicketResponse out{};
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    return out;
}

static inline gm_structs::SteamUserDurationControl user_fromNative(const DurationControl_t& e)
{
    gm_structs::SteamUserDurationControl out{};
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    out.app_id = (std::uint32_t)e.m_appid;
    out.applicable = (e.m_bApplicable != 0);
    out.csecs_last_5h = (int32)e.m_csecsLast5h;
    out.csecs_today = (int32)e.m_csecsToday;
    out.csecs_remaining = (int32)e.m_csecsRemaining;
    out.progress = (gm_enums::SteamUserDurationControlProgress)e.m_progress;
    out.notification = (gm_enums::SteamUserDurationControlNotification)e.m_notification;
    return out;
}

static inline gm_structs::SteamUserMarketEligibilityResponse user_fromNative(const MarketEligibilityResponse_t& e)
{
    gm_structs::SteamUserMarketEligibilityResponse out{};
    out.result = gm_enums::SteamApiResult::Ok;
    out.allowed = (e.m_bAllowed != 0);
    out.not_allowed_reason = (gm_enums::SteamMarketNotAllowedReasonFlags)e.m_eNotAllowedReason;
    out.allowed_at_time = (std::uint32_t)e.m_rtAllowedAtTime;

	out.day_steam_guard_required_days = e.m_cdaySteamGuardRequiredDays;
	out.day_new_device_cooldown = e.m_cdayNewDeviceCooldown;

    return out;
}

void steam_user_request_store_auth_url(std::string_view redirect_url,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUserStoreAuthUrlResponse, callback);

    ISteamUser* u = steam_user_iface();
    if (!u) return steam_async::call_back_failed<gm_structs::SteamUserStoreAuthUrlResponse>(callback, gm_enums::SteamApiResult::Fail);

    std::string url(redirect_url);
    SteamAPICall_t call = u->RequestStoreAuthURL(url.c_str());

    if (call == k_uAPICallInvalid) {
        steam_set_last_error("steam_user_request_store_auth_url: Steam API call failed to dispatch.");
        steam_async::call_back_failed<gm_structs::SteamUserStoreAuthUrlResponse>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }

    auto* h = new steam_async::CallResult<gm_structs::SteamUserStoreAuthUrlResponse, StoreAuthURLResponse_t>(callback, &user_fromNative);
    h->set(call);
}

void steam_user_request_encrypted_app_ticket(gm::wire::GMBuffer data_to_include, const gm::wire::GMFunction& callback, std::optional<std::uint32_t> buffer_offset, std::optional<std::uint32_t> buffer_count)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUserEncryptedAppTicketResponse, callback);

    ISteamUser* u = steam_user_iface();
    if (!u) return steam_async::call_back_failed<gm_structs::SteamUserEncryptedAppTicketResponse>(callback, gm_enums::SteamApiResult::Fail);

    std::uint32_t offset = buffer_offset.value_or(0);

    // Validate offset; allow zero-length data (offset == length)
    if (static_cast<std::uint64_t>(offset) > data_to_include.length())
    {
        steam_set_last_error("RequestEncryptedAppTicket: buffer_offset exceeds buffer length.");
        return steam_async::call_back_failed<gm_structs::SteamUserEncryptedAppTicketResponse>(callback, gm_enums::SteamApiResult::Fail);
    }

    std::uint32_t actual_count;
    if (buffer_count.has_value()) {
        actual_count = buffer_count.value();
    } else {
        std::uint64_t remaining = data_to_include.length() - static_cast<std::uint64_t>(offset);
        actual_count = static_cast<std::uint32_t>(std::min(remaining, static_cast<std::uint64_t>(INT_MAX)));
    }

    if ((std::uint64_t)offset + (std::uint64_t)actual_count > (std::uint64_t)data_to_include.length())
    {
        steam_set_last_error("RequestEncryptedAppTicket: buffer_offset + buffer_count exceeds buffer length.");
        return steam_async::call_back_failed<gm_structs::SteamUserEncryptedAppTicketResponse>(callback, gm_enums::SteamApiResult::Fail);
    }

    std::vector<std::uint8_t> tmp;
    if (actual_count > 0)
    {
        tmp.resize((size_t)actual_count);
        auto r = data_to_include.getReader();
        r.skip((size_t)offset);
        r.readBytes((char*)tmp.data(), (int)actual_count);
    }

    SteamAPICall_t call = u->RequestEncryptedAppTicket(tmp.empty() ? nullptr : tmp.data(), (int)tmp.size());

    if (call == k_uAPICallInvalid) {
        steam_set_last_error("steam_user_request_encrypted_app_ticket: Steam API call failed to dispatch.");
        steam_async::call_back_failed<gm_structs::SteamUserEncryptedAppTicketResponse>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }

    auto* h = new steam_async::CallResult<gm_structs::SteamUserEncryptedAppTicketResponse, EncryptedAppTicketResponse_t>(callback, &user_fromNative);
    h->set(call);
}

void steam_user_get_duration_control( const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUserDurationControl, callback);

    ISteamUser* u = steam_user_iface();
    if (!u) return steam_async::call_back_failed<gm_structs::SteamUserDurationControl>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = u->GetDurationControl();

    if (call == k_uAPICallInvalid) {
        steam_set_last_error("steam_user_get_duration_control: Steam API call failed to dispatch.");
        steam_async::call_back_failed<gm_structs::SteamUserDurationControl>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }

    auto* h = new steam_async::CallResult<gm_structs::SteamUserDurationControl, DurationControl_t>(callback, &user_fromNative);
    h->set(call);
}

void steam_user_get_market_eligibility( const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUserMarketEligibilityResponse, callback);

    ISteamUser* u = steam_user_iface();
    if (!u) return steam_async::call_back_failed<gm_structs::SteamUserMarketEligibilityResponse>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = u->GetMarketEligibility();

    if (call == k_uAPICallInvalid) {
        steam_set_last_error("steam_user_get_market_eligibility: Steam API call failed to dispatch.");
        steam_async::call_back_failed<gm_structs::SteamUserMarketEligibilityResponse>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }

    auto* h = new steam_async::CallResult<gm_structs::SteamUserMarketEligibilityResponse, MarketEligibilityResponse_t>(callback, &user_fromNative);
    h->set(call);
}


static std::mutex g_callbacks_mtx;

static gm::wire::GMFunction g_cb_user_steam_servers_connected = nullptr;
static gm::wire::GMFunction g_cb_user_steam_server_connect_failure = nullptr;
static gm::wire::GMFunction g_cb_user_steam_servers_disconnected = nullptr;
static gm::wire::GMFunction g_cb_user_client_game_server_deny = nullptr;
static gm::wire::GMFunction g_cb_user_licenses_updated = nullptr;
static gm::wire::GMFunction g_cb_user_microtxn_auth = nullptr;
static gm::wire::GMFunction g_cb_user_get_auth_session_ticket_response = nullptr;
static gm::wire::GMFunction g_cb_user_validate_auth_ticket_response = nullptr;

// steam_user_request_auth_ticket_for_web_api's per-call callback, correlated by the HAuthTicket handle
// returned synchronously from GetAuthTicketForWebApi (that SDK call carries no STEAM_CALL_RESULT, so
// there's no SteamAPICall_t to key a CallResult<> off of - GetTicketForWebApiResponse_t is a plain
// persistent callback instead).
static std::unordered_map<std::uint32_t, gm::wire::GMFunction> g_web_api_ticket_callbacks;

// Ticket bytes held natively between the GetTicketForWebApiResponse_t callback and
// steam_user_fetch_auth_ticket_for_web_api picking them up, keyed by the same handle.
// Capped, drop-oldest: a handle whose ticket is never fetched would otherwise leak its entry
// for the life of the process. g_web_api_ticket_bytes_order tracks insertion order for eviction.
static constexpr size_t kWebApiTicketBytesCap = 256;
static std::unordered_map<std::uint32_t, std::vector<std::uint8_t>> g_web_api_ticket_bytes;
static std::deque<std::uint32_t> g_web_api_ticket_bytes_order;

// Caller holds g_callbacks_mtx.
static inline void web_api_ticket_bytes_forget(std::uint32_t handle)
{
    auto it = std::find(g_web_api_ticket_bytes_order.begin(), g_web_api_ticket_bytes_order.end(), handle);
    if (it != g_web_api_ticket_bytes_order.end())
        g_web_api_ticket_bytes_order.erase(it);
}

static inline gm_structs::SteamUserValidateAuthTicketResponse user_fromNative(const ValidateAuthTicketResponse_t& e)
{
    gm_structs::SteamUserValidateAuthTicketResponse out{};
    out.steam_id = (std::uint64_t)e.m_SteamID.ConvertToUint64();
    out.owner_steam_id = (std::uint64_t)e.m_OwnerSteamID.ConvertToUint64();
    out.auth_session_response = static_cast<gm_enums::SteamAuthSessionResponse>((int)e.m_eAuthSessionResponse);
    return out;
}

static inline gm_structs::SteamUserSteamServersDisconnected user_fromNative(const SteamServersDisconnected_t& e)
{
    gm_structs::SteamUserSteamServersDisconnected out{};
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    return out;
}

static inline gm_structs::SteamUserSteamServerConnectFailure user_fromNative(const SteamServerConnectFailure_t& e)
{
    gm_structs::SteamUserSteamServerConnectFailure out{};
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    out.still_retrying = (e.m_bStillRetrying != 0);
    return out;
}

static inline gm_structs::SteamUserClientGameServerDeny user_fromNative(const ClientGameServerDeny_t& e)
{
    gm_structs::SteamUserClientGameServerDeny out{};
    out.app_id = (std::uint32_t)e.m_uAppID;
    out.game_server_ip = (std::uint32_t)e.m_unGameServerIP;
    out.game_server_port = (std::uint32_t)e.m_usGameServerPort;
    out.secure = (e.m_bSecure != 0);
    out.reason = (gm_enums::SteamApiDenyReason)e.m_uReason;
    return out;
}

static inline gm_structs::SteamUserMicroTxnAuthorizationResponse user_fromNative(const MicroTxnAuthorizationResponse_t& e)
{
    gm_structs::SteamUserMicroTxnAuthorizationResponse out{};
    out.app_id = (std::uint32_t)e.m_unAppID;
    out.order_id = (std::uint64_t)e.m_ulOrderID;
    out.authorized = (e.m_bAuthorized != 0);
    return out;
}

static inline gm_structs::SteamUserGetAuthSessionTicketResponse user_fromNative(const GetAuthSessionTicketResponse_t& e)
{
    gm_structs::SteamUserGetAuthSessionTicketResponse out{};
    out.auth_ticket_handle = (std::uint32_t)e.m_hAuthTicket;
    out.result = static_cast<gm_enums::SteamApiResult>((int)e.m_eResult);
    return out;
}

static inline gm_structs::SteamUserGetTicketForWebApiResponse user_fromNative(const GetTicketForWebApiResponse_t& e)
{
    gm_structs::SteamUserGetTicketForWebApiResponse out{};
    out.auth_ticket_handle = (std::uint32_t)e.m_hAuthTicket;
    out.result = static_cast<gm_enums::SteamApiResult>((int)e.m_eResult);
    out.ticket_size = (e.m_eResult == k_EResultOK) ? (std::uint32_t)e.m_cubTicket : 0;
    return out;
}

class SteamUser_PersistentCallbacks
{
public:
    STEAM_CALLBACK(SteamUser_PersistentCallbacks, OnSteamServersConnected, SteamServersConnected_t);
    STEAM_CALLBACK(SteamUser_PersistentCallbacks, OnSteamServerConnectFailure, SteamServerConnectFailure_t);
    STEAM_CALLBACK(SteamUser_PersistentCallbacks, OnSteamServersDisconnected, SteamServersDisconnected_t);
    STEAM_CALLBACK(SteamUser_PersistentCallbacks, OnClientGameServerDeny, ClientGameServerDeny_t);
    STEAM_CALLBACK(SteamUser_PersistentCallbacks, OnLicensesUpdated, LicensesUpdated_t);
    STEAM_CALLBACK(SteamUser_PersistentCallbacks, OnMicroTxnAuthorizationResponse, MicroTxnAuthorizationResponse_t);
    STEAM_CALLBACK(SteamUser_PersistentCallbacks, OnGetAuthSessionTicketResponse, GetAuthSessionTicketResponse_t);
    STEAM_CALLBACK(SteamUser_PersistentCallbacks, OnValidateAuthTicketResponse, ValidateAuthTicketResponse_t);
    STEAM_CALLBACK(SteamUser_PersistentCallbacks, OnGetTicketForWebApiResponse, GetTicketForWebApiResponse_t);
};

void SteamUser_PersistentCallbacks::OnSteamServersConnected(SteamServersConnected_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        cb = g_cb_user_steam_servers_connected;
    }
    if (cb)
        cb.call();
}

void SteamUser_PersistentCallbacks::OnSteamServerConnectFailure(SteamServerConnectFailure_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        cb = g_cb_user_steam_server_connect_failure;
    }
    if (cb)
        cb.call(user_fromNative(*p));
}

void SteamUser_PersistentCallbacks::OnSteamServersDisconnected(SteamServersDisconnected_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        cb = g_cb_user_steam_servers_disconnected;
    }
    if (cb)
        cb.call(user_fromNative(*p));
}

void SteamUser_PersistentCallbacks::OnClientGameServerDeny(ClientGameServerDeny_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        cb = g_cb_user_client_game_server_deny;
    }
    if (cb)
        cb.call(user_fromNative(*p));
}

void SteamUser_PersistentCallbacks::OnLicensesUpdated(LicensesUpdated_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        cb = g_cb_user_licenses_updated;
    }
    if (cb)
        cb.call();
}

void SteamUser_PersistentCallbacks::OnMicroTxnAuthorizationResponse(MicroTxnAuthorizationResponse_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        cb = g_cb_user_microtxn_auth;
    }
    if (cb)
        cb.call(user_fromNative(*p));
}

void SteamUser_PersistentCallbacks::OnGetAuthSessionTicketResponse(GetAuthSessionTicketResponse_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        cb = g_cb_user_get_auth_session_ticket_response;
    }
    if (cb)
        cb.call(user_fromNative(*p));
}

void SteamUser_PersistentCallbacks::OnValidateAuthTicketResponse(ValidateAuthTicketResponse_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        cb = g_cb_user_validate_auth_ticket_response;
    }
    if (cb)
        cb.call(user_fromNative(*p));
}

void SteamUser_PersistentCallbacks::OnGetTicketForWebApiResponse(GetTicketForWebApiResponse_t* p)
{
    if (!p) return;

    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);

        auto it = g_web_api_ticket_callbacks.find((std::uint32_t)p->m_hAuthTicket);
        if (it != g_web_api_ticket_callbacks.end()) {
            cb = it->second;
            g_web_api_ticket_callbacks.erase(it);
        }

        if (p->m_eResult == k_EResultOK && p->m_cubTicket > 0) {
            const std::uint32_t handle = (std::uint32_t)p->m_hAuthTicket;

            if (g_web_api_ticket_bytes.find(handle) == g_web_api_ticket_bytes.end()) {
                if (g_web_api_ticket_bytes.size() >= kWebApiTicketBytesCap && !g_web_api_ticket_bytes_order.empty()) {
                    const std::uint32_t oldest = g_web_api_ticket_bytes_order.front();
                    g_web_api_ticket_bytes_order.pop_front();
                    g_web_api_ticket_bytes.erase(oldest);
                }
                g_web_api_ticket_bytes_order.push_back(handle);
            }

            g_web_api_ticket_bytes[handle] =
                std::vector<std::uint8_t>(p->m_rgubTicket, p->m_rgubTicket + p->m_cubTicket);
        }
    }

    if (cb)
        cb.call(user_fromNative(*p));
}

static SteamUser_PersistentCallbacks g_user_persistent_callbacks;

void steam_user_set_callback_validate_auth_ticket_response( const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_validate_auth_ticket_response = callback;
}

void steam_user_clear_callback_validate_auth_ticket_response()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_validate_auth_ticket_response = nullptr;
}

void steam_user_set_callback_steam_servers_connected( const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_steam_servers_connected = callback;
}

void steam_user_clear_callback_steam_servers_connected()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_steam_servers_connected = nullptr;
}

void steam_user_set_callback_steam_server_connect_failure( const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_steam_server_connect_failure = callback;
}

void steam_user_clear_callback_steam_server_connect_failure()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_steam_server_connect_failure = nullptr;
}

void steam_user_set_callback_steam_servers_disconnected( const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_steam_servers_disconnected = callback;
}

void steam_user_clear_callback_steam_servers_disconnected()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_steam_servers_disconnected = nullptr;
}

void steam_user_set_callback_client_game_server_deny( const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_client_game_server_deny = callback;
}

void steam_user_clear_callback_client_game_server_deny()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_client_game_server_deny = nullptr;
}

void steam_user_set_callback_licenses_updated( const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_licenses_updated = callback;
}

void steam_user_clear_callback_licenses_updated()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_licenses_updated = nullptr;
}

void steam_user_set_callback_microtxn_authorization_response( const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_microtxn_auth = callback;
}

void steam_user_clear_callback_microtxn_authorization_response()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_microtxn_auth = nullptr;
}

void steam_user_set_callback_get_auth_session_ticket_response( const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_get_auth_session_ticket_response = callback;
}

void steam_user_clear_callback_get_auth_session_ticket_response()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_get_auth_session_ticket_response = nullptr;
}

std::uint32_t steam_user_request_auth_ticket_for_web_api(std::string_view identity, const gm::wire::GMFunction& callback)
{
    STEAM_GUARD_RET(0);
    ISteamUser* u = steam_user_iface();
    if (!u) return 0;

    std::string tmp;
    const char* _identity = steam_empty_string_as_null(identity, tmp);

    HAuthTicket h = u->GetAuthTicketForWebApi(_identity);
    if (h == k_HAuthTicketInvalid) {
        steam_set_last_error("steam_user_request_auth_ticket_for_web_api: GetAuthTicketForWebApi returned k_HAuthTicketInvalid.");
        return 0;
    }

    if (callback) {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        g_web_api_ticket_callbacks[(std::uint32_t)h] = callback;
    }

    return (std::uint32_t)h;
}

bool steam_user_fetch_auth_ticket_for_web_api(std::uint32_t auth_ticket_handle, gm::wire::GMBuffer out_ticket)
{
    STEAM_GUARD_RET(false);

    std::vector<std::uint8_t> bytes;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        auto it = g_web_api_ticket_bytes.find(auth_ticket_handle);
        if (it == g_web_api_ticket_bytes.end()) {
            steam_set_last_error("steam_user_fetch_auth_ticket_for_web_api: no ticket held for this handle.");
            return false;
        }
        if ((std::uint64_t)it->second.size() > out_ticket.length()) {
            steam_set_last_error("steam_user_fetch_auth_ticket_for_web_api: output buffer too small for ticket.");
            return false;
        }
        bytes = std::move(it->second);
        g_web_api_ticket_bytes.erase(it);
        web_api_ticket_bytes_forget(auth_ticket_handle);
    }

    auto w = out_ticket.getWriter();
    w.writeBytes((const char*)bytes.data(), (int)bytes.size());
    return true;
}



