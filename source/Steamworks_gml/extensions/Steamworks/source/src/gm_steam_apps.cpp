// gm_steam_apps.cpp
//
// Steamworks module: apps (ISteamApps)

#include "GMSteamworks.h"

#include "steam_async_common.h"
#include <steam/steam_api.h>
#include <steam/isteamapps.h>

#include <cstdint>
#include <string>
#include <string_view>
#include <vector>
#include <algorithm>

using namespace gm_structs;

static inline ISteamApps* steam_apps_iface()
{
    if (!steam_api_is_initialized()) {
        steam_set_last_error("Steam Apps: Steam API not initialized (call steam_api_init first).");
        return nullptr;
    }

    ISteamApps* a = SteamApps();
    if (!a)
        steam_set_last_error("Steam Apps: SteamApps() returned NULL.");

    return a;
}

std::optional<SteamAppsDlcData> steam_apps_get_dlc_data_by_index(std::int32_t dlc)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamApps* a = steam_apps_iface();
    if (!a)
        return std::nullopt;

    AppId_t appId = 0;
    bool available = false;

    uint32 cchNameBufferSize = 1024;
    std::vector<char> nameBuf((size_t)cchNameBufferSize);
    nameBuf[0] = '\0';

    const bool ok = a->BGetDLCDataByIndex(dlc, &appId, &available, nameBuf.data(), (int)nameBuf.size());

    if (!ok) {
        steam_set_last_error("BGetDLCDataByIndex failed.");
        return std::nullopt;
    }

    SteamAppsDlcData out{};
    out.app_id = (std::uint32_t)appId;
    out.available = available;
    out.name = std::string(nameBuf.data());
    return out;
}

bool steam_apps_is_app_installed(std::uint32_t app_id)
{
    STEAM_GUARD_RET(false);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return false;

    return a->BIsAppInstalled((AppId_t)app_id);
}


bool steam_apps_is_dlc_installed(std::uint32_t app_id)
{
    STEAM_GUARD_RET(false);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return false;

    return a->BIsDlcInstalled((AppId_t)app_id);
}

bool steam_apps_is_low_violence()
{
    STEAM_GUARD_RET(false);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return false;

    return a->BIsLowViolence();
}

bool steam_apps_is_subscribed()
{
    STEAM_GUARD_RET(false);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return false;

    return a->BIsSubscribed();
}

bool steam_apps_is_subscribed_app(std::uint32_t app_id)
{
    STEAM_GUARD_RET(false);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return false;

    return a->BIsSubscribedApp((AppId_t)app_id);
}

bool steam_apps_is_subscribed_from_family_sharing()
{
    STEAM_GUARD_RET(false);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return false;

    return a->BIsSubscribedFromFamilySharing();
}

bool steam_apps_is_subscribed_from_free_weekend()
{
    STEAM_GUARD_RET(false);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return false;

    return a->BIsSubscribedFromFreeWeekend();
}

std::optional<SteamAppsIsTimedTrialResult> steam_apps_is_timed_trial()
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamApps* a = steam_apps_iface();
    if (!a)
        return std::nullopt;

    uint32 allowed = 0;
    uint32 played = 0;

    const bool ok = a->BIsTimedTrial(&allowed, &played);

    if (!ok) {
        return std::nullopt;
    }

    SteamAppsIsTimedTrialResult out{};
    out.seconds_allowed = allowed;
    out.seconds_played = played;
    return out;
}

bool steam_apps_is_vac_banned()
{
    STEAM_GUARD_RET(false);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return false;

    return a->BIsVACBanned();
}

std::int32_t steam_apps_get_app_build_id()
{
    STEAM_GUARD_RET(0);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return 0;

    return (std::int32_t)a->GetAppBuildId();
}

std::optional<std::string> steam_apps_get_app_install_dir(std::uint32_t app_id)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamApps* a = steam_apps_iface();
    if (!a)
        return std::nullopt;

    uint32 cchFolderBufferSize = 1024;
    std::vector<char> buf((size_t)cchFolderBufferSize);
    buf[0] = '\0';

    const uint32 bytes = a->GetAppInstallDir((AppId_t)app_id, buf.data(), (uint32)buf.size());

    if (bytes == 0)
        return std::nullopt;

    return std::string(buf.data());
}

std::uint64_t steam_apps_get_app_owner()
{
    STEAM_GUARD_RET(0);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return 0;

    CSteamID owner = a->GetAppOwner();
    return steam_u64_from_steam_id(owner);
}

std::string steam_apps_get_available_game_languages()
{
    STEAM_GUARD_RET("");
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return "";

    const char* s = a->GetAvailableGameLanguages();
    return s ? std::string(s) : std::string();
}

std::optional<std::string> steam_apps_get_current_beta_name()
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamApps* a = steam_apps_iface();
    if (!a)
        return std::nullopt;

    std::vector<char> buf(1024, '\0');

    if (!a->GetCurrentBetaName(buf.data(), (int)buf.size()))
        return std::nullopt;

    return std::string(buf.data());
}

SteamAppsNumBetas steam_apps_get_num_betas()
{
    STEAM_GUARD_RET({});

    SteamAppsNumBetas out {};
    out.total = 0;
    out.available = 0;
    out.private_count = 0;

    ISteamApps* a = steam_apps_iface();
    if (!a)
        return out;

    int available = 0;
    int priv = 0;

#if defined(STEAMAPPS_INTERFACE_VERSION)
    // We cannot reliably branch by interface macro; keep a conservative approach:
#endif

    const int total = a->GetNumBetas(&available, &priv);

    out.total = (std::int32_t)total;
    out.available = (std::int32_t)available;
    out.private_count = (std::int32_t)priv;
    return out;
}

std::optional<SteamAppsBetaInfo>
steam_apps_get_beta_info(std::int32_t beta_index)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamApps* a = steam_apps_iface();
    if (!a)
        return std::nullopt;

    uint32 cchBetaName = 1024;
    uint32 cchDescription = 1024;
    std::vector<char> nameBuf((size_t)cchBetaName);
    std::vector<char> descBuf((size_t)cchDescription);
    nameBuf[0] = '\0';
    descBuf[0] = '\0';

    uint32 flags = 0;
    uint32 buildId = 0;
    uint32 lastUpdated = 0;

    bool success = a->GetBetaInfo(
        beta_index,
        &flags,
        &buildId,
        nameBuf.data(),
        cchBetaName,
        descBuf.data(),
        cchDescription,
        &lastUpdated
    );

    if (!success)
        return std::nullopt;

    SteamAppsBetaInfo out{};
    out.flags = (gm_enums::SteamAppsBetaBranchFlags)flags;
    out.build_id = (std::uint32_t)buildId;
    out.beta_name = std::string(nameBuf.data());
    out.description = std::string(descBuf.data());
    out.last_updated = (std::uint32_t)lastUpdated;
    return out;
}

bool steam_apps_set_active_beta(std::string_view beta_name)
{
    STEAM_GUARD_RET(false);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return false;

    std::string beta(beta_name);
    const bool ok = a->SetActiveBeta(beta.c_str());

    if (!ok)
        steam_set_last_error("SetActiveBeta failed (Steam returned false).");

    return ok;
}

std::string steam_apps_get_current_game_language()
{
    STEAM_GUARD_RET("");
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return "";

    const char* s = a->GetCurrentGameLanguage();
    return s ? std::string(s) : std::string();
}

std::int32_t steam_apps_get_dlc_count()
{
    STEAM_GUARD_RET(0);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return 0;

    return (std::int32_t)a->GetDLCCount();
}

std::optional<SteamAppsDlcDownloadProgress> steam_apps_get_dlc_download_progress(std::uint32_t app_id)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamApps* a = steam_apps_iface();
    if (!a)
        return std::nullopt;

    uint64 downloaded = 0;
    uint64 total = 0;
    const bool ok = a->GetDlcDownloadProgress((AppId_t)app_id, &downloaded, &total);

    if (!ok)
        return std::nullopt;

    SteamAppsDlcDownloadProgress out{};
    out.bytes_downloaded = (std::uint64_t)downloaded;
    out.bytes_total = (std::uint64_t)total;
    return out;
}

std::uint32_t steam_apps_get_earliest_purchase_unix_time(std::uint32_t app_id)
{
    STEAM_GUARD_RET(0);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return 0;

    return (std::uint32_t)a->GetEarliestPurchaseUnixTime((AppId_t)app_id);
}

std::vector<std::uint32_t> steam_apps_get_installed_depots(std::uint32_t app_id, std::uint32_t max_depots)
{
    std::vector<std::uint32_t> out;

    STEAM_GUARD_RET(out);

    ISteamApps* a = steam_apps_iface();
    if (!a)
        return out;

    if (max_depots == 0)
        return out;

    constexpr std::uint32_t kMaxDepotsCount = 65536;
    if (max_depots > kMaxDepotsCount) {
        steam_set_last_error("steam_apps_get_installed_depots: max_depots exceeds sanity limit.");
        return out;
    }

    std::vector<DepotId_t> depots;
    depots.resize((size_t)max_depots);

    const uint32 n = a->GetInstalledDepots((AppId_t)app_id, depots.data(), (uint32)depots.size());

    out.reserve((size_t)n);
    for (uint32 i = 0; i < n; ++i)
        out.push_back((std::uint32_t)depots[(size_t)i]);

    return out;
}

std::optional<std::string> steam_apps_get_launch_command_line()
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamApps* a = steam_apps_iface();
    if (!a)
        return std::nullopt;

    std::vector<char> buf(8192, '\0');

    const int bytes = a->GetLaunchCommandLine(buf.data(), (int)buf.size());

    if (bytes <= 0)
        return std::nullopt;

    return std::string(buf.data());
}

std::string steam_apps_get_launch_query_param(std::string_view key)
{
    STEAM_GUARD_RET("");
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return "";

    std::string _key(key);
    const char* s = a->GetLaunchQueryParam(_key.c_str());
    return s ? std::string(s) : std::string();
}

void steam_apps_install_dlc(std::uint32_t app_id)
{
    STEAM_GUARD();
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return;

    a->InstallDLC((AppId_t)app_id);
}

bool steam_apps_mark_content_corrupt(bool missing_files_only)
{
    STEAM_GUARD_RET(false);
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return false;

    return a->MarkContentCorrupt(missing_files_only);
}


void steam_apps_uninstall_dlc(std::uint32_t app_id)
{
    STEAM_GUARD();
    ISteamApps* a = steam_apps_iface();
    if (!a)
        return;

    a->UninstallDLC((AppId_t)app_id);
}

static inline gm_structs::SteamAppsFileDetailsResult apps_fromNative(const FileDetailsResult_t& e)
{
    gm_structs::SteamAppsFileDetailsResult out{};
    out.result = static_cast<gm_enums::SteamApiResult>((int)e.m_eResult);
    out.file_size = (std::int64_t)e.m_ulFileSize;
    out.flags = (int32)e.m_unFlags;

    char hex[41] = {};
    static const char* kHex = "0123456789abcdef";
    for (int i = 0; i < 20; ++i)
    {
        unsigned char b = e.m_FileSHA[i];
        hex[i*2 + 0] = kHex[(b >> 4) & 0xF];
        hex[i*2 + 1] = kHex[b & 0xF];
    }
    hex[40] = '\0';
    out.sha1 = hex;
    return out;
}

void steam_apps_get_file_details(std::string_view filename,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamAppsFileDetailsResult, callback);

    ISteamApps* a = steam_apps_iface();
    if (!a)
        return steam_async::call_back_failed<gm_structs::SteamAppsFileDetailsResult>(callback, gm_enums::SteamApiResult::Fail);

    std::string fn(filename);
    SteamAPICall_t call = a->GetFileDetails(fn.c_str());

    if (call == k_uAPICallInvalid) {
        steam_set_last_error("steam_apps_get_file_details: Steam API call failed to dispatch.");
        steam_async::call_back_failed<gm_structs::SteamAppsFileDetailsResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }

    auto* h = new steam_async::CallResult<gm_structs::SteamAppsFileDetailsResult, FileDetailsResult_t>(callback, &apps_fromNative);
    h->set(call);
}

static std::mutex g_callbacks_mtx;

static gm::wire::GMFunction g_cb_apps_dlc_installed = nullptr;

static inline gm_structs::SteamAppsDlcInstalled apps_fromNative(const DlcInstalled_t& e)
{
    gm_structs::SteamAppsDlcInstalled out{};
    out.app_id = (std::uint32_t)e.m_nAppID;
    return out;
}

class SteamApps_PersistentCallbacks
{
public:
    STEAM_CALLBACK(SteamApps_PersistentCallbacks, OnDlcInstalled, DlcInstalled_t);
};

void SteamApps_PersistentCallbacks::OnDlcInstalled(DlcInstalled_t* p)
{
    if (!p) return;

    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        cb = g_cb_apps_dlc_installed;
    }

    if (cb)
        cb.call(apps_fromNative(*p));
}

static SteamApps_PersistentCallbacks g_apps_persistent_callbacks;

void steam_apps_set_callback_dlc_installed(const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_apps_dlc_installed = callback;
}

void steam_apps_clear_callback_dlc_installed()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_apps_dlc_installed = nullptr;
}

#include "steam/isteamappticket.h"
#include <mutex>
// GetAppOwnershipTicketData into ticket_buffer; the ticket's size and its fields' offsets, or nullopt with the last error set
static std::optional<gm_structs::SteamAppsOwnershipTicket> apps_ownership_ticket(const char* fn, std::uint32_t app_id,
                                                                                 gm::wire::GMBuffer& ticket_buffer)
{

    if (ticket_buffer.length() == 0)
        return std::nullopt;

    ISteamClient* client = SteamClient();
    if (!client)
        return std::nullopt;

    ISteamAppTicket* appTicket =
        (ISteamAppTicket*)client->GetISteamGenericInterface(
            SteamAPI_GetHSteamUser(),
            SteamAPI_GetHSteamPipe(),
            STEAMAPPTICKET_INTERFACE_VERSION
        );

    if (!appTicket)
    {
        steam_set_last_error(std::string(fn) + ": GetISteamGenericInterface returned NULL for ISteamAppTicket");
        return std::nullopt;
    }

    // ISteamAppTicket exposes no size-query API and its header carries no documented max ticket size,
    // so a fixed scratch buffer decoupled from the caller's buffer is required to make the too-small
    // check below reachable: it lets GetAppOwnershipTicketData report a `written` size larger than
    // ticket_buffer when the caller's buffer doesn't fit. 4096 is comfortably larger than any realistic
    // signed app-ownership ticket.
    std::uint8_t tmp[4096];

    // Offsets into the ticket of the app ID and the account ID (each a uint32), and of the signature, with its size
    uint32 outAppId = 0;
    uint32 outAccountId = 0;
    uint32 sigOffset = 0;
    uint32 sigSize = 0;

    const uint32 written = appTicket->GetAppOwnershipTicketData(
        (uint32)app_id,
        (void*)tmp,
        (uint32)sizeof(tmp),
        &outAppId,
        &outAccountId,
        &sigOffset,
        &sigSize
    );

    if (written == 0) {
        steam_set_last_error(std::string(fn) + ": GetAppOwnershipTicketData returned no ticket.");
        return std::nullopt;
    }

    if ((std::uint64_t)written > ticket_buffer.length()) {
        steam_set_last_error(std::string(fn) + ": output buffer too small for ticket data.");
        return std::nullopt;
    }

    auto w = ticket_buffer.getWriter();
    w.writeBytes((const char*)tmp, (int)written);

    gm_structs::SteamAppsOwnershipTicket out{};
    out.size = (std::uint32_t)written;
    out.app_id_offset = (std::uint32_t)outAppId;
    out.account_id_offset = (std::uint32_t)outAccountId;
    out.signature_offset = (std::uint32_t)sigOffset;
    out.signature_size = (std::uint32_t)sigSize;
    return out;
}

std::uint32_t steam_apps_get_app_ownership_ticket_data(std::uint32_t app_id, gm::wire::GMBuffer ticket_buffer)
{
    STEAM_GUARD_RET(0);
    auto t = apps_ownership_ticket("steam_apps_get_app_ownership_ticket_data", app_id, ticket_buffer);
    return t ? t->size : 0;
}

std::optional<gm_structs::SteamAppsOwnershipTicket> steam_apps_get_app_ownership_ticket(std::uint32_t app_id,
                                                                                       gm::wire::GMBuffer ticket_buffer)
{
    STEAM_GUARD_RET(std::nullopt);
    return apps_ownership_ticket("steam_apps_get_app_ownership_ticket", app_id, ticket_buffer);
}

