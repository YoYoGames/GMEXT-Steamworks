// gm_steam_ugc.cpp
// Steamworks module: ugc (ISteamUGC)

#include "GMSteamworks.h"

#include "steam_async_common.h"
#include <steam/steam_api.h>
#include <steam/isteamugc.h>

#include <cstdint>
#include <string>
#include <string_view>
#include <vector>
#include <algorithm>

// ---------------- Helpers ----------------

static inline ISteamUGC* steam_ugc_iface();

// Let the game read an installed item's files, which are outside the sandbox. Read-only: Steam owns them. For a legacy item the
// install path is the item's single file, so its folder is allowed instead.
static void ugc_allow_install_folder(const char* folder, uint32 itemState)
{
    if (!folder || !*folder)
        return;
    std::string dir(folder);
    if ((itemState & k_EItemStateLegacyItem) != 0) {
        const size_t slash = dir.find_last_of("/\\");
        if (slash == std::string::npos)
            return;
        dir.resize(slash);
    }
    gm::files::AllowDirectory(dir.c_str(), gm::files::Access::Read);
}

static void ugc_allow_item(ISteamUGC* ugc, PublishedFileId_t id)
{
    char folder[1024] = {};
    uint64 sizeOnDisk = 0;
    uint32 ts = 0;
    if (ugc->GetItemInstallInfo(id, &sizeOnDisk, folder, (uint32)sizeof(folder), &ts))
        ugc_allow_install_folder(folder, ugc->GetItemState(id));
}

void steam_ugc_allow_installed_items()
{
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return;
    const uint32 count = ugc->GetNumSubscribedItems();
    if (count == 0)
        return;
    std::vector<PublishedFileId_t> ids(count);
    const uint32 got = ugc->GetSubscribedItems(ids.data(), count);
    for (uint32 i = 0; i < got && i < count; ++i) {
        if ((ugc->GetItemState(ids[i]) & k_EItemStateInstalled) != 0)
            ugc_allow_item(ugc, ids[i]);
    }
}

static inline ISteamUGC* steam_ugc_iface()
{
    if (!steam_api_is_initialized()) {
        steam_set_last_error("Steam UGC: Steam API not initialized (call steam_api_init first).");
        return nullptr;
    }

    ISteamUGC* ugc = SteamUGC();
    if (!ugc)
        steam_set_last_error("Steam UGC: SteamUGC() returned NULL.");

    return ugc;
}

static inline PublishedFileId_t pubid_from_u64(std::uint64_t v) { return (PublishedFileId_t)v; }
static inline std::uint64_t pubid_to_u64(PublishedFileId_t v) { return (std::uint64_t)v; }

static inline UGCQueryHandle_t qh_from_u64(std::uint64_t v) { return (UGCQueryHandle_t)v; }
static inline std::uint64_t qh_to_u64(UGCQueryHandle_t v) { return (std::uint64_t)v; }

static inline UGCUpdateHandle_t uh_from_u64(std::uint64_t v) { return (UGCUpdateHandle_t)v; }

static inline SteamParamStringArray_t
make_param_string_array(const std::vector<std::string>& strs, std::vector<const char*>& cstr_out)
{
    cstr_out.clear();
    cstr_out.reserve(strs.size());
    for (const auto& s : strs)
        cstr_out.push_back(s.c_str());

    SteamParamStringArray_t arr {};
    arr.m_ppStrings = cstr_out.empty() ? nullptr : const_cast<const char**>(cstr_out.data());
    arr.m_nNumStrings = (int)cstr_out.size();
    return arr;
}

template<typename T>
static inline auto ugc_get_num_subscribed_items_impl(T* u, bool include_disabled, int)
    -> decltype(u->GetNumSubscribedItems(include_disabled), uint32(0))
{
    return u->GetNumSubscribedItems(include_disabled);
}
template<typename T>
static inline auto ugc_get_num_subscribed_items_impl(T* u, bool include_disabled, long)
    -> decltype(u->GetNumSubscribedItems(), uint32(0))
{
    (void)include_disabled;
    return u->GetNumSubscribedItems();
}

template<typename T>
static inline auto ugc_get_subscribed_items_impl(T* u, PublishedFileId_t* out, uint32 max, bool include_disabled, int)
    -> decltype(u->GetSubscribedItems(out, max, include_disabled), uint32(0))
{
    return u->GetSubscribedItems(out, max, include_disabled);
}
template<typename T>
static inline auto ugc_get_subscribed_items_impl(T* u, PublishedFileId_t* out, uint32 max, bool include_disabled, long)
    -> decltype(u->GetSubscribedItems(out, max), uint32(0))
{
    (void)include_disabled;
    return u->GetSubscribedItems(out, max);
}

// A uint64[] return is a 4-byte count and 8 bytes per ID, and the return buffer is 8192 bytes, so lists of item IDs
// are returned a page at a time
static constexpr uint32 kMaxItemIdsPerCall = 1000;
static_assert(4 + kMaxItemIdsPerCall * 8 <= 8192, "a page of item IDs must fit the return buffer");

static std::vector<std::uint64_t> item_ids_page(const std::vector<PublishedFileId_t>& ids, uint32 start, uint32 max)
{
    std::vector<std::uint64_t> out;
    if (start >= ids.size() || max == 0)
        return out;
    const size_t end = std::min<size_t>(ids.size(), (size_t)start + max);
    out.reserve(end - start);
    for (size_t i = start; i < end; ++i)
        out.push_back(pubid_to_u64(ids[i]));
    return out;
}

bool steam_ugc_add_excluded_tag(std::uint64_t query_handle, std::string_view tag_name)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;
    std::string tag(tag_name);
    return ugc->AddExcludedTag(qh_from_u64(query_handle), tag.c_str());
}

bool steam_ugc_add_item_key_value_tag(std::uint64_t update_handle, std::string_view key, std::string_view value)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;
    std::string k(key), v(value);
    return ugc->AddItemKeyValueTag(uh_from_u64(update_handle), k.c_str(), v.c_str());
}

bool steam_ugc_add_item_preview_file(
    std::uint64_t update_handle, std::string_view preview_file_path, gm_enums::SteamUgcItemPreviewType preview_type
)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;
    std::string p(preview_file_path);
    return ugc->AddItemPreviewFile(uh_from_u64(update_handle), p.c_str(), static_cast<EItemPreviewType>((int)preview_type));
}

bool steam_ugc_add_item_preview_video(std::uint64_t update_handle, std::string_view video_id)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;
    std::string v(video_id);
    return ugc->AddItemPreviewVideo(uh_from_u64(update_handle), v.c_str());
}

bool steam_ugc_add_required_key_value_tag(std::uint64_t query_handle, std::string_view key, std::string_view value)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;
    std::string k(key), v(value);
    return ugc->AddRequiredKeyValueTag(qh_from_u64(query_handle), k.c_str(), v.c_str());
}

// ---------------- Part 2 ----------------

bool steam_ugc_add_required_tag(std::uint64_t query_handle, std::string_view tag_name)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;
    std::string tag(tag_name);
    return ugc->AddRequiredTag(qh_from_u64(query_handle), tag.c_str());
}

bool steam_ugc_add_required_tag_group(std::uint64_t query_handle, const std::vector<std::string_view>& tags_csv)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    // Materialize the views into owning strings so the c_str() pointers are valid and
    // NUL-terminated (string_view::data() is not guaranteed null-terminated).
    std::vector<std::string> owned;
    owned.reserve(tags_csv.size());
    for (auto sv : tags_csv)
        owned.emplace_back(sv);

    std::vector<const char*> cstr;
    SteamParamStringArray_t arr = make_param_string_array(owned, cstr);

    return ugc->AddRequiredTagGroup(qh_from_u64(query_handle), &arr);
}

bool steam_ugc_init_workshop_for_game_server(std::uint32_t workshop_depot_id, std::string_view folder)
{
    STEAM_GUARD_RET(false);
    (void)workshop_depot_id;
    (void)folder;
    // BInitWorkshopForGameServer is meant to be called on the ISteamUGC obtained via
    // SteamGameServerUGC() - this extension has no game server init path yet, so there
    // is no such interface pointer to call it on.
    steam_set_last_error("steam_ugc_init_workshop_for_game_server: game server support is not implemented in this extension.");
    return false;
}

std::uint64_t steam_ugc_create_query_all_ugc_request(
    gm_enums::SteamUgcQuery query_type,
    gm_enums::SteamUgcMatchingUgcType matching_ugc_type, 
    std::uint32_t creator_app_id, 
    std::uint32_t consumer_app_id, 
    std::uint32_t page)
{
    STEAM_GUARD_RET(0);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return 0;

    UGCQueryHandle_t h = ugc->CreateQueryAllUGCRequest(
        static_cast<EUGCQuery>((int)query_type),
        static_cast<EUGCMatchingUGCType>((int)matching_ugc_type),
        (AppId_t)creator_app_id,
        (AppId_t)consumer_app_id,
        (uint32)page
    );
    return qh_to_u64(h);
}

std::uint64_t steam_ugc_create_query_ugc_details_request(
    const std::vector<std::uint64_t>& published_file_ids
)
{
    STEAM_GUARD_RET(0);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return 0;

    const uint32 n = (uint32)published_file_ids.size();
    if (n == 0)
        return 0;

    std::vector<PublishedFileId_t> ids;
    ids.reserve(n);
    for (uint32 i = 0; i < n; ++i)
        ids.push_back(pubid_from_u64(published_file_ids[(size_t)i]));

    return qh_to_u64(ugc->CreateQueryUGCDetailsRequest(ids.data(), n));
}

std::uint64_t steam_ugc_create_query_user_ugc_request(
    std::uint32_t account_id,
    gm_enums::SteamUserUgcList list_type,
    gm_enums::SteamUgcMatchingUgcType matching_ugc_type,
    gm_enums::SteamUserUgcListSortOrder sort_order,
    std::uint32_t creator_app_id,
    std::uint32_t consumer_app_id,
    std::uint32_t page
)
{
    STEAM_GUARD_RET(0);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return 0;

    UGCQueryHandle_t h = ugc->CreateQueryUserUGCRequest(
        (AccountID_t)account_id,
        static_cast<EUserUGCList>((int)list_type),
        static_cast<EUGCMatchingUGCType>((int)matching_ugc_type),
        static_cast<EUserUGCListSortOrder>((int)sort_order),
        (AppId_t)creator_app_id,
        (AppId_t)consumer_app_id,
        (uint32)page
    );
    return qh_to_u64(h);
}

bool steam_ugc_download_item(std::uint64_t published_file_id, bool high_priority)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;
    return ugc->DownloadItem(pubid_from_u64(published_file_id), high_priority);
}

std::optional<gm_structs::SteamUgcItemDownloadInfo> steam_ugc_get_item_download_info(std::uint64_t published_file_id)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return std::nullopt;

    uint64 dl = 0, total = 0;
    const bool ok = ugc->GetItemDownloadInfo(pubid_from_u64(published_file_id), &dl, &total);

    if (!ok)
        return std::nullopt;

    gm_structs::SteamUgcItemDownloadInfo out {};
    out.bytes_downloaded = (std::uint64_t)dl;
    out.bytes_total = (std::uint64_t)total;
    return out;
}

std::optional<gm_structs::SteamUgcItemInstallInfo>
steam_ugc_get_item_install_info(std::uint64_t published_file_id)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return std::nullopt;

    uint32 cch_folder_size = 1024;
    uint64 sizeOnDisk = 0;
    uint32 ts = 0;
    std::vector<char> folder((size_t)cch_folder_size);
    folder[0] = '\0';

    const bool ok = ugc->GetItemInstallInfo(
        pubid_from_u64(published_file_id), &sizeOnDisk, folder.data(), (uint32)folder.size(), &ts
    );

    if (!ok)
        return std::nullopt;

    ugc_allow_install_folder(folder.data(), ugc->GetItemState(pubid_from_u64(published_file_id)));

    gm_structs::SteamUgcItemInstallInfo out {};
    out.size_on_disk = (std::uint64_t)sizeOnDisk;
    out.folder = std::string(folder.data());
    out.timestamp = (std::uint32_t)ts;
    return out;
}

gm_enums::SteamUgcItemState steam_ugc_get_item_state(std::uint64_t published_file_id)
{
    STEAM_GUARD_RET((gm_enums::SteamUgcItemState)0);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return (gm_enums::SteamUgcItemState)0;
    return static_cast<gm_enums::SteamUgcItemState>((int)ugc->GetItemState(pubid_from_u64(published_file_id)));
}

gm_structs::SteamUgcItemUpdateProgress steam_ugc_get_item_update_progress(std::uint64_t update_handle)
{
    STEAM_GUARD_RET({});

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return {};

    uint64 processed = 0, total = 0;
    EItemUpdateStatus st = ugc->GetItemUpdateProgress(uh_from_u64(update_handle), &processed, &total);

    gm_structs::SteamUgcItemUpdateProgress out {};
    out.status = static_cast<gm_enums::SteamUgcItemUpdateStatus>((int)st);
    out.bytes_processed = (std::uint64_t)processed;
    out.bytes_total = (std::uint64_t)total;
    return out;
}

std::uint32_t steam_ugc_get_num_subscribed_items(bool include_locally_disabled)
{
    STEAM_GUARD_RET(0);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return 0;
    return (std::uint32_t)ugc_get_num_subscribed_items_impl(ugc, include_locally_disabled, 0);
}

std::uint32_t steam_ugc_get_num_downloaded_items()
{
    STEAM_GUARD_RET(0);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return 0;
    return (std::uint32_t)ugc->GetNumDownloadedItems();
}

std::vector<std::uint64_t> steam_ugc_get_downloaded_items(std::optional<std::uint32_t> start_index)
{
    STEAM_GUARD_RET({});

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return {};

    const uint32 count = ugc->GetNumDownloadedItems();
    std::vector<PublishedFileId_t> ids((size_t)count);
    const uint32 n = count ? ugc->GetDownloadedItems(ids.data(), count) : 0;
    ids.resize(std::min<size_t>(n, ids.size()));
    return item_ids_page(ids, start_index.value_or(0), kMaxItemIdsPerCall);
}

bool steam_ugc_mark_downloaded_item_as_unused(std::uint64_t published_file_id)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;
    return ugc->MarkDownloadedItemAsUnused(pubid_from_u64(published_file_id));
}

std::vector<std::uint64_t> steam_ugc_get_subscribed_items(std::uint32_t max_entries, bool include_locally_disabled, std::optional<std::uint32_t> start_index)
{
    STEAM_GUARD_RET({});

    std::vector<std::uint64_t> out;

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return out;

    if (max_entries > kMaxItemIdsPerCall) {
        steam_set_last_error("steam_ugc_get_subscribed_items: returns at most 1000 items per call; use start_index for the rest.");
        max_entries = kMaxItemIdsPerCall;
    }

    const uint32 count = (uint32)ugc_get_num_subscribed_items_impl(ugc, include_locally_disabled, 0);
    std::vector<PublishedFileId_t> ids((size_t)count);
    const uint32 n = count ? ugc_get_subscribed_items_impl(ugc, ids.data(), count, include_locally_disabled, 0) : 0;
    ids.resize(std::min<size_t>(n, ids.size()));
    return item_ids_page(ids, start_index.value_or(0), max_entries);
}

std::optional<gm_structs::SteamUgcQueryResult> steam_ugc_get_query_ugc_result(std::uint64_t query_handle, std::uint32_t index)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return std::nullopt;

    SteamUGCDetails_t d {};
    const bool ok = ugc->GetQueryUGCResult(qh_from_u64(query_handle), index, &d);
    if (!ok)
        return std::nullopt;

    gm_structs::SteamUgcQueryResult out {};
    out.published_file_id = (std::uint64_t)d.m_nPublishedFileId;
    out.title = d.m_rgchTitle;
    out.description = d.m_rgchDescription;
    out.time_created = (std::uint32_t)d.m_rtimeCreated;
    out.time_updated = (std::uint32_t)d.m_rtimeUpdated;
    out.visibility = (gm_enums::SteamRemoteStoragePublishedFileVisibility)d.m_eVisibility;
    out.banned = (d.m_bBanned != 0);
    out.accepted_for_use = (d.m_bAcceptedForUse != 0);
    out.tags_truncated = (d.m_bTagsTruncated != 0);
    out.tags = d.m_rgchTags;

    out.result = static_cast<gm_enums::SteamApiResult>((int)d.m_eResult);
    out.file_type = static_cast<gm_enums::SteamRemoteStorageWorkshopFileType>((int)d.m_eFileType);
    out.creator_app_id = (std::uint32_t)d.m_nCreatorAppID;
    out.consumer_app_id = (std::uint32_t)d.m_nConsumerAppID;
    out.owner_steam_id = (std::uint64_t)d.m_ulSteamIDOwner;
    out.time_added_to_user_list = (std::uint32_t)d.m_rtimeAddedToUserList;
    out.handle_file = (std::uint64_t)d.m_hFile;
    out.handle_preview_file = (std::uint64_t)d.m_hPreviewFile;
    out.file_name = d.m_pchFileName;
    out.file_size = (std::int32_t)d.m_nFileSize;
    out.preview_file_size = (std::int32_t)d.m_nPreviewFileSize;
    out.url = d.m_rgchURL;
    out.votes_up = (std::uint32_t)d.m_unVotesUp;
    out.votes_down = (std::uint32_t)d.m_unVotesDown;
    out.score = d.m_flScore;
    out.num_children = (std::uint32_t)d.m_unNumChildren;
    out.total_files_size = (std::uint64_t)d.m_ulTotalFilesSize;

    return out;
}

std::uint32_t steam_ugc_get_query_ugc_num_tags(std::uint64_t query_handle, std::uint32_t index)
{
    STEAM_GUARD_RET(0);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return 0;

    return (std::uint32_t)ugc->GetQueryUGCNumTags(qh_from_u64(query_handle), index);
}

std::optional<std::string> steam_ugc_get_query_ugc_tag(std::uint64_t query_handle, std::uint32_t index, std::uint32_t tag_index)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return std::nullopt;

    char buf[256] = {};
    const bool ok = ugc->GetQueryUGCTag(qh_from_u64(query_handle), index, tag_index, buf, (uint32)sizeof(buf));
    if (!ok)
        return std::nullopt;

    return std::string(buf);
}

std::optional<std::string> steam_ugc_get_query_ugc_tag_display_name(std::uint64_t query_handle, std::uint32_t index, std::uint32_t tag_index)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return std::nullopt;

    char buf[256] = {};
    const bool ok = ugc->GetQueryUGCTagDisplayName(qh_from_u64(query_handle), index, tag_index, buf, (uint32)sizeof(buf));
    if (!ok)
        return std::nullopt;

    return std::string(buf);
}

std::optional<std::string> steam_ugc_get_query_ugc_preview_url(std::uint64_t query_handle, std::uint32_t index)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return std::nullopt;

    char buf[1024] = {};
    const bool ok = ugc->GetQueryUGCPreviewURL(qh_from_u64(query_handle), index, buf, (uint32)sizeof(buf));
    if (!ok)
        return std::nullopt;

    return std::string(buf);
}

std::optional<std::string>
steam_ugc_get_query_ugc_metadata(std::uint64_t query_handle, std::uint32_t index)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return std::nullopt;

    uint32 cch_metadata = k_cchDeveloperMetadataMax;
    std::vector<char> buf((size_t)cch_metadata);
    buf[0] = '\0';

    const bool ok = ugc->GetQueryUGCMetadata(qh_from_u64(query_handle), index, buf.data(), (uint32)buf.size());
    if (!ok)
        return std::nullopt;

    return std::string(buf.data());
}

std::vector<std::uint64_t>
steam_ugc_get_query_ugc_children(std::uint64_t query_handle, std::uint32_t index, std::uint32_t max_entries)
{
    STEAM_GUARD_RET({});

    std::vector<std::uint64_t> out;
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return out;

    if (max_entries == 0)
        return out;

    constexpr std::uint32_t kMaxQueryChildren = 65536;
    if (max_entries > kMaxQueryChildren) {
        steam_set_last_error("steam_ugc_get_query_ugc_children: max_entries exceeds sanity limit.");
        return out;
    }

    std::vector<PublishedFileId_t> tmp((size_t)max_entries);
    // GetQueryUGCChildren returns a bool (success), NOT a count. On success it fills
    // up to cMaxEntries entries; the caller sizes max_entries from m_unNumChildren.
    const bool ok = ugc->GetQueryUGCChildren(qh_from_u64(query_handle), index, tmp.data(), (uint32)tmp.size());
    if (!ok)
        return out;

    out.reserve((size_t)max_entries);
    for (uint32 i = 0; i < max_entries; ++i)
        out.push_back((std::uint64_t)tmp[(size_t)i]);

    return out;
}

std::uint64_t steam_ugc_get_query_ugc_statistic(
    std::uint64_t query_handle, std::uint32_t index, gm_enums::SteamUgcStatisticType stat_type
)
{
    STEAM_GUARD_RET(0);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return 0;

    uint64 val = 0;
    const bool ok = ugc->GetQueryUGCStatistic(qh_from_u64(query_handle), index, (EItemStatistic)(int)stat_type, &val);
    return ok ? (std::uint64_t)val : 0;
}

std::uint32_t steam_ugc_get_query_ugc_num_additional_previews(std::uint64_t query_handle, std::uint32_t index)
{
    STEAM_GUARD_RET(0);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return 0;

    return (std::uint32_t)ugc->GetQueryUGCNumAdditionalPreviews(qh_from_u64(query_handle), index);
}

std::optional<gm_structs::SteamUgcAdditionalPreview> steam_ugc_get_query_ugc_additional_preview(std::uint64_t query_handle, std::uint32_t index, std::uint32_t preview_index)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return std::nullopt;

    char url[1024] = {};
    char original_name[1024] = {};
    EItemPreviewType type;// = k_EItemPreviewType_Image;

    // pchOriginalFileName is an OUTPUT buffer per the SDK.
    bool ok = ugc->GetQueryUGCAdditionalPreview(
                qh_from_u64(query_handle),
                index,
                preview_index,
                url,
                sizeof(url),
                original_name,
                (uint32)sizeof(original_name),
                &type
            );

    if (!ok)
        return std::nullopt;

    gm_structs::SteamUgcAdditionalPreview out {};
    out.url_or_video_id = url;
    out.preview_type = static_cast<gm_enums::SteamUgcItemPreviewType>((int)type);
    out.original_file_name = original_name;
    return out;
}

std::optional<gm_structs::SteamUgcSupportedGameVersionData> steam_ugc_get_supported_game_version_data(std::uint64_t query_handle, std::uint32_t index, std::uint32_t version_index)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return std::nullopt;

    char branch_min[256] = {};
    char branch_max[256] = {};

    bool ok = ugc->GetSupportedGameVersionData(
                qh_from_u64(query_handle),
                index,
                version_index,
                branch_min,
                branch_max,
                (uint32)sizeof(branch_min)
            );

    if (!ok)
        return std::nullopt;

    gm_structs::SteamUgcSupportedGameVersionData out {};
    out.game_branch_min = branch_min;
    out.game_branch_max = branch_max;
    return out;
}

std::uint32_t steam_ugc_get_query_ugc_num_key_value_tags(std::uint64_t query_handle, std::uint32_t index)
{
    STEAM_GUARD_RET(0);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return 0;

    return (std::uint32_t)ugc->GetQueryUGCNumKeyValueTags(qh_from_u64(query_handle), index);
}

std::optional<gm_structs::SteamUgcKeyValueTag> steam_ugc_get_query_ugc_key_value_tag(
    std::uint64_t query_handle, std::uint32_t index, std::uint32_t key_value_tag_index
)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return std::nullopt;

    char key[256] = {};
    char val[256] = {};
    const bool ok = ugc->GetQueryUGCKeyValueTag(
        qh_from_u64(query_handle), index, key_value_tag_index, key, (uint32)sizeof(key), val, (uint32)sizeof(val)
    );

    if (!ok)
        return std::nullopt;

    gm_structs::SteamUgcKeyValueTag out {};
    out.key = key;
    out.value = val;
    return out;
}

std::vector<gm_enums::SteamUgcContentDescriptorId> steam_ugc_get_query_ugc_content_descriptors(
    std::uint64_t query_handle,
    std::uint32_t index,
    std::uint32_t max_descriptors)
{
    STEAM_GUARD_RET({});

    std::vector<gm_enums::SteamUgcContentDescriptorId> out;

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return out;

    if (max_descriptors == 0) return out;

    constexpr std::uint32_t kMaxContentDescriptors = 65536;
    if (max_descriptors > kMaxContentDescriptors) {
        steam_set_last_error("steam_ugc_get_query_ugc_content_descriptors: max_descriptors exceeds sanity limit.");
        return out;
    }

    std::vector<EUGCContentDescriptorID> tmp;
    tmp.resize((size_t)max_descriptors);

    // GetQueryUGCContentDescriptors returns the number of descriptors written (uint32),
    // not a bool. Copy only that many entries to avoid trailing garbage.
    const uint32 n = ugc->GetQueryUGCContentDescriptors(
        (UGCQueryHandle_t)query_handle,
        (uint32)index,
        tmp.data(),
        (uint32)tmp.size()
    );

    if (n == 0) return out;

    const uint32 copy = (n < (uint32)tmp.size()) ? n : (uint32)tmp.size();
    out.reserve((size_t)copy);
    for (uint32 i = 0; i < copy; ++i)
        out.push_back(static_cast<gm_enums::SteamUgcContentDescriptorId>((int)tmp[(size_t)i]));

    return out;
}

std::uint32_t steam_ugc_get_num_supported_game_versions(std::uint64_t query_handle, std::uint32_t index)
{
    STEAM_GUARD_RET(0);

    UGCQueryHandle_t query = qh_from_u64(query_handle);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return 0;

    return ugc->GetNumSupportedGameVersions(query, index);
}

bool steam_ugc_remove_all_item_key_value_tags(std::uint64_t update_handle)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->RemoveAllItemKeyValueTags(uh_from_u64(update_handle));
}

bool steam_ugc_remove_item_key_value_tags(std::uint64_t update_handle, std::string_view key)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    std::string k(key);
    return ugc->RemoveItemKeyValueTags(uh_from_u64(update_handle), k.c_str());
}

bool steam_ugc_remove_item_preview(std::uint64_t update_handle, std::uint32_t index)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->RemoveItemPreview(uh_from_u64(update_handle), (uint32)index);
}

bool steam_ugc_add_content_descriptor(std::uint64_t update_handle, gm_enums::SteamUgcContentDescriptorId descriptor_id)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->AddContentDescriptor(uh_from_u64(update_handle), static_cast<EUGCContentDescriptorID>((int)descriptor_id));
}

bool steam_ugc_remove_content_descriptor(std::uint64_t update_handle, gm_enums::SteamUgcContentDescriptorId descriptor_id)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->RemoveContentDescriptor(uh_from_u64(update_handle), static_cast<EUGCContentDescriptorID>((int)descriptor_id));
}

bool steam_ugc_set_required_game_versions(
    std::uint64_t update_handle, std::string_view game_branch_min, std::string_view game_branch_max
)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    std::string a(game_branch_min);
    std::string b(game_branch_max);
    return ugc->SetRequiredGameVersions(uh_from_u64(update_handle), a.c_str(), b.c_str());
}

void steam_ugc_release_query_ugc_request(std::uint64_t query_handle)
{
    steam_clear_last_error();

    if (query_handle == 0)
        return;

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return;

    ugc->ReleaseQueryUGCRequest((UGCQueryHandle_t)query_handle);
}

static std::mutex g_callbacks_mtx;

static gm::wire::GMFunction g_cb_item_installed = nullptr;

static inline gm_structs::SteamUgcItemInstalled ugc_fromNative(const ItemInstalled_t& e)
{
    gm_structs::SteamUgcItemInstalled out{};
    out.app_id = (std::uint32_t)e.m_unAppID;
    out.published_file_id = (std::uint64_t)e.m_nPublishedFileId;
    return out;
}

class SteamUgc_ItemInstalled_Callback
{
public:
    STEAM_CALLBACK(SteamUgc_ItemInstalled_Callback, OnItemInstalled, ItemInstalled_t);
};

void SteamUgc_ItemInstalled_Callback::OnItemInstalled(ItemInstalled_t* p)
{
    if (!p) return;
    if (ISteamUGC* ugc = steam_ugc_iface(); ugc && SteamUtils() && p->m_unAppID == SteamUtils()->GetAppID())
        ugc_allow_item(ugc, p->m_nPublishedFileId);
    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        cb = g_cb_item_installed;
    }
    if (cb)
        cb.call(ugc_fromNative(*p));
}

static SteamUgc_ItemInstalled_Callback g_ugc_item_installed_cb;

void steam_ugc_set_callback_item_installed( const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_item_installed = callback;
}

void steam_ugc_clear_callback_item_installed()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_item_installed = nullptr;
}

static gm::wire::GMFunction g_cb_download_item_result = nullptr;

static inline gm_structs::SteamUgcDownloadItemResult ugc_fromNative(const DownloadItemResult_t& e)
{
    gm_structs::SteamUgcDownloadItemResult out{};
    out.app_id = (std::uint32_t)e.m_unAppID;
    out.published_file_id = (std::uint64_t)e.m_nPublishedFileId;
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    return out;
}

class SteamUgc_DownloadItemResult_Callback
{
public:
    STEAM_CALLBACK(SteamUgc_DownloadItemResult_Callback, OnDownloadItemResult, DownloadItemResult_t);
};

void SteamUgc_DownloadItemResult_Callback::OnDownloadItemResult(DownloadItemResult_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        cb = g_cb_download_item_result;
    }
    if (cb)
        cb.call(ugc_fromNative(*p));
}

static SteamUgc_DownloadItemResult_Callback g_ugc_download_item_result_cb;

void steam_ugc_set_callback_download_item_result( const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_download_item_result = callback;
}

void steam_ugc_clear_callback_download_item_result()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_download_item_result = nullptr;
}

bool steam_ugc_set_allow_cached_response(std::uint64_t query_handle, std::uint32_t max_age_seconds)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetAllowCachedResponse(qh_from_u64(query_handle), (uint32)max_age_seconds);
}

bool steam_ugc_set_cloud_file_name_filter(std::uint64_t query_handle, std::string_view match_cloud_file_name)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    std::string s(match_cloud_file_name);
    return ugc->SetCloudFileNameFilter(qh_from_u64(query_handle), s.c_str());
}

bool steam_ugc_set_item_content(std::uint64_t update_handle, std::string_view content_folder)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    std::string s(content_folder);
    return ugc->SetItemContent(uh_from_u64(update_handle), s.c_str());
}

bool steam_ugc_set_item_description(std::uint64_t update_handle, std::string_view description)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    std::string s(description);
    return ugc->SetItemDescription(uh_from_u64(update_handle), s.c_str());
}

bool steam_ugc_set_item_metadata(std::uint64_t update_handle, std::string_view metadata)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    std::string s(metadata);
    return ugc->SetItemMetadata(uh_from_u64(update_handle), s.c_str());
}

bool steam_ugc_set_item_preview(std::uint64_t update_handle, std::string_view preview_file)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    std::string s(preview_file);
    return ugc->SetItemPreview(uh_from_u64(update_handle), s.c_str());
}

bool steam_ugc_set_item_tags(std::uint64_t update_handle, const std::vector<std::string_view>& tags_csv)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    // Materialize the views into owning strings (string_view::data() is not guaranteed
    // null-terminated) before handing c_str() pointers to Steam.
    std::vector<std::string> owned;
    owned.reserve(tags_csv.size());
    for (auto sv : tags_csv)
        owned.emplace_back(sv);

    std::vector<const char*> cstr;
    SteamParamStringArray_t arr = make_param_string_array(owned, cstr);
    return ugc->SetItemTags(uh_from_u64(update_handle), &arr);
}

bool steam_ugc_set_item_title(std::uint64_t update_handle, std::string_view title)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    std::string s(title);
    return ugc->SetItemTitle(uh_from_u64(update_handle), s.c_str());
}

bool steam_ugc_set_item_update_language(std::uint64_t update_handle, std::string_view language)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    std::string s(language);
    return ugc->SetItemUpdateLanguage(uh_from_u64(update_handle), s.c_str());
}

std::vector<gm_enums::SteamUgcContentDescriptorId> steam_ugc_get_user_content_descriptor_preferences(std::uint32_t max_descriptors)
{
    STEAM_GUARD_RET({});

    std::vector<gm_enums::SteamUgcContentDescriptorId> out;

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return out;

    if (max_descriptors == 0) return out;

    constexpr std::uint32_t kMaxContentDescriptors = 65536;
    if (max_descriptors > kMaxContentDescriptors) {
        steam_set_last_error("steam_ugc_get_user_content_descriptor_preferences: max_descriptors exceeds sanity limit.");
        return out;
    }

    std::vector<EUGCContentDescriptorID> tmp;
    tmp.resize((size_t)max_descriptors);

    // GetUserContentDescriptorPreferences returns the number of descriptors written (uint32),
    // not a bool. Copy only that many entries to avoid trailing garbage.
    const uint32 n = ugc->GetUserContentDescriptorPreferences(tmp.data(), (uint32)tmp.size());

    if (n == 0) return out;

    const uint32 copy = (n < (uint32)tmp.size()) ? n : (uint32)tmp.size();
    out.reserve((size_t)copy);
    for (uint32 i = 0; i < copy; ++i)
        out.push_back(static_cast<gm_enums::SteamUgcContentDescriptorId>((int)tmp[(size_t)i]));

    return out;
}

bool steam_ugc_set_items_disabled_locally(
    const std::vector<std::uint64_t>& published_file_ids, bool disabled_locally
)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    if (published_file_ids.empty())
        return true;

    constexpr size_t kMaxItemsDisabledLocally = 65536;
    if (published_file_ids.size() > kMaxItemsDisabledLocally) {
        steam_set_last_error("steam_ugc_set_items_disabled_locally: published_file_ids exceeds sanity limit.");
        return false;
    }
    const uint32 n = (uint32)published_file_ids.size();

    std::vector<PublishedFileId_t> ids;
    ids.reserve(n);
    for (uint32 i = 0; i < n; ++i)
        ids.push_back(pubid_from_u64(published_file_ids[(size_t)i]));

    return ugc->SetItemsDisabledLocally(ids.data(), n, disabled_locally);
}

bool steam_ugc_set_item_visibility(std::uint64_t update_handle, gm_enums::SteamRemoteStoragePublishedFileVisibility visibility)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetItemVisibility(uh_from_u64(update_handle), static_cast<ERemoteStoragePublishedFileVisibility>((int)visibility));
}

bool steam_ugc_set_language(std::uint64_t query_handle, std::string_view language)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    std::string s(language);
    return ugc->SetLanguage(qh_from_u64(query_handle), s.c_str());
}

bool steam_ugc_set_match_any_tag(std::uint64_t query_handle, bool match_any_tag)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetMatchAnyTag(qh_from_u64(query_handle), match_any_tag);
}

bool steam_ugc_set_ranked_by_trend_days(std::uint64_t query_handle, std::uint32_t days)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetRankedByTrendDays(qh_from_u64(query_handle), (uint32)days);
}

bool steam_ugc_set_time_created_date_range(std::uint64_t query_handle, std::uint32_t start_time, std::uint32_t end_time)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetTimeCreatedDateRange(qh_from_u64(query_handle), (RTime32)start_time, (RTime32)end_time);
}

bool steam_ugc_set_time_updated_date_range(std::uint64_t query_handle, std::uint32_t start_time, std::uint32_t end_time)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetTimeUpdatedDateRange(qh_from_u64(query_handle), (RTime32)start_time, (RTime32)end_time);
}

bool steam_ugc_set_admin_query(std::uint64_t query_handle, bool admin_query)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetAdminQuery(qh_from_u64(query_handle), admin_query);
}

bool steam_ugc_set_return_additional_previews(std::uint64_t query_handle, bool return_additional_previews)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetReturnAdditionalPreviews(qh_from_u64(query_handle), return_additional_previews);
}

bool steam_ugc_set_return_children(std::uint64_t query_handle, bool return_children)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetReturnChildren(qh_from_u64(query_handle), return_children);
}

bool steam_ugc_set_return_key_value_tags(std::uint64_t query_handle, bool return_key_value_tags)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetReturnKeyValueTags(qh_from_u64(query_handle), return_key_value_tags);
}

bool steam_ugc_set_return_long_description(std::uint64_t query_handle, bool return_long_description)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetReturnLongDescription(qh_from_u64(query_handle), return_long_description);
}

bool steam_ugc_set_return_metadata(std::uint64_t query_handle, bool return_metadata)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetReturnMetadata(qh_from_u64(query_handle), return_metadata);
}

bool steam_ugc_set_return_only_ids(std::uint64_t query_handle, bool return_only_ids)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetReturnOnlyIDs(qh_from_u64(query_handle), return_only_ids);
}

bool steam_ugc_set_return_playtime_stats(std::uint64_t query_handle, std::uint32_t days)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetReturnPlaytimeStats(qh_from_u64(query_handle), (uint32)days);
}

bool steam_ugc_set_return_total_only(std::uint64_t query_handle, bool return_total_only)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->SetReturnTotalOnly(qh_from_u64(query_handle), return_total_only);
}

bool steam_ugc_set_search_text(std::uint64_t query_handle, std::string_view search_text)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    std::string s(search_text);
    return ugc->SetSearchText(qh_from_u64(query_handle), s.c_str());
}

bool steam_ugc_set_subscriptions_load_order(const std::vector<std::uint64_t>& published_file_ids)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    if (published_file_ids.empty())
        return true;

    constexpr size_t kMaxSubscriptionsLoadOrder = 65536;
    if (published_file_ids.size() > kMaxSubscriptionsLoadOrder) {
        steam_set_last_error("steam_ugc_set_subscriptions_load_order: published_file_ids exceeds sanity limit.");
        return false;
    }
    const uint32 n = (uint32)published_file_ids.size();

    std::vector<PublishedFileId_t> ids;
    ids.reserve(n);
    for (uint32 i = 0; i < n; ++i)
        ids.push_back(pubid_from_u64(published_file_ids[(size_t)i]));

    return ugc->SetSubscriptionsLoadOrder(ids.data(), n);
}

std::uint64_t steam_ugc_start_item_update(std::uint32_t consumer_app_id, std::uint64_t published_file_id)
{
    STEAM_GUARD_RET(0);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return 0;

    UGCUpdateHandle_t h = ugc->StartItemUpdate((AppId_t)consumer_app_id, pubid_from_u64(published_file_id));
    return (std::uint64_t)h;
}
void steam_ugc_suspend_downloads(bool suspend)
{
    STEAM_GUARD();
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return;

    ugc->SuspendDownloads(suspend);
}

bool steam_ugc_update_item_preview_file(std::uint64_t update_handle, std::uint32_t index, std::string_view preview_file)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    std::string s(preview_file);
    return ugc->UpdateItemPreviewFile(uh_from_u64(update_handle), (uint32)index, s.c_str());
}

bool steam_ugc_update_item_preview_video(std::uint64_t update_handle, std::uint32_t index, std::string_view video_id)
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    std::string s(video_id);
    return ugc->UpdateItemPreviewVideo(uh_from_u64(update_handle), (uint32)index, s.c_str());
}

bool steam_ugc_show_workshop_eula()
{
    STEAM_GUARD_RET(false);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc)
        return false;

    return ugc->ShowWorkshopEULA();
}

#include <steam/isteamremotestorage.h>
#include <mutex>
#include <unordered_map>
// Converters (native->gm_structs)
static inline gm_structs::SteamUgcQueryCompleted ugc_fromNative(const SteamUGCQueryCompleted_t& e)
{
    gm_structs::SteamUgcQueryCompleted out{};
    out.query_handle = (std::uint64_t)e.m_handle;
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    out.num_results_returned = (std::uint32_t)e.m_unNumResultsReturned;
    out.total_matching_results = (std::uint32_t)e.m_unTotalMatchingResults;
    out.cached_data = (e.m_bCachedData != 0);
    return out;
}

static inline gm_structs::SteamUgcCreateItemResult ugc_fromNative(const CreateItemResult_t& e)
{
    gm_structs::SteamUgcCreateItemResult out{};
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    out.published_file_id = (std::uint64_t)e.m_nPublishedFileId;
    out.legal_agreement_required = (e.m_bUserNeedsToAcceptWorkshopLegalAgreement != 0);
    return out;
}

static inline gm_structs::SteamUgcSubmitItemUpdateResult ugc_fromNative(const SubmitItemUpdateResult_t& e)
{
    gm_structs::SteamUgcSubmitItemUpdateResult out{};
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    out.legal_agreement_required = (e.m_bUserNeedsToAcceptWorkshopLegalAgreement != 0);
    return out;
}

static inline gm_structs::SteamUgcSubscribeItemResult ugc_fromNative(const RemoteStorageSubscribePublishedFileResult_t& e)
{
    gm_structs::SteamUgcSubscribeItemResult out{};
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    out.published_file_id = (std::uint64_t)e.m_nPublishedFileId;
    return out;
}

static inline gm_structs::SteamUgcUnsubscribeItemResult ugc_fromNative(const RemoteStorageUnsubscribePublishedFileResult_t& e)
{
    gm_structs::SteamUgcUnsubscribeItemResult out{};
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    out.published_file_id = (std::uint64_t)e.m_nPublishedFileId;
    return out;
}

static inline gm_structs::SteamUgcFavoriteItemsListChanged ugc_fromNative(const UserFavoriteItemsListChanged_t& e)
{
    gm_structs::SteamUgcFavoriteItemsListChanged out{};
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    out.published_file_id = (std::uint64_t)e.m_nPublishedFileId;
    out.was_add_request = (e.m_bWasAddRequest != 0);
    return out;
}

static inline gm_structs::SteamUgcSetUserItemVoteResult ugc_fromNative(const SetUserItemVoteResult_t& e)
{
    gm_structs::SteamUgcSetUserItemVoteResult out{};
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    out.published_file_id = (std::uint64_t)e.m_nPublishedFileId;
    out.vote_up = (e.m_bVoteUp != 0);
    return out;
}

static inline gm_structs::SteamUgcGetUserItemVoteResult ugc_fromNative(const GetUserItemVoteResult_t& e)
{
    gm_structs::SteamUgcGetUserItemVoteResult out{};
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    out.published_file_id = (std::uint64_t)e.m_nPublishedFileId;
    out.voted_up = (e.m_bVotedUp != 0);
    out.voted_down = (e.m_bVotedDown != 0);
    out.vote_skipped = (e.m_bVoteSkipped != 0);
    return out;
}


static inline gm_structs::SteamUgcDeleteItemResult ugc_fromNative(const DeleteItemResult_t& e)
{
    gm_structs::SteamUgcDeleteItemResult out{};
    out.result = (gm_enums::SteamApiResult)e.m_eResult;
    out.published_file_id = (std::uint64_t)e.m_nPublishedFileId;
    return out;
}

static inline gm_structs::SteamUgcAddAppDependencyResult ugc_fromNative(const AddAppDependencyResult_t& e)
{
    gm_structs::SteamUgcAddAppDependencyResult out{};
    out.result = static_cast<gm_enums::SteamApiResult>((int)e.m_eResult);
    out.published_file_id = (std::uint64_t)e.m_nPublishedFileId;
    out.app_id = (std::uint32_t)e.m_nAppID;
    return out;
}

static inline gm_structs::SteamUgcRemoveAppDependencyResult ugc_fromNative(const RemoveAppDependencyResult_t& e)
{
    gm_structs::SteamUgcRemoveAppDependencyResult out{};
    out.result = static_cast<gm_enums::SteamApiResult>((int)e.m_eResult);
    out.published_file_id = (std::uint64_t)e.m_nPublishedFileId;
    out.app_id = (std::uint32_t)e.m_nAppID;
    return out;
}

static inline gm_structs::SteamUgcAddUGCDependencyResult ugc_fromNative(const AddUGCDependencyResult_t& e)
{
    gm_structs::SteamUgcAddUGCDependencyResult out{};
    out.result = static_cast<gm_enums::SteamApiResult>((int)e.m_eResult);
    out.published_file_id = (std::uint64_t)e.m_nPublishedFileId;
    out.child_published_file_id = (std::uint64_t)e.m_nChildPublishedFileId;
    return out;
}

static inline gm_structs::SteamUgcRemoveUGCDependencyResult ugc_fromNative(const RemoveUGCDependencyResult_t& e)
{
    gm_structs::SteamUgcRemoveUGCDependencyResult out{};
    out.result = static_cast<gm_enums::SteamApiResult>((int)e.m_eResult);
    out.published_file_id = (std::uint64_t)e.m_nPublishedFileId;
    out.child_published_file_id = (std::uint64_t)e.m_nChildPublishedFileId;
    return out;
}

// GetAppDependencies has no offset/cursor parameter (isteamugc.h: "callback may be called multiple
// times until all app dependencies have been returned" — results paginate at 32/callback vs.
// m_nTotalNumAppDependencies). CCallResult<> can't accumulate across those firings: the vendored SDK's
// CCallResult::Run (steam_api_internal.h) invalidates its own m_hAPICall before the *first* dispatch, so
// any later firing for the same SteamAPICall_t fails the handle check and is silently dropped — a prior
// attempt at "stay alive inside the CCallResult across firings" doesn't work no matter how it's written.
// A plain STEAM_CALLBACK is a separate, independent registration on the raw GetAppDependenciesResult_t
// callback ID (SteamAPI_RegisterCallback, not SteamAPI_RegisterCallResult) and receives every firing
// regardless of CCallResult's own single-shot bookkeeping, so pending accumulation state is correlated
// by published_file_id instead of by call handle.
struct UgcAppDependenciesPending
{
    gm::wire::GMFunction cb;
    gm_structs::SteamUgcGetAppDependenciesResult accumulated{};
    bool started = false;
};

static constexpr std::uint32_t kUgcAppDependenciesMaxAccumulated = 65536; // matches this extension's existing unbounded-count clamp precedent

static std::unordered_map<std::uint64_t, UgcAppDependenciesPending> g_ugc_app_dependencies_pending;

class SteamUgc_AppDependencies_Callback
{
public:
    STEAM_CALLBACK(SteamUgc_AppDependencies_Callback, OnGetAppDependenciesResult, GetAppDependenciesResult_t);
};

void SteamUgc_AppDependencies_Callback::OnGetAppDependenciesResult(GetAppDependenciesResult_t* p)
{
    if (!p) return;

    gm::wire::GMFunction cb;
    gm_structs::SteamUgcGetAppDependenciesResult accumulated{};

    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        auto it = g_ugc_app_dependencies_pending.find((std::uint64_t)p->m_nPublishedFileId);
        if (it == g_ugc_app_dependencies_pending.end())
            return; // not a request we're tracking (or already completed)

        UgcAppDependenciesPending& pending = it->second;

        if (!pending.started)
        {
            pending.started = true;
            pending.accumulated.result = static_cast<gm_enums::SteamApiResult>((int)p->m_eResult);
            pending.accumulated.published_file_id = (std::uint64_t)p->m_nPublishedFileId;
            pending.accumulated.total_num_app_dependencies = (std::uint32_t)p->m_nTotalNumAppDependencies;
        }

        const uint32 n = std::min<uint32>(p->m_nNumAppDependencies, (uint32)(sizeof(p->m_rgAppIDs) / sizeof(p->m_rgAppIDs[0])));
        for (uint32 i = 0; i < n; ++i)
            pending.accumulated.app_ids.push_back((std::uint32_t)p->m_rgAppIDs[(size_t)i]);
        pending.accumulated.num_app_dependencies = (std::uint32_t)pending.accumulated.app_ids.size();

        const bool done = pending.accumulated.app_ids.size() >= pending.accumulated.total_num_app_dependencies
                        || pending.accumulated.app_ids.size() >= kUgcAppDependenciesMaxAccumulated;
        if (!done)
            return; // stay registered: awaiting the next firing for this published_file_id

        cb = pending.cb;
        accumulated = pending.accumulated;
        g_ugc_app_dependencies_pending.erase(it);
    }

    if (cb)
        cb.call(accumulated);
}

static SteamUgc_AppDependencies_Callback g_ugc_app_dependencies_cb;

static inline gm_structs::SteamUgcStartPlaytimeTrackingResult ugc_fromNative(const StartPlaytimeTrackingResult_t& e)
{
    gm_structs::SteamUgcStartPlaytimeTrackingResult out{};
    out.result = static_cast<gm_enums::SteamApiResult>((int)e.m_eResult);
    return out;
}

static inline gm_structs::SteamUgcStopPlaytimeTrackingResult ugc_fromNative(const StopPlaytimeTrackingResult_t& e)
{
    gm_structs::SteamUgcStopPlaytimeTrackingResult out{};
    out.result = static_cast<gm_enums::SteamApiResult>((int)e.m_eResult);
    return out;
}

static inline gm_structs::SteamUgcWorkshopEULAStatusResult ugc_fromNative(const WorkshopEULAStatus_t& e)
{
    gm_structs::SteamUgcWorkshopEULAStatusResult out{};
    out.result = static_cast<gm_enums::SteamApiResult>((int)e.m_eResult);
    out.app_id = (std::uint32_t)e.m_nAppID;
    out.version = (std::uint32_t)e.m_unVersion;
    out.time_action = (std::uint32_t)e.m_rtAction;
    out.accepted = e.m_bAccepted;
    out.needs_action = e.m_bNeedsAction;
    return out;
}

void steam_ugc_send_query_ugc_request(std::uint64_t query_handle,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcQueryCompleted, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcQueryCompleted>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->SendQueryUGCRequest((UGCQueryHandle_t)query_handle);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: SendQueryUGCRequest returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcQueryCompleted>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcQueryCompleted, SteamUGCQueryCompleted_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_create_item(std::uint32_t consumer_app_id, gm_enums::SteamRemoteStorageWorkshopFileType workshop_file_type,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcCreateItemResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcCreateItemResult>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->CreateItem((AppId_t)consumer_app_id, static_cast<EWorkshopFileType>((int)workshop_file_type));
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: CreateItem returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcCreateItemResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcCreateItemResult, CreateItemResult_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_submit_item_update(std::uint64_t update_handle, std::string_view change_note,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcSubmitItemUpdateResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcSubmitItemUpdateResult>(callback, gm_enums::SteamApiResult::Fail);

    std::string note(change_note);
    const char* p = note.empty() ? nullptr : note.c_str();

    SteamAPICall_t call = ugc->SubmitItemUpdate((UGCUpdateHandle_t)update_handle, p);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: SubmitItemUpdate returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcSubmitItemUpdateResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcSubmitItemUpdateResult, SubmitItemUpdateResult_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_subscribe_item(std::uint64_t published_file_id,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcSubscribeItemResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcSubscribeItemResult>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->SubscribeItem((PublishedFileId_t)published_file_id);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: SubscribeItem returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcSubscribeItemResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcSubscribeItemResult, RemoteStorageSubscribePublishedFileResult_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_unsubscribe_item(std::uint64_t published_file_id,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcUnsubscribeItemResult, callback);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcUnsubscribeItemResult>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->UnsubscribeItem((PublishedFileId_t)published_file_id);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: UnsubscribeItem returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcUnsubscribeItemResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcUnsubscribeItemResult, RemoteStorageUnsubscribePublishedFileResult_t>(callback, &ugc_fromNative);
    h->set(call);
}

static gm::wire::GMFunction g_cb_user_subscribed_items_list_changed = nullptr;

static inline gm_structs::SteamUgcUserSubscribedItemsListChanged ugc_fromNative(const UserSubscribedItemsListChanged_t& e)
{
    gm_structs::SteamUgcUserSubscribedItemsListChanged out{};
    out.app_id = (std::uint32_t)e.m_nAppID;
    return out;
}

class SteamUgc_UserSubscribedItemsListChanged_Callback
{
public:
    STEAM_CALLBACK(SteamUgc_UserSubscribedItemsListChanged_Callback, OnUserSubscribedItemsListChanged, UserSubscribedItemsListChanged_t);
};

void SteamUgc_UserSubscribedItemsListChanged_Callback::OnUserSubscribedItemsListChanged(UserSubscribedItemsListChanged_t* p)
{
    if (!p) return;
    gm::wire::GMFunction cb;
    {
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        cb = g_cb_user_subscribed_items_list_changed;
    }
    if (cb)
        cb.call(ugc_fromNative(*p));
}

static SteamUgc_UserSubscribedItemsListChanged_Callback g_ugc_user_subscribed_cb;

void steam_ugc_set_callback_user_subscribed_items_list_changed( const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_subscribed_items_list_changed = callback;
}

void steam_ugc_clear_callback_user_subscribed_items_list_changed()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_user_subscribed_items_list_changed = nullptr;
}

void steam_ugc_add_item_to_favorites(std::uint32_t app_id, std::uint64_t published_file_id,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcFavoriteItemsListChanged, callback);
    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcFavoriteItemsListChanged>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->AddItemToFavorites((AppId_t)app_id, (PublishedFileId_t)published_file_id);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: AddItemToFavorites returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcFavoriteItemsListChanged>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcFavoriteItemsListChanged, UserFavoriteItemsListChanged_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_remove_item_from_favorites(std::uint32_t app_id, std::uint64_t published_file_id,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcFavoriteItemsListChanged, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcFavoriteItemsListChanged>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->RemoveItemFromFavorites((AppId_t)app_id, (PublishedFileId_t)published_file_id);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: RemoveItemFromFavorites returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcFavoriteItemsListChanged>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcFavoriteItemsListChanged, UserFavoriteItemsListChanged_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_set_user_item_vote(std::uint64_t published_file_id, bool vote_up,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcSetUserItemVoteResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcSetUserItemVoteResult>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->SetUserItemVote((PublishedFileId_t)published_file_id, vote_up);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: SetUserItemVote returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcSetUserItemVoteResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcSetUserItemVoteResult, SetUserItemVoteResult_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_get_user_item_vote(std::uint64_t published_file_id,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcGetUserItemVoteResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcGetUserItemVoteResult>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->GetUserItemVote((PublishedFileId_t)published_file_id);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: GetUserItemVote returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcGetUserItemVoteResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcGetUserItemVoteResult, GetUserItemVoteResult_t>(callback, &ugc_fromNative);
    h->set(call);
}


void steam_ugc_delete_item(std::uint64_t published_file_id,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcDeleteItemResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcDeleteItemResult>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->DeleteItem((PublishedFileId_t)published_file_id);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: DeleteItem returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcDeleteItemResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcDeleteItemResult, DeleteItemResult_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_add_app_dependency(std::uint64_t published_file_id, std::uint32_t app_id,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcAddAppDependencyResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcAddAppDependencyResult>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->AddAppDependency((PublishedFileId_t)published_file_id, (AppId_t)app_id);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: AddAppDependency returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcAddAppDependencyResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcAddAppDependencyResult, AddAppDependencyResult_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_remove_app_dependency(std::uint64_t published_file_id, std::uint32_t app_id,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcRemoveAppDependencyResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcRemoveAppDependencyResult>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->RemoveAppDependency((PublishedFileId_t)published_file_id, (AppId_t)app_id);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: RemoveAppDependency returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcRemoveAppDependencyResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcRemoveAppDependencyResult, RemoveAppDependencyResult_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_add_dependency(std::uint64_t parent_published_file_id, std::uint64_t child_published_file_id,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcAddUGCDependencyResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcAddUGCDependencyResult>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->AddDependency((PublishedFileId_t)parent_published_file_id, (PublishedFileId_t)child_published_file_id);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: AddDependency returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcAddUGCDependencyResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcAddUGCDependencyResult, AddUGCDependencyResult_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_remove_dependency(std::uint64_t parent_published_file_id, std::uint64_t child_published_file_id,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcRemoveUGCDependencyResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcRemoveUGCDependencyResult>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->RemoveDependency((PublishedFileId_t)parent_published_file_id, (PublishedFileId_t)child_published_file_id);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: RemoveDependency returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcRemoveUGCDependencyResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcRemoveUGCDependencyResult, RemoveUGCDependencyResult_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_get_app_dependencies(std::uint64_t published_file_id,  const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcGetAppDependenciesResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcGetAppDependenciesResult>(callback, gm_enums::SteamApiResult::Fail);

    {
        // A second call for the same published_file_id before the first completes replaces the pending
        // entry outright (the first request's callback is dropped, not merged) - concurrent duplicate
        // requests for the same item aren't a supported use case.
        std::lock_guard<std::mutex> lock(g_callbacks_mtx);
        g_ugc_app_dependencies_pending[published_file_id] = UgcAppDependenciesPending{ callback, {}, false };
    }

    SteamAPICall_t call = ugc->GetAppDependencies((PublishedFileId_t)published_file_id);
    if (call == k_uAPICallInvalid) {
        {
            std::lock_guard<std::mutex> lock(g_callbacks_mtx);
            g_ugc_app_dependencies_pending.erase(published_file_id);
        }
        steam_set_last_error("Steam UGC: GetAppDependencies returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcGetAppDependenciesResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
}

void steam_ugc_start_playtime_tracking(const std::vector<std::uint64_t>& published_file_ids,
                                        const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcStartPlaytimeTrackingResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcStartPlaytimeTrackingResult>(callback, gm_enums::SteamApiResult::Fail);

    if (published_file_ids.empty()) { steam_set_last_error("steam_ugc_start_playtime_tracking: empty ids"); return steam_async::call_back_failed<gm_structs::SteamUgcStartPlaytimeTrackingResult>(callback, gm_enums::SteamApiResult::Fail); }

    constexpr size_t kMaxStartPlaytimeTracking = 65536;
    if (published_file_ids.size() > kMaxStartPlaytimeTracking) {
        steam_set_last_error("steam_ugc_start_playtime_tracking: published_file_ids exceeds sanity limit.");
        return steam_async::call_back_failed<gm_structs::SteamUgcStartPlaytimeTrackingResult>(callback, gm_enums::SteamApiResult::Fail);
    }
    const uint32 n = (uint32)published_file_ids.size();

    std::vector<PublishedFileId_t> ids;
    ids.reserve(n);
    for (uint32 i = 0; i < n; ++i)
        ids.push_back((PublishedFileId_t)published_file_ids[(size_t)i]);

    SteamAPICall_t call = ugc->StartPlaytimeTracking(ids.data(), n);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: StartPlaytimeTracking returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcStartPlaytimeTrackingResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcStartPlaytimeTrackingResult, StartPlaytimeTrackingResult_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_stop_playtime_tracking(const std::vector<std::uint64_t>& published_file_ids,const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcStopPlaytimeTrackingResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcStopPlaytimeTrackingResult>(callback, gm_enums::SteamApiResult::Fail);

    if (published_file_ids.empty()) { steam_set_last_error("steam_ugc_stop_playtime_tracking: empty ids"); return steam_async::call_back_failed<gm_structs::SteamUgcStopPlaytimeTrackingResult>(callback, gm_enums::SteamApiResult::Fail); }

    constexpr size_t kMaxStopPlaytimeTracking = 65536;
    if (published_file_ids.size() > kMaxStopPlaytimeTracking) {
        steam_set_last_error("steam_ugc_stop_playtime_tracking: published_file_ids exceeds sanity limit.");
        return steam_async::call_back_failed<gm_structs::SteamUgcStopPlaytimeTrackingResult>(callback, gm_enums::SteamApiResult::Fail);
    }
    const uint32 n = (uint32)published_file_ids.size();

    std::vector<PublishedFileId_t> ids;
    ids.reserve(n);
    for (uint32 i = 0; i < n; ++i)
        ids.push_back((PublishedFileId_t)published_file_ids[(size_t)i]);

    SteamAPICall_t call = ugc->StopPlaytimeTracking(ids.data(), n);
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: StopPlaytimeTracking returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcStopPlaytimeTrackingResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcStopPlaytimeTrackingResult, StopPlaytimeTrackingResult_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_stop_playtime_tracking_for_all_items( const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcStopPlaytimeTrackingResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcStopPlaytimeTrackingResult>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->StopPlaytimeTrackingForAllItems();
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: StopPlaytimeTrackingForAllItems returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcStopPlaytimeTrackingResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcStopPlaytimeTrackingResult, StopPlaytimeTrackingResult_t>(callback, &ugc_fromNative);
    h->set(call);
}

void steam_ugc_get_workshop_eula_status( const gm::wire::GMFunction& callback)
{
    STEAM_ASYNC_GUARD(gm_structs::SteamUgcWorkshopEULAStatusResult, callback);

    ISteamUGC* ugc = steam_ugc_iface();
    if (!ugc) return steam_async::call_back_failed<gm_structs::SteamUgcWorkshopEULAStatusResult>(callback, gm_enums::SteamApiResult::Fail);

    SteamAPICall_t call = ugc->GetWorkshopEULAStatus();
    if (call == k_uAPICallInvalid) {
        steam_set_last_error("Steam UGC: GetWorkshopEULAStatus returned k_uAPICallInvalid.");
        steam_async::call_back_failed<gm_structs::SteamUgcWorkshopEULAStatusResult>(callback, gm_enums::SteamApiResult::Fail);
        return;
    }
    auto* h = new steam_async::CallResult<gm_structs::SteamUgcWorkshopEULAStatusResult, WorkshopEULAStatus_t>(callback, &ugc_fromNative);
    h->set(call);
}



