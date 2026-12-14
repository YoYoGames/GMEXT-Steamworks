// ##### extgen :: Auto-generated file do not edit!! #####

#pragma once
#include <cstdint>
#include <string_view>
#include <vector>
#include <array>
#include <optional>
#include "core/GMExtWire.h"

namespace gm_consts
{
    inline constexpr std::int32_t STEAM_API_BREAKPAD_INVALID_HANDLE = 0;
    inline constexpr std::int32_t STEAM_API_GAME_EXTRA_INFO_MAX = 64;
    inline constexpr std::int32_t STEAM_API_SALT_SIZE = 8;
    inline constexpr std::int64_t STEAM_API_GID_NIL = -1;
    inline constexpr std::int32_t STEAM_API_AUTH_TICKET_INVALID = 0;
    inline constexpr std::int64_t STEAM_API_JOB_ID_NIL = -1;
    inline constexpr std::int64_t STEAM_API_TXN_ID_NIL = -1;
    inline constexpr std::int32_t STEAM_API_TXN_ID_UNKNOWN = 0;
    inline constexpr std::int32_t STEAM_API_API_CALL_INVALID = 0x0;
    inline constexpr std::int32_t STEAM_API_APP_ID_INVALID = 0x0;
    inline constexpr std::int32_t STEAM_API_BUNDLE_ID_INVALID = 0;
    inline constexpr std::int32_t STEAM_API_CELL_ID_INVALID = 0xFFFFFFFF;
    inline constexpr std::int32_t STEAM_API_DEPOT_ID_INVALID = 0x0;
    inline constexpr std::int32_t STEAM_API_ASSET_CLASS_ID_INVALID = 0x0;
    inline constexpr std::int32_t STEAM_API_MANIFEST_ID_INVALID = 0;
    inline constexpr std::int32_t STEAM_API_STEAM_ACCOUNT_ID_MASK = 0xFFFFFFFF;
    inline constexpr std::int32_t STEAM_API_STEAM_ACCOUNT_INSTANCE_MASK = 0x000FFFFF;
    inline constexpr std::int32_t STEAM_API_STEAM_USER_CONSOLE_INSTANCE = 2;
    inline constexpr std::int32_t STEAM_API_STEAM_USER_DESKTOP_INSTANCE = 1;
    inline constexpr std::int32_t STEAM_API_STEAM_USER_WEB_INSTANCE = 4;
    inline constexpr std::int32_t STEAM_API_PACKAGE_ID_FREE_SUB = 0x0;
    inline constexpr std::int32_t STEAM_API_PACKAGE_ID_INVALID = 0xFFFFFFFF;
    inline constexpr std::int32_t STEAM_API_PARTNER_ID_INVALID = 0;
    inline constexpr std::int32_t STEAM_API_PHYSICAL_ITEM_ID_INVALID = 0x0;
    inline constexpr std::int32_t STEAM_API_QUERY_PORT_ERROR = 0xFFFE;
    inline constexpr std::int32_t STEAM_API_QUERY_PORT_NOT_INITIALIZED = 0xFFFF;
    inline constexpr std::uint32_t STEAM_ID_NIL = 0;
    inline constexpr std::uint32_t STEAM_ID_NON_STEAM_GS = 2;
    inline constexpr std::int32_t STEAM_FRIENDS_MAX_FRIENDS_GROUP_NAME = 64;
    inline constexpr std::int32_t STEAM_FRIENDS_MAX_RICH_PRESENCE_KEY_LENGTH = 64;
    inline constexpr std::int32_t STEAM_FRIENDS_MAX_RICH_PRESENCE_KEYS = 20;
    inline constexpr std::int32_t STEAM_FRIENDS_MAX_RICH_PRESENCE_VALUE_LENGTH = 256;
    inline constexpr std::int32_t STEAM_FRIENDS_PERSONA_NAME_MAX = 128;
    inline constexpr std::int32_t STEAM_FRIENDS_ENUMERATE_FOLLOWERS_MAX = 50;
    inline constexpr std::int32_t STEAM_FRIENDS_FRIENDS_GROUP_LIMIT = 100;
    inline constexpr std::int32_t STEAM_FRIENDS_CHAT_METADATA_MAX = 8192;
    inline constexpr std::int32_t STEAM_FRIENDS_PERSONA_NAME_MAX_UTF16 = 32;
    inline constexpr std::int32_t STEAM_FRIENDS_GROUP_ID_INVALID = -1;
    inline constexpr std::string_view STEAM_FRIENDS_INTERFACE_VERSION = "SteamFriends015";
    inline constexpr std::int32_t STEAM_APPS_APP_PROOF_OF_PURCHASE_KEY_MAX = 240;
    inline constexpr std::string_view STEAM_APPS_INTERFACE_VERSION = "STEAMAPPS_INTERFACE_VERSION008";
    inline constexpr std::int32_t STEAM_SCREENSHOTS_INVALID_SCREENSHOT_HANDLE = 0;
    inline constexpr std::int32_t STEAM_SCREENSHOTS_UFS_TAG_TYPE_MAX = 255;
    inline constexpr std::int32_t STEAM_SCREENSHOTS_UFS_TAG_VALUE_MAX = 255;
    inline constexpr std::int32_t STEAM_SCREENSHOTS_MAX_TAGGED_PUBLISHED_FILES = 32;
    inline constexpr std::int32_t STEAM_SCREENSHOTS_MAX_TAGGED_USERS = 32;
    inline constexpr std::int32_t STEAM_SCREENSHOTS_THUMB_WIDTH = 200;
    inline constexpr std::string_view STEAM_SCREENSHOTS_INTERFACE_VERSION = "STEAMSCREENSHOTS_INTERFACE_VERSION003";
    inline constexpr std::string_view STEAM_USER_INTERFACE_VERSION = "SteamUser019";
    inline constexpr std::int32_t STEAM_USER_ENCRYPTED_APP_TICKET_SYMMETRIC_KEY_LEN = 32;
    inline constexpr std::string_view STEAM_UTILS_INTERFACE_VERSION = "SteamUtils009";
    inline constexpr std::int32_t STEAM_UGC_NUM_RESULTS_PER_PAGE = 50;
    inline constexpr std::int32_t STEAM_UGC_DEVELOPER_METADATA_MAX = 5000;
    inline constexpr std::int64_t STEAM_UGC_QUERY_HANDLE_INVALID = -1;
    inline constexpr std::int64_t STEAM_UGC_UPDATE_HANDLE_INVALID = -1;
    inline constexpr std::string_view STEAM_UGC_INTERFACE_VERSION = "STEAMUGC_INTERFACE_VERSION015";
    inline constexpr std::string_view STEAM_INPUT_INTERFACE_VERSION = "SteamInput006";
    inline constexpr std::int64_t STEAM_INPUT_HANDLE_ALL_CONTROLLERS = -1;
    inline constexpr std::int32_t STEAM_INPUT_MAX_ANALOG_ACTIONS = 24;
    inline constexpr double STEAM_INPUT_MAX_ANALOG_ACTION_DATA = 1.0;
    inline constexpr std::int32_t STEAM_INPUT_MAX_COUNT = 16;
    inline constexpr std::int32_t STEAM_INPUT_MAX_DIGITAL_ACTIONS = 256;
    inline constexpr std::int32_t STEAM_INPUT_MAX_ORIGINS = 8;
    inline constexpr double STEAM_INPUT_MIN_ANALOG_ACTION_DATA = -1.0;
    inline constexpr std::int32_t STEAM_INPUT_TRIGGER_EFFECT_PARAM_INDEX_FOR_L2 = 0;
    inline constexpr std::int32_t STEAM_INPUT_TRIGGER_EFFECT_PARAM_INDEX_FOR_R2 = 1;
    inline constexpr std::int32_t STEAM_INPUT_TRIGGER_EFFECT_TRIGGER_NUM = 2;
    inline constexpr std::int32_t STEAM_INPUT_TRIGGER_EFFECT_CONTROL_POINT_NUM = 10;
    inline constexpr std::int32_t STEAM_USER_STATS_LEADERBOARD_NAME_MAX = 128;
    inline constexpr std::int32_t STEAM_USER_STATS_STAT_NAME_MAX = 128;
    inline constexpr std::int32_t STEAM_USER_STATS_LEADERBOARD_DETAILS_MAX = 64;
    inline constexpr std::string_view STEAM_USER_STATS_INTERFACE_VERSION = "STEAMUSERSTATS_INTERFACE_VERSION011";
    inline constexpr std::string_view STEAM_MUSIC_INTERFACE_VERSION = "STEAMMUSIC_INTERFACE_VERSION001";
    inline constexpr std::int32_t STEAM_TIMELINE_MAX_TIMELINE_PRIORITY = 1000;
    inline constexpr std::int32_t STEAM_INVENTORY_RESULT_INVALID = -1;
    inline constexpr std::int64_t STEAM_INVENTORY_ITEM_INSTANCE_ID_INVALID = -1;
    inline constexpr std::string_view STEAM_INVENTORY_INTERFACE_VERSION = "STEAMINVENTORY_INTERFACE_V003";
    inline constexpr std::int32_t STEAM_REMOTE_STORAGE_FILENAME_MAX = 260;
    inline constexpr std::int32_t STEAM_REMOTE_STORAGE_PUBLISHED_DOCUMENT_CHANGE_DESCRIPTION_MAX = 8000;
    inline constexpr std::int32_t STEAM_REMOTE_STORAGE_PUBLISHED_DOCUMENT_DESCRIPTION_MAX = 8000;
    inline constexpr std::int32_t STEAM_REMOTE_STORAGE_PUBLISHED_DOCUMENT_TITLE_MAX = 129;
    inline constexpr std::int32_t STEAM_REMOTE_STORAGE_PUBLISHED_FILE_URL_MAX = 256;
    inline constexpr std::int32_t STEAM_REMOTE_STORAGE_TAG_LIST_MAX = 1025;
    inline constexpr std::int32_t STEAM_REMOTE_STORAGE_PUBLISHED_FILE_ID_INVALID = 0;
    inline constexpr std::int64_t STEAM_REMOTE_STORAGE_PUBLISHED_FILE_UPDATE_HANDLE_INVALID = -1;
    inline constexpr std::int64_t STEAM_REMOTE_STORAGE_UGC_FILE_STREAM_HANDLE_INVALID = -1;
    inline constexpr std::int64_t STEAM_REMOTE_STORAGE_UGC_HANDLE_INVALID = -1;
    inline constexpr std::int32_t STEAM_REMOTE_STORAGE_ENUMERATE_PUBLISHED_FILES_MAX_RESULTS = 50;
    inline constexpr std::int32_t STEAM_REMOTE_STORAGE_MAX_CLOUD_FILE_CHUNK_SIZE = 104857600;
    inline constexpr std::string_view STEAM_REMOTE_STORAGE_INTERFACE_VERSION = "STEAMREMOTESTORAGE_INTERFACE_VERSION014";
    inline constexpr std::int32_t STEAM_MATCHMAKING_SERVER_QUERY_INVALID = 0xffffffff;
    inline constexpr std::int32_t STEAM_MATCHMAKING_MAX_LOBBY_KEY_LENGTH = 255;
    inline constexpr std::int32_t STEAM_MATCHMAKING_FAVORITE_FLAG_FAVORITE = 0x01;
    inline constexpr std::int32_t STEAM_MATCHMAKING_FAVORITE_FLAG_HISTORY = 0x02;
    inline constexpr std::int32_t STEAM_MATCHMAKING_FAVORITE_FLAG_NONE = 0x00;
    inline constexpr std::string_view STEAM_MATCHMAKING_SERVERS_INTERFACE_VERSION = "SteamMatchMakingServers002";
    inline constexpr std::string_view STEAM_MATCHMAKING_INTERFACE_VERSION = "SteamMatchMaking009";
    inline constexpr std::int32_t STEAM_NETWORKING_MESSAGES_RECEIVE_DOES_NOT_FIT = -1;
    inline constexpr std::uint32_t STEAM_NETWORKING_POLL_GROUP_INVALID = 0;
    inline constexpr std::uint32_t STEAM_NETWORKING_SOCKETS_MAX_MESSAGE_SIZE_SEND = 524288;
}


namespace gm_enums
{
    enum class SteamApiAccountType : std::int64_t
    {
        Invalid = 0,
        Individual = 1,
        Multiseat = 2,
        GameServer = 3,
        AnonGameServer = 4,
        Pending = 5,
        ContentServer = 6,
        Clan = 7,
        Chat = 8,
        ConsoleUser = 9,
        AnonUser = 10
    };

    enum class SteamApiDenyReason : std::int64_t
    {
        Invalid = 0,
        InvalidVersion = 1,
        Generic = 2,
        NotLoggedOn = 3,
        NoLicense = 4,
        Cheater = 5,
        LoggedInElsewhere = 6,
        UnknownText = 7,
        IncompatibleAnticheat = 8,
        MemoryCorruption = 9,
        IncompatibleSoftware = 10,
        SteamConnectionLost = 11,
        SteamConnectionError = 12,
        SteamResponseTimedOut = 13,
        SteamValidationStalled = 14,
        SteamOwnerLeftGuestUser = 15
    };

    enum class SteamApiGameIdType : std::int64_t
    {
        App = 0,
        GameMod = 1,
        Shortcut = 2,
        P2p = 3
    };

    enum class SteamApiLaunchOptionType : std::int64_t
    {
        None = 0,
        Default = 1,
        SafeMode = 2,
        Multiplayer = 3,
        Config = 4,
        Openvr = 5,
        Server = 6,
        Editor = 7,
        Manual = 8,
        Benchmark = 9,
        Option1 = 10,
        Option2 = 11,
        Option3 = 12,
        OculusVr = 13,
        OpenvrOverlay = 14,
        Osvr = 15,
        Dialog = 1000
    };

    enum class SteamApiMarketingMessageFlag : std::int64_t
    {
        None = 0,
        HighPriority = 1,
        PlatformWindows = 2,
        PlatformMac = 4,
        PlatformLinux = 8,
        PlatformRestrictions = 14
    };

    enum class SteamApiNotificationPosition : std::int64_t
    {
        TopLeft = 0,
        TopRight = 1,
        BottomLeft = 2,
        BottomRight = 3
    };

    enum class SteamApiUniverse : std::int64_t
    {
        Invalid = 0,
        Public = 1,
        Beta = 2,
        Internal = 3,
        Dev = 4,
        Max = 5
    };

    enum class SteamApiUserHasLicenseForAppResult : std::int64_t
    {
        HasLicense = 0,
        DoesNotHaveLicense = 1,
        NoAuth = 2
    };

    enum class SteamApiVoiceResult : std::int64_t
    {
        Ok = 0,
        NotInitialized = 1,
        NotRecording = 2,
        NoData = 3,
        BufferTooSmall = 4,
        DataCorrupted = 5,
        Restricted = 6,
        UnsupportedCodec = 7,
        ReceiverOutOfDate = 8,
        ReceiverDidNotAnswer = 9
    };

    enum class SteamApiResult : std::int64_t
    {
        None = 0,
        Ok = 1,
        Fail = 2,
        NoConnection = 3,
        InvalidPassword = 5,
        LoggedInElsewhere = 6,
        InvalidProtocolVer = 7,
        InvalidParam = 8,
        FileNotFound = 9,
        Busy = 10,
        InvalidState = 11,
        InvalidName = 12,
        InvalidEmail = 13,
        DuplicateName = 14,
        AccessDenied = 15,
        Timeout = 16,
        Banned = 17,
        AccountNotFound = 18,
        InvalidSteamId = 19,
        ServiceUnavailable = 20,
        NotLoggedOn = 21,
        Pending = 22,
        EncryptionFailure = 23,
        InsufficientPrivilege = 24,
        LimitExceeded = 25,
        Revoked = 26,
        Expired = 27,
        AlreadyRedeemed = 28,
        DuplicateRequest = 29,
        AlreadyOwned = 30,
        IpNotFound = 31,
        PersistFailed = 32,
        LockingFailed = 33,
        LogonSessionReplaced = 34,
        ConnectFailed = 35,
        HandshakeFailed = 36,
        IoFailure = 37,
        RemoteDisconnect = 38,
        ShoppingCartNotFound = 39,
        Blocked = 40,
        Ignored = 41,
        NoMatch = 42,
        AccountDisabled = 43,
        ServiceReadOnly = 44,
        AccountNotFeatured = 45,
        AdministratorOK = 46,
        ContentVersion = 47,
        TryAnotherCM = 48,
        PasswordRequiredToKickSession = 49,
        AlreadyLoggedInElsewhere = 50,
        Suspended = 51,
        Cancelled = 52,
        DataCorruption = 53,
        DiskFull = 54,
        RemoteCallFailed = 55,
        PasswordUnset = 56,
        ExternalAccountUnlinked = 57,
        PSNTicketInvalid = 58,
        ExternalAccountAlreadyLinked = 59,
        RemoteFileConflict = 60,
        IllegalPassword = 61,
        SameAsPreviousValue = 62,
        AccountLogonDenied = 63,
        CannotUseOldPassword = 64,
        InvalidLoginAuthCode = 65,
        AccountLogonDeniedNoMail = 66,
        HardwareNotCapableOfIPT = 67,
        IPTInitError = 68,
        ParentalControlRestricted = 69,
        FacebookQueryError = 70,
        ExpiredLoginAuthCode = 71,
        IPLoginRestrictionFailed = 72,
        AccountLockedDown = 73,
        AccountLogonDeniedVerifiedEmailRequired = 74,
        NoMatchingURL = 75,
        BadResponse = 76,
        RequirePasswordReEntry = 77,
        ValueOutOfRange = 78,
        UnexpectedError = 79,
        Disabled = 80,
        InvalidCEGSubmission = 81,
        RestrictedDevice = 82,
        RegionLocked = 83,
        RateLimitExceeded = 84,
        AccountLoginDeniedNeedTwoFactor = 85,
        ItemDeleted = 86,
        AccountLoginDeniedThrottle = 87,
        TwoFactorCodeMismatch = 88,
        TwoFactorActivationCodeMismatch = 89,
        AccountAssociatedToMultiplePartners = 90,
        NotModified = 91,
        NoMobileDevice = 92,
        TimeNotSynced = 93,
        SmsCodeFailed = 94,
        AccountLimitExceeded = 95,
        AccountActivityLimitExceeded = 96,
        PhoneActivityLimitExceeded = 97,
        RefundToWallet = 98,
        EmailSendFailure = 99,
        NotSettled = 100,
        NeedCaptcha = 101,
        GSLTDenied = 102,
        GSOwnerDenied = 103,
        InvalidItemType = 104,
        IPBanned = 105,
        GSLTExpired = 106,
        InsufficientFunds = 107,
        TooManyPending = 108,
        NoSiteLicensesFound = 109,
        WGNetworkSendExceeded = 110,
        AccountNotFriends = 111,
        LimitedUserAccount = 112,
        CantRemoveItem = 113,
        AccountDeleted = 114,
        ExistingUserCancelledLicense = 115,
        CommunityCooldown = 116,
        NoLauncherSpecified = 117,
        MustAgreeToSSA = 118,
        LauncherMigrated = 119,
        SteamRealmMismatch = 120,
        InvalidSignature = 121,
        ParseFailure = 122,
        NoVerifiedPhone = 123,
        InsufficientBattery = 124,
        ChargerRequired = 125,
        CachedCredentialInvalid = 126,
        PhoneNumberIsVOIP = 127,
        NotSupported = 128,
        FamilySizeLimitExceeded = 129,
        OfflineAppCacheInvalid = 130,
        TryLater = 131
    };

    enum class SteamFriendsOverlayToStoreFlag : std::int64_t
    {
        None = 0,
        AddToCart = 1,
        AddToCartAndShow = 2
    };

    enum class SteamFriendsOverlayToWebpageMode : std::int64_t
    {
        Default = 0,
        Modal = 1
    };

    enum class SteamFriendsChatEntryType : std::int64_t
    {
        Invalid = 0,
        ChatMsg = 1,
        Typing = 2,
        InviteGame = 3,
        Emote = 4,
        LeftConversation = 6,
        Entered = 7,
        WasKicked = 8,
        WasBanned = 9,
        Disconnected = 10,
        HistoricalChat = 11,
        LinkBlocked = 14
    };

    enum class SteamFriendsFriendFlag : std::int64_t
    {
        None = 0,
        Blocked = 1,
        FriendshipRequested = 2,
        Immediate = 4,
        ClanMember = 8,
        OnGameServer = 16,
        RequestingFriendship = 128,
        RequestingInfo = 256,
        Ignored = 512,
        IgnoredFriend = 1024,
        ChatMember = 4096,
        All = 65535
    };

    enum class SteamFriendsPersonaState : std::int64_t
    {
        Offline = 0,
        Online = 1,
        Busy = 2,
        Away = 3,
        Snooze = 4,
        LookingToTrade = 5,
        LookingToPlay = 6,
        Invisible = 7
    };

    enum class SteamFriendsRelationship : std::int64_t
    {
        None = 0,
        Blocked = 1,
        RequestRecipient = 2,
        Friend = 3,
        RequestInitiator = 4,
        Ignored = 5,
        IgnoredFriend = 6,
        SuggestedFriend = 7
    };

    enum class SteamFriendsPersonaChange : std::int64_t
    {
        Name = 1,
        Status = 2,
        ComeOnline = 4,
        GoneOffline = 8,
        GamePlayed = 16,
        GameServer = 32,
        Avatar = 64,
        JoinedSource = 128,
        LeftSource = 256,
        RelationshipChanged = 512,
        NameFirstSet = 1024,
        Broadcast = 2048,
        Nickname = 4096,
        SteamLevel = 8192,
        RichPresence = 16384
    };

    enum class SteamAppsBetaBranchFlags : std::int64_t
    {
        None = 0,
        Default = 1,
        Available = 2,
        Private = 4,
        Selected = 8,
        Installed = 16
    };

    enum class SteamScreenshotsVrScreenshotType : std::int64_t
    {
        None = 0,
        Mono = 1,
        Stereo = 2,
        MonoCubemap = 3,
        MonoPanorama = 4,
        StereoPanorama = 5
    };

    enum class SteamUserDurationControlProgress : std::int64_t
    {
        Full = 0,
        Half = 1,
        None = 2,
        ExitSoon_3h = 3,
        ExitSoon_5h = 4,
        ExitSoon_Night = 5
    };

    enum class SteamUserDurationControlNotification : std::int64_t
    {
        None = 0,
        OneHour = 1,
        ThreeHours = 2,
        HalfProgress = 3,
        NoProgress = 4,
        ExitSoon_3h = 5,
        ExitSoon_5h = 6,
        ExitSoon_Night = 7
    };

    enum class SteamMarketNotAllowedReasonFlags : std::int64_t
    {
        None = 0,
        TemporaryFailure = 1,
        AccountDisabled = 2,
        AccountLockedDown = 4,
        AccountLimited = 8,
        TradeBanned = 16,
        AccountNotTrusted = 32,
        SteamGuardNotEnabled = 64,
        SteamGuardOnlyRecentlyEnabled = 128,
        RecentPasswordReset = 256,
        NewPaymentMethod = 512,
        InvalidCookie = 1024,
        UsingNewDevice = 2048,
        RecentSelfRefund = 4096,
        NewPaymentMethodCannotBeVerified = 8192,
        NoRecentPurchases = 16384,
        AcceptedWalletGift = 32768,
        TradeCooldown = 65536
    };

    enum class SteamNetworkingAvailability : std::int32_t
    {
        CannotTry = -102,
        Failed = -101,
        Previously = -100,
        Retrying = -10,
        Unknown = 0,
        NeverTried = 1,
        Waiting = 2,
        Attempting = 3,
        Current = 100
    };

    enum class SteamNetworkingIdentityType : std::int64_t
    {
        Invalid = 0,
        SteamId = 1,
        IpAddress = 2,
        GenericString = 3,
        GenericBytes = 4
    };

    enum class SteamUserBeginAuthSessionResult : std::int64_t
    {
        Ok = 0,
        InvalidTicket = 1,
        DuplicateRequest = 2,
        InvalidVersion = 3,
        GameMismatch = 4,
        ExpiredTicket = 5
    };

    enum class SteamAuthSessionResponse : std::int64_t
    {
        OK = 0,
        UserNotConnectedToSteam = 1,
        NoLicenseOrExpired = 2,
        VACBanned = 3,
        LoggedInElseWhere = 4,
        VACCheckTimedOut = 5,
        AuthTicketCanceled = 6,
        AuthTicketInvalidAlreadyUsed = 7,
        AuthTicketInvalid = 8,
        PublisherIssuedBan = 9,
        AuthTicketNetworkIdentityFailure = 10
    };

    enum class SteamUserDurationControlOnlineState : std::int64_t
    {
        Invalid = 0,
        Offline = 1,
        Online = 2,
        OnlineHighPri = 3
    };

    enum class SteamUtilsCheckFileSignature : std::int64_t
    {
        InvalidSignature = 0,
        ValidSignature = 1,
        FileNotFound = 2,
        NoSignaturesFoundForThisApp = 3,
        NoSignaturesFoundForThisFile = 4
    };

    enum class SteamIPv6ConnectivityProtocol : std::int32_t
    {
        HTTP = 1,
        UDP = 2
    };

    enum class SteamIPv6ConnectivityState : std::int32_t
    {
        Unknown = 0,
        Good = 1,
        Bad = 2
    };

    enum class SteamUtilsApiCallFailure : std::int64_t
    {
        None = -1,
        SteamGone = 0,
        NetworkFailure = 1,
        InvalidHandle = 2,
        MismatchedCallback = 3
    };

    enum class SteamUtilsGamepadTextInputMode : std::int64_t
    {
        Normal = 0,
        Password = 1
    };

    enum class SteamUtilsGamepadTextInputLineMode : std::int64_t
    {
        SingleLine = 0,
        MultipleLines = 1
    };

    enum class SteamUtilsFloatingGamepadTextInputMode : std::int64_t
    {
        SingleLine = 0,
        MultipleLines = 1,
        Email = 2,
        Numeric = 3
    };

    enum class SteamUtilsTextFilteringContext : std::int64_t
    {
        Unknown = 0,
        GameContent = 1,
        Chat = 2,
        Name = 3
    };

    enum class SteamUgcMatchingUgcType : std::int64_t
    {
        Items = 0,
        Items_Mtx = 1,
        Items_ReadyToUse = 2,
        Collections = 3,
        Artwork = 4,
        Videos = 5,
        Screenshots = 6,
        AllGuides = 7,
        WebGuides = 8,
        IntegratedGuides = 9,
        UsableInGame = 10,
        ControllerBindings = 11,
        GameManagedItems = 12,
        All = -1
    };

    enum class SteamUgcQuery : std::int64_t
    {
        RankedByVote = 0,
        RankedByPublicationDate = 1,
        AcceptedForGameRankedByAcceptanceDate = 2,
        RankedByTrend = 3,
        FavoritedByFriendsRankedByPublicationDate = 4,
        CreatedByFriendsRankedByPublicationDate = 5,
        RankedByNumTimesReported = 6,
        CreatedByFollowedUsersRankedByPublicationDate = 7,
        NotYetRated = 8,
        RankedByTotalVotesAsc = 9,
        RankedByVotesUp = 10,
        RankedByTextSearch = 11,
        RankedByTotalUniqueSubscriptions = 12,
        RankedByPlaytimeTrend = 13,
        RankedByTotalPlaytime = 14,
        RankedByAveragePlaytimeTrend = 15,
        RankedByLifetimeAveragePlaytime = 16,
        RankedByPlaytimeSessionsTrend = 17,
        RankedByLifetimePlaytimeSessions = 18,
        RankedByLastUpdatedDate = 19
    };

    enum class SteamUserUgcList : std::int64_t
    {
        Published = 0,
        VotedOn = 1,
        VotedUp = 2,
        VotedDown = 3,
        WillVoteLater = 4,
        Favorited = 5,
        Subscribed = 6,
        UsedOrPlayed = 7,
        Followed = 8
    };

    enum class SteamUserUgcListSortOrder : std::int64_t
    {
        CreationOrderDesc = 0,
        CreationOrderAsc = 1,
        TitleAsc = 2,
        LastUpdatedDesc = 3,
        SubscriptionDateDesc = 4,
        VoteScoreDesc = 5,
        ForModeration = 6
    };

    enum class SteamUgcItemPreviewType : std::int64_t
    {
        Image = 0,
        YouTubeVideo = 1,
        Sketchfab = 2,
        EnvironmentMap_HorizontalCross = 3,
        EnvironmentMap_LatLong = 4,
        Clip = 5,
        ReservedMax = 255
    };

    enum class SteamRemoteStoragePublishedFileVisibility : std::int64_t
    {
        Public = 0,
        FriendsOnly = 1,
        Private = 2,
        Unlisted = 3
    };

    enum class SteamUgcContentDescriptorId : std::int64_t
    {
        NudityOrSexualContent = 1,
        FrequentViolenceOrGore = 2,
        AdultOnlySexualContent = 3,
        GratuitousSexualContent = 4,
        AnyMatureContent = 5
    };

    enum class SteamUgcItemState : std::int64_t
    {
        None = 0,
        Subscribed = 1,
        LegacyItem = 2,
        Installed = 4,
        NeedsUpdate = 8,
        Downloading = 16,
        DownloadPending = 32,
        DisabledLocally = 64
    };

    enum class SteamUgcItemUpdateStatus : std::int64_t
    {
        Invalid = 0,
        PreparingConfig = 1,
        PreparingContent = 2,
        UploadingContent = 3,
        UploadingPreviewFile = 4,
        CommittingChanges = 5
    };

    enum class SteamUgcStatisticType : std::int64_t
    {
        NumSubscriptions = 0,
        NumFavorites = 1,
        NumFollowers = 2,
        NumUniqueSubscriptions = 3,
        NumUniqueFavorites = 4,
        NumUniqueFollowers = 5,
        NumUniqueWebsiteViews = 6,
        ReportScore = 7,
        NumSecondsPlayed = 8,
        NumPlaytimeSessions = 9,
        NumComments = 10,
        NumSecondsPlayedDuringTimePeriod = 11,
        NumPlaytimeSessionsDuringTimePeriod = 12
    };

    enum class SteamInputControllerSourceMode : std::int64_t
    {
        None = 0,
        Dpad = 1,
        Buttons = 2,
        FourButtons = 3,
        AbsoluteMouse = 4,
        RelativeMouse = 5,
        JoystickMove = 6,
        JoystickMouse = 7,
        JoystickCamera = 8,
        ScrollWheel = 9,
        Trigger = 10,
        TouchMenu = 11,
        MouseJoystick = 12,
        MouseRegion = 13,
        RadialMenu = 14,
        SingleButton = 15,
        Switches = 16
    };

    enum class SteamInputControllerLEDFlag : std::int64_t
    {
        SetColor = 0,
        RestoreUserDefault = 1
    };

    enum class SteamInputGlyphSize : std::int64_t
    {
        Small = 0,
        Medium = 1,
        Large = 2,
        Count = 3
    };

    enum class SteamInputGlyphStyle : std::int64_t
    {
        Knockout = 0,
        Light = 1,
        Dark = 2,
        NeutralColorABXY = 16,
        SolidABXY = 32
    };

    enum class SteamInputConfigurationEnable : std::int64_t
    {
        None = 0,
        Playstation = 1,
        Xbox = 2,
        Generic = 4,
        Switch = 8
    };

    enum class SteamInputHapticLocation : std::int64_t
    {
        Left = 1,
        Right = 2,
        Both = 3
    };

    enum class SteamInputControllerPad : std::int64_t
    {
        Left = 0,
        Right = 1,
        Both = 2,
        GripLeft = 3,
        GripRight = 4,
        GripBoth = 5
    };

    enum class SteamInputActionEventType : std::int64_t
    {
        DigitalAction = 0,
        AnalogAction = 1
    };

    enum class SteamInputType : std::int64_t
    {
        Unknown = 0,
        SteamController = 1,
        XBox360Controller = 2,
        XBoxOneController = 3,
        GenericGamepad = 4,
        PS4Controller = 5,
        AppleMFiController = 6,
        AndroidController = 7,
        SwitchJoyConPair = 8,
        SwitchJoyConSingle = 9,
        SwitchProController = 10,
        MobileTouch = 11,
        PS3Controller = 12,
        PS5Controller = 13,
        SteamDeckController = 14,
        Count = 15,
        MaximumPossibleValue = 255
    };

    enum class SteamInputXboxOrigin : std::int64_t
    {
        A = 0,
        B = 1,
        X = 2,
        Y = 3,
        LeftBumper = 4,
        RightBumper = 5,
        Menu = 6,
        View = 7,
        LeftTrigger_Pull = 8,
        LeftTrigger_Click = 9,
        RightTrigger_Pull = 10,
        RightTrigger_Click = 11,
        LeftStick_Move = 12,
        LeftStick_Click = 13,
        LeftStick_DPadNorth = 14,
        LeftStick_DPadSouth = 15,
        LeftStick_DPadWest = 16,
        LeftStick_DPadEast = 17,
        RightStick_Move = 18,
        RightStick_Click = 19,
        RightStick_DPadNorth = 20,
        RightStick_DPadSouth = 21,
        RightStick_DPadWest = 22,
        RightStick_DPadEast = 23,
        DPad_North = 24,
        DPad_South = 25,
        DPad_West = 26,
        DPad_East = 27,
        Count = 28
    };

    enum class SteamInputActionOrigin : std::int64_t
    {
        None = 0,
        SteamController_A = 1,
        SteamController_B = 2,
        SteamController_X = 3,
        SteamController_Y = 4,
        SteamController_LeftBumper = 5,
        SteamController_RightBumper = 6,
        SteamController_LeftGrip = 7,
        SteamController_RightGrip = 8,
        SteamController_Start = 9,
        SteamController_Back = 10,
        SteamController_LeftPad_Touch = 11,
        SteamController_LeftPad_Swipe = 12,
        SteamController_LeftPad_Click = 13,
        SteamController_LeftPad_DPadNorth = 14,
        SteamController_LeftPad_DPadSouth = 15,
        SteamController_LeftPad_DPadWest = 16,
        SteamController_LeftPad_DPadEast = 17,
        SteamController_RightPad_Touch = 18,
        SteamController_RightPad_Swipe = 19,
        SteamController_RightPad_Click = 20,
        SteamController_RightPad_DPadNorth = 21,
        SteamController_RightPad_DPadSouth = 22,
        SteamController_RightPad_DPadWest = 23,
        SteamController_RightPad_DPadEast = 24,
        SteamController_LeftTrigger_Pull = 25,
        SteamController_LeftTrigger_Click = 26,
        SteamController_RightTrigger_Pull = 27,
        SteamController_RightTrigger_Click = 28,
        SteamController_LeftStick_Move = 29,
        SteamController_LeftStick_Click = 30,
        SteamController_LeftStick_DPadNorth = 31,
        SteamController_LeftStick_DPadSouth = 32,
        SteamController_LeftStick_DPadWest = 33,
        SteamController_LeftStick_DPadEast = 34,
        SteamController_Gyro_Move = 35,
        SteamController_Gyro_Pitch = 36,
        SteamController_Gyro_Yaw = 37,
        SteamController_Gyro_Roll = 38,
        SteamController_Reserved0 = 39,
        SteamController_Reserved1 = 40,
        SteamController_Reserved2 = 41,
        SteamController_Reserved3 = 42,
        SteamController_Reserved4 = 43,
        SteamController_Reserved5 = 44,
        SteamController_Reserved6 = 45,
        SteamController_Reserved7 = 46,
        SteamController_Reserved8 = 47,
        SteamController_Reserved9 = 48,
        SteamController_Reserved10 = 49,
        PS4_X = 50,
        PS4_Circle = 51,
        PS4_Triangle = 52,
        PS4_Square = 53,
        PS4_LeftBumper = 54,
        PS4_RightBumper = 55,
        PS4_Options = 56,
        PS4_Share = 57,
        PS4_LeftPad_Touch = 58,
        PS4_LeftPad_Swipe = 59,
        PS4_LeftPad_Click = 60,
        PS4_LeftPad_DPadNorth = 61,
        PS4_LeftPad_DPadSouth = 62,
        PS4_LeftPad_DPadWest = 63,
        PS4_LeftPad_DPadEast = 64,
        PS4_RightPad_Touch = 65,
        PS4_RightPad_Swipe = 66,
        PS4_RightPad_Click = 67,
        PS4_RightPad_DPadNorth = 68,
        PS4_RightPad_DPadSouth = 69,
        PS4_RightPad_DPadWest = 70,
        PS4_RightPad_DPadEast = 71,
        PS4_CenterPad_Touch = 72,
        PS4_CenterPad_Swipe = 73,
        PS4_CenterPad_Click = 74,
        PS4_CenterPad_DPadNorth = 75,
        PS4_CenterPad_DPadSouth = 76,
        PS4_CenterPad_DPadWest = 77,
        PS4_CenterPad_DPadEast = 78,
        PS4_LeftTrigger_Pull = 79,
        PS4_LeftTrigger_Click = 80,
        PS4_RightTrigger_Pull = 81,
        PS4_RightTrigger_Click = 82,
        PS4_LeftStick_Move = 83,
        PS4_LeftStick_Click = 84,
        PS4_LeftStick_DPadNorth = 85,
        PS4_LeftStick_DPadSouth = 86,
        PS4_LeftStick_DPadWest = 87,
        PS4_LeftStick_DPadEast = 88,
        PS4_RightStick_Move = 89,
        PS4_RightStick_Click = 90,
        PS4_RightStick_DPadNorth = 91,
        PS4_RightStick_DPadSouth = 92,
        PS4_RightStick_DPadWest = 93,
        PS4_RightStick_DPadEast = 94,
        PS4_DPad_North = 95,
        PS4_DPad_South = 96,
        PS4_DPad_West = 97,
        PS4_DPad_East = 98,
        PS4_Gyro_Move = 99,
        PS4_Gyro_Pitch = 100,
        PS4_Gyro_Yaw = 101,
        PS4_Gyro_Roll = 102,
        PS4_DPad_Move = 103,
        PS4_Reserved1 = 104,
        PS4_Reserved2 = 105,
        PS4_Reserved3 = 106,
        PS4_Reserved4 = 107,
        PS4_Reserved5 = 108,
        PS4_Reserved6 = 109,
        PS4_Reserved7 = 110,
        PS4_Reserved8 = 111,
        PS4_Reserved9 = 112,
        PS4_Reserved10 = 113,
        XBoxOne_A = 114,
        XBoxOne_B = 115,
        XBoxOne_X = 116,
        XBoxOne_Y = 117,
        XBoxOne_LeftBumper = 118,
        XBoxOne_RightBumper = 119,
        XBoxOne_Menu = 120,
        XBoxOne_View = 121,
        XBoxOne_LeftTrigger_Pull = 122,
        XBoxOne_LeftTrigger_Click = 123,
        XBoxOne_RightTrigger_Pull = 124,
        XBoxOne_RightTrigger_Click = 125,
        XBoxOne_LeftStick_Move = 126,
        XBoxOne_LeftStick_Click = 127,
        XBoxOne_LeftStick_DPadNorth = 128,
        XBoxOne_LeftStick_DPadSouth = 129,
        XBoxOne_LeftStick_DPadWest = 130,
        XBoxOne_LeftStick_DPadEast = 131,
        XBoxOne_RightStick_Move = 132,
        XBoxOne_RightStick_Click = 133,
        XBoxOne_RightStick_DPadNorth = 134,
        XBoxOne_RightStick_DPadSouth = 135,
        XBoxOne_RightStick_DPadWest = 136,
        XBoxOne_RightStick_DPadEast = 137,
        XBoxOne_DPad_North = 138,
        XBoxOne_DPad_South = 139,
        XBoxOne_DPad_West = 140,
        XBoxOne_DPad_East = 141,
        XBoxOne_DPad_Move = 142,
        XBoxOne_LeftGrip_Lower = 143,
        XBoxOne_LeftGrip_Upper = 144,
        XBoxOne_RightGrip_Lower = 145,
        XBoxOne_RightGrip_Upper = 146,
        XBoxOne_Share = 147,
        XBoxOne_Reserved6 = 148,
        XBoxOne_Reserved7 = 149,
        XBoxOne_Reserved8 = 150,
        XBoxOne_Reserved9 = 151,
        XBoxOne_Reserved10 = 152,
        XBox360_A = 153,
        XBox360_B = 154,
        XBox360_X = 155,
        XBox360_Y = 156,
        XBox360_LeftBumper = 157,
        XBox360_RightBumper = 158,
        XBox360_Start = 159,
        XBox360_Back = 160,
        XBox360_LeftTrigger_Pull = 161,
        XBox360_LeftTrigger_Click = 162,
        XBox360_RightTrigger_Pull = 163,
        XBox360_RightTrigger_Click = 164,
        XBox360_LeftStick_Move = 165,
        XBox360_LeftStick_Click = 166,
        XBox360_LeftStick_DPadNorth = 167,
        XBox360_LeftStick_DPadSouth = 168,
        XBox360_LeftStick_DPadWest = 169,
        XBox360_LeftStick_DPadEast = 170,
        XBox360_RightStick_Move = 171,
        XBox360_RightStick_Click = 172,
        XBox360_RightStick_DPadNorth = 173,
        XBox360_RightStick_DPadSouth = 174,
        XBox360_RightStick_DPadWest = 175,
        XBox360_RightStick_DPadEast = 176,
        XBox360_DPad_North = 177,
        XBox360_DPad_South = 178,
        XBox360_DPad_West = 179,
        XBox360_DPad_East = 180,
        XBox360_DPad_Move = 181,
        XBox360_Reserved1 = 182,
        XBox360_Reserved2 = 183,
        XBox360_Reserved3 = 184,
        XBox360_Reserved4 = 185,
        XBox360_Reserved5 = 186,
        XBox360_Reserved6 = 187,
        XBox360_Reserved7 = 188,
        XBox360_Reserved8 = 189,
        XBox360_Reserved9 = 190,
        XBox360_Reserved10 = 191,
        Switch_A = 192,
        Switch_B = 193,
        Switch_X = 194,
        Switch_Y = 195,
        Switch_LeftBumper = 196,
        Switch_RightBumper = 197,
        Switch_Plus = 198,
        Switch_Minus = 199,
        Switch_Capture = 200,
        Switch_LeftTrigger_Pull = 201,
        Switch_LeftTrigger_Click = 202,
        Switch_RightTrigger_Pull = 203,
        Switch_RightTrigger_Click = 204,
        Switch_LeftStick_Move = 205,
        Switch_LeftStick_Click = 206,
        Switch_LeftStick_DPadNorth = 207,
        Switch_LeftStick_DPadSouth = 208,
        Switch_LeftStick_DPadWest = 209,
        Switch_LeftStick_DPadEast = 210,
        Switch_RightStick_Move = 211,
        Switch_RightStick_Click = 212,
        Switch_RightStick_DPadNorth = 213,
        Switch_RightStick_DPadSouth = 214,
        Switch_RightStick_DPadWest = 215,
        Switch_RightStick_DPadEast = 216,
        Switch_DPad_North = 217,
        Switch_DPad_South = 218,
        Switch_DPad_West = 219,
        Switch_DPad_East = 220,
        Switch_ProGyro_Move = 221,
        Switch_ProGyro_Pitch = 222,
        Switch_ProGyro_Yaw = 223,
        Switch_ProGyro_Roll = 224,
        Switch_DPad_Move = 225,
        Switch_Reserved1 = 226,
        Switch_Reserved2 = 227,
        Switch_Reserved3 = 228,
        Switch_Reserved4 = 229,
        Switch_Reserved5 = 230,
        Switch_Reserved6 = 231,
        Switch_Reserved7 = 232,
        Switch_Reserved8 = 233,
        Switch_Reserved9 = 234,
        Switch_Reserved10 = 235,
        Switch_RightGyro_Move = 236,
        Switch_RightGyro_Pitch = 237,
        Switch_RightGyro_Yaw = 238,
        Switch_RightGyro_Roll = 239,
        Switch_LeftGyro_Move = 240,
        Switch_LeftGyro_Pitch = 241,
        Switch_LeftGyro_Yaw = 242,
        Switch_LeftGyro_Roll = 243,
        Switch_LeftGrip_Lower = 244,
        Switch_LeftGrip_Upper = 245,
        Switch_RightGrip_Lower = 246,
        Switch_RightGrip_Upper = 247,
        Switch_JoyConButton_N = 248,
        Switch_JoyConButton_E = 249,
        Switch_JoyConButton_S = 250,
        Switch_JoyConButton_W = 251,
        Switch_Reserved15 = 252,
        Switch_Reserved16 = 253,
        Switch_Reserved17 = 254,
        Switch_Reserved18 = 255,
        Switch_Reserved19 = 256,
        Switch_Reserved20 = 257,
        PS5_X = 258,
        PS5_Circle = 259,
        PS5_Triangle = 260,
        PS5_Square = 261,
        PS5_LeftBumper = 262,
        PS5_RightBumper = 263,
        PS5_Option = 264,
        PS5_Create = 265,
        PS5_Mute = 266,
        PS5_LeftPad_Touch = 267,
        PS5_LeftPad_Swipe = 268,
        PS5_LeftPad_Click = 269,
        PS5_LeftPad_DPadNorth = 270,
        PS5_LeftPad_DPadSouth = 271,
        PS5_LeftPad_DPadWest = 272,
        PS5_LeftPad_DPadEast = 273,
        PS5_RightPad_Touch = 274,
        PS5_RightPad_Swipe = 275,
        PS5_RightPad_Click = 276,
        PS5_RightPad_DPadNorth = 277,
        PS5_RightPad_DPadSouth = 278,
        PS5_RightPad_DPadWest = 279,
        PS5_RightPad_DPadEast = 280,
        PS5_CenterPad_Touch = 281,
        PS5_CenterPad_Swipe = 282,
        PS5_CenterPad_Click = 283,
        PS5_CenterPad_DPadNorth = 284,
        PS5_CenterPad_DPadSouth = 285,
        PS5_CenterPad_DPadWest = 286,
        PS5_CenterPad_DPadEast = 287,
        PS5_LeftTrigger_Pull = 288,
        PS5_LeftTrigger_Click = 289,
        PS5_RightTrigger_Pull = 290,
        PS5_RightTrigger_Click = 291,
        PS5_LeftStick_Move = 292,
        PS5_LeftStick_Click = 293,
        PS5_LeftStick_DPadNorth = 294,
        PS5_LeftStick_DPadSouth = 295,
        PS5_LeftStick_DPadWest = 296,
        PS5_LeftStick_DPadEast = 297,
        PS5_RightStick_Move = 298,
        PS5_RightStick_Click = 299,
        PS5_RightStick_DPadNorth = 300,
        PS5_RightStick_DPadSouth = 301,
        PS5_RightStick_DPadWest = 302,
        PS5_RightStick_DPadEast = 303,
        PS5_DPad_North = 304,
        PS5_DPad_South = 305,
        PS5_DPad_West = 306,
        PS5_DPad_East = 307,
        PS5_Gyro_Move = 308,
        PS5_Gyro_Pitch = 309,
        PS5_Gyro_Yaw = 310,
        PS5_Gyro_Roll = 311,
        PS5_DPad_Move = 312,
        PS5_LeftGrip = 313,
        PS5_RightGrip = 314,
        PS5_LeftFn = 315,
        PS5_RightFn = 316,
        PS5_Reserved5 = 317,
        PS5_Reserved6 = 318,
        PS5_Reserved7 = 319,
        PS5_Reserved8 = 320,
        PS5_Reserved9 = 321,
        PS5_Reserved10 = 322,
        PS5_Reserved11 = 323,
        PS5_Reserved12 = 324,
        PS5_Reserved13 = 325,
        PS5_Reserved14 = 326,
        PS5_Reserved15 = 327,
        PS5_Reserved16 = 328,
        PS5_Reserved17 = 329,
        PS5_Reserved18 = 330,
        PS5_Reserved19 = 331,
        PS5_Reserved20 = 332,
        SteamDeck_A = 333,
        SteamDeck_B = 334,
        SteamDeck_X = 335,
        SteamDeck_Y = 336,
        SteamDeck_L1 = 337,
        SteamDeck_R1 = 338,
        SteamDeck_Menu = 339,
        SteamDeck_View = 340,
        SteamDeck_LeftPad_Touch = 341,
        SteamDeck_LeftPad_Swipe = 342,
        SteamDeck_LeftPad_Click = 343,
        SteamDeck_LeftPad_DPadNorth = 344,
        SteamDeck_LeftPad_DPadSouth = 345,
        SteamDeck_LeftPad_DPadWest = 346,
        SteamDeck_LeftPad_DPadEast = 347,
        SteamDeck_RightPad_Touch = 348,
        SteamDeck_RightPad_Swipe = 349,
        SteamDeck_RightPad_Click = 350,
        SteamDeck_RightPad_DPadNorth = 351,
        SteamDeck_RightPad_DPadSouth = 352,
        SteamDeck_RightPad_DPadWest = 353,
        SteamDeck_RightPad_DPadEast = 354,
        SteamDeck_L2_SoftPull = 355,
        SteamDeck_L2 = 356,
        SteamDeck_R2_SoftPull = 357,
        SteamDeck_R2 = 358,
        SteamDeck_LeftStick_Move = 359,
        SteamDeck_L3 = 360,
        SteamDeck_LeftStick_DPadNorth = 361,
        SteamDeck_LeftStick_DPadSouth = 362,
        SteamDeck_LeftStick_DPadWest = 363,
        SteamDeck_LeftStick_DPadEast = 364,
        SteamDeck_LeftStick_Touch = 365,
        SteamDeck_RightStick_Move = 366,
        SteamDeck_R3 = 367,
        SteamDeck_RightStick_DPadNorth = 368,
        SteamDeck_RightStick_DPadSouth = 369,
        SteamDeck_RightStick_DPadWest = 370,
        SteamDeck_RightStick_DPadEast = 371,
        SteamDeck_RightStick_Touch = 372,
        SteamDeck_L4 = 373,
        SteamDeck_R4 = 374,
        SteamDeck_L5 = 375,
        SteamDeck_R5 = 376,
        SteamDeck_DPad_Move = 377,
        SteamDeck_DPad_North = 378,
        SteamDeck_DPad_South = 379,
        SteamDeck_DPad_West = 380,
        SteamDeck_DPad_East = 381,
        SteamDeck_Gyro_Move = 382,
        SteamDeck_Gyro_Pitch = 383,
        SteamDeck_Gyro_Yaw = 384,
        SteamDeck_Gyro_Roll = 385,
        SteamDeck_Reserved1 = 386,
        SteamDeck_Reserved2 = 387,
        SteamDeck_Reserved3 = 388,
        SteamDeck_Reserved4 = 389,
        SteamDeck_Reserved5 = 390,
        SteamDeck_Reserved6 = 391,
        SteamDeck_Reserved7 = 392,
        SteamDeck_Reserved8 = 393,
        SteamDeck_Reserved9 = 394,
        SteamDeck_Reserved10 = 395,
        SteamDeck_Reserved11 = 396,
        SteamDeck_Reserved12 = 397,
        SteamDeck_Reserved13 = 398,
        SteamDeck_Reserved14 = 399,
        SteamDeck_Reserved15 = 400,
        SteamDeck_Reserved16 = 401,
        SteamDeck_Reserved17 = 402,
        SteamDeck_Reserved18 = 403,
        SteamDeck_Reserved19 = 404,
        SteamDeck_Reserved20 = 405,
        Horipad_M1 = 406,
        Horipad_M2 = 407,
        Horipad_L4 = 408,
        Horipad_R4 = 409,
        LenovoLegionGo_A = 410,
        LenovoLegionGo_B = 411,
        LenovoLegionGo_X = 412,
        LenovoLegionGo_Y = 413,
        LenovoLegionGo_LB = 414,
        LenovoLegionGo_RB = 415,
        LenovoLegionGo_Menu = 416,
        LenovoLegionGo_View = 417,
        LenovoLegionGo_LeftPad_Touch = 418,
        LenovoLegionGo_LeftPad_Swipe = 419,
        LenovoLegionGo_LeftPad_Click = 420,
        LenovoLegionGo_LeftPad_DPadNorth = 421,
        LenovoLegionGo_LeftPad_DPadSouth = 422,
        LenovoLegionGo_LeftPad_DPadWest = 423,
        LenovoLegionGo_LeftPad_DPadEast = 424,
        LenovoLegionGo_RightPad_Touch = 425,
        LenovoLegionGo_RightPad_Swipe = 426,
        LenovoLegionGo_RightPad_Click = 427,
        LenovoLegionGo_RightPad_DPadNorth = 428,
        LenovoLegionGo_RightPad_DPadSouth = 429,
        LenovoLegionGo_RightPad_DPadWest = 430,
        LenovoLegionGo_RightPad_DPadEast = 431,
        LenovoLegionGo_LT_SoftPull = 432,
        LenovoLegionGo_LT = 433,
        LenovoLegionGo_RT_SoftPull = 434,
        LenovoLegionGo_RT = 435,
        LenovoLegionGo_LeftStick_Move = 436,
        LenovoLegionGo_LS = 437,
        LenovoLegionGo_LeftStick_DPadNorth = 438,
        LenovoLegionGo_LeftStick_DPadSouth = 439,
        LenovoLegionGo_LeftStick_DPadWest = 440,
        LenovoLegionGo_LeftStick_DPadEast = 441,
        LenovoLegionGo_RightStick_Move = 442,
        LenovoLegionGo_RS = 443,
        LenovoLegionGo_RightStick_DPadNorth = 444,
        LenovoLegionGo_RightStick_DPadSouth = 445,
        LenovoLegionGo_RightStick_DPadWest = 446,
        LenovoLegionGo_RightStick_DPadEast = 447,
        LenovoLegionGo_Y1 = 448,
        LenovoLegionGo_Y2 = 449,
        LenovoLegionGo_DPad_Move = 450,
        LenovoLegionGo_DPad_North = 451,
        LenovoLegionGo_DPad_South = 452,
        LenovoLegionGo_DPad_West = 453,
        LenovoLegionGo_DPad_East = 454,
        LenovoLegionGo_Gyro_Move = 455,
        LenovoLegionGo_Gyro_Pitch = 456,
        LenovoLegionGo_Gyro_Yaw = 457,
        LenovoLegionGo_Gyro_Roll = 458,
        LenovoLegionGo_Reserved1 = 459,
        LenovoLegionGo_Reserved2 = 460,
        LenovoLegionGo_Reserved3 = 461,
        LenovoLegionGo_Reserved4 = 462,
        LenovoLegionGo_Reserved5 = 463,
        LenovoLegionGo_Reserved6 = 464,
        LenovoLegionGo_Reserved7 = 465,
        LenovoLegionGo_Reserved8 = 466,
        LenovoLegionGo_Reserved9 = 467,
        LenovoLegionGo_Reserved10 = 468,
        LenovoLegionGo_Reserved11 = 469,
        LenovoLegionGo_Reserved12 = 470,
        LenovoLegionGo_Reserved13 = 471,
        LenovoLegionGo_Reserved14 = 472,
        LenovoLegionGo_Reserved15 = 473,
        LenovoLegionGo_Reserved16 = 474,
        LenovoLegionGo_Reserved17 = 475,
        LenovoLegionGo_Reserved18 = 476,
        LenovoLegionGo_Reserved19 = 477,
        LenovoLegionGo_Reserved20 = 478,
        Generic_L4 = 479,
        Generic_R4 = 480,
        Generic_L5 = 481,
        Generic_R5 = 482,
        Generic_PL = 483,
        Generic_PR = 484,
        Generic_C = 485,
        Generic_Z = 486,
        Generic_MISC1 = 487,
        Generic_MISC2 = 488,
        Generic_MISC3 = 489,
        Generic_MISC4 = 490,
        Generic_MISC5 = 491,
        Generic_MISC6 = 492,
        Generic_MISC7 = 493,
        Generic_MISC8 = 494,
        Count = 495,
        MaximumPossibleValue = 32767
    };

    enum class SteamInputTriggerEffectTriggerMask : std::uint8_t
    {
        L2 = 1,
        R2 = 2
    };

    enum class SteamInputTriggerEffectMode : std::int32_t
    {
        OFF = 0,
        FEEDBACK = 1,
        WEAPON = 2,
        VIBRATION = 3,
        MULTIPLE_POSITION_FEEDBACK = 4,
        SLOPE_FEEDBACK = 5,
        MULTIPLE_POSITION_VIBRATION = 6
    };

    enum class SteamLeaderboardDataRequest : std::int64_t
    {
        Global = 0,
        GlobalAroundUser = 1,
        Friends = 2
    };

    enum class SteamLeaderboardSortMethod : std::int64_t
    {
        None = 0,
        Ascending = 1,
        Descending = 2
    };

    enum class SteamLeaderboardDisplayType : std::int64_t
    {
        None = 0,
        Numeric = 1,
        TimeSeconds = 2,
        TimeMilliSeconds = 3
    };

    enum class SteamLeaderboardUploadScoreMethod : std::int64_t
    {
        None = 0,
        KeepBest = 1,
        ForceUpdate = 2
    };

    enum class SteamMusicPlaybackStatus : std::int64_t
    {
        Undefined = 0,
        Playing = 1,
        Paused = 2,
        Idle = 3
    };

    enum class SteamTimelineGameMode : std::int64_t
    {
        Invalid = 0,
        Playing = 1,
        Staging = 2,
        Menus = 3,
        LoadingScreen = 4
    };

    enum class SteamTimelineEventClipPriority : std::int64_t
    {
        Invalid = 0,
        None = 1,
        Standard = 2,
        Featured = 3
    };

    enum class SteamInventoryItemFlags : std::int64_t
    {
        NoTrade = 1,
        Removed = 256,
        Consumed = 512
    };

    enum class SteamRemoteStoragePlatform : std::int64_t
    {
        None = 0,
        Windows = 1,
        OSX = 2,
        PS3 = 4,
        Linux = 8,
        Switch = 16,
        Android = 32,
        IOS = 64,
        All = -1
    };

    enum class SteamRemoteStorageUgcReadAction : std::int64_t
    {
        ContinueReadingUntilFinished = 0,
        ContinueReading = 1,
        Close = 2
    };

    enum class SteamRemoteStorageWorkshopFileType : std::int64_t
    {
        Community = 0,
        Microtransaction = 1,
        Collection = 2,
        Art = 3,
        Video = 4,
        Screenshot = 5,
        Game = 6,
        Software = 7,
        Concept = 8,
        WebGuide = 9,
        IntegratedGuide = 10,
        Merch = 11,
        ControllerBinding = 12,
        SteamworksAccessInvite = 13,
        SteamVideo = 14,
        GameManagedItem = 15
    };

    enum class SteamRemoteStorageLocalFileChangeType : std::int64_t
    {
        Invalid = 0,
        FileUpdated = 1,
        FileDeleted = 2
    };

    enum class SteamRemoteStorageFilePathType : std::int64_t
    {
        Invalid = 0,
        Absolute = 1,
        APIFilename = 2
    };

    enum class SteamMatchmakingLobbyType : std::int64_t
    {
        Private = 0,
        FriendsOnly = 1,
        Public = 2,
        Invisible = 3,
        PrivateUnique = 4
    };

    enum class SteamMatchmakingLobbyComparison : std::int64_t
    {
        EqualToOrLessThan = -2,
        LessThan = -1,
        Equal = 0,
        GreaterThan = 1,
        EqualToOrGreaterThan = 2,
        NotEqual = 3
    };

    enum class SteamMatchmakingLobbyDistanceFilter : std::int64_t
    {
        Close = 0,
        Default = 1,
        Far = 2,
        Worldwide = 3
    };

    enum class SteamMatchmakingChatMemberStateChange : std::int64_t
    {
        Entered = 1,
        Left = 2,
        Disconnected = 4,
        Kicked = 8,
        Banned = 16
    };

    enum class SteamMatchmakingChatRoomEnterResponse : std::int64_t
    {
        Success = 1,
        DoesntExist = 2,
        NotAllowed = 3,
        Full = 4,
        Error = 5,
        Banned = 6,
        Limited = 7,
        ClanDisabled = 8,
        CommunityBan = 9,
        MemberBlockedYou = 10,
        YouBlockedMember = 11,
        RatelimitExceeded = 15
    };

    enum class SteamNetworkingConnectionEnd : std::int64_t
    {
        Invalid = 0,
        App_Min = 1000,
        App_Generic = 1000,
        App_Max = 1999,
        AppException_Min = 2000,
        AppException_Generic = 2000,
        AppException_Max = 2999,
        Local_Min = 3000,
        Local_OfflineMode = 3001,
        Local_ManyRelayConnectivity = 3002,
        Local_HostedServerPrimaryRelay = 3003,
        Local_NetworkConfig = 3004,
        Local_Rights = 3005,
        Local_P2P_ICE_NoPublicAddresses = 3006,
        Local_Max = 3999,
        Remote_Min = 4000,
        Remote_Timeout = 4001,
        Remote_BadCrypt = 4002,
        Remote_BadCert = 4003,
        Remote_BadProtocolVersion = 4006,
        Remote_P2P_ICE_NoPublicAddresses = 4007,
        Remote_Max = 4999,
        Misc_Min = 5000,
        Misc_Generic = 5001,
        Misc_InternalError = 5002,
        Misc_Timeout = 5003,
        Misc_SteamConnectivity = 5005,
        Misc_NoRelaySessionsToClient = 5006,
        Misc_P2P_Rendezvous = 5008,
        Misc_P2P_NAT_Firewall = 5009,
        Misc_PeerSentNoConnection = 5010,
        Misc_Max = 5999
    };

    enum class SteamNetworkingConnectionState : std::int64_t
    {
        None = 0,
        Connecting = 1,
        FindingRoute = 2,
        Connected = 3,
        ClosedByPeer = 4,
        ProblemDetectedLocally = 5,
        FinWait = -1,
        Linger = -2,
        Dead = -3
    };

    enum class SteamNetworkingSendFlags : std::int64_t
    {
        Unreliable = 0,
        NoNagle = 1,
        UnreliableNoNagle = 1,
        NoDelay = 4,
        UnreliableNoDelay = 5,
        Reliable = 8,
        ReliableNoNagle = 9,
        UseCurrentThread = 16,
        AutoRestartBrokenSession = 32
    };

    enum class SteamNetworkingConfigValue : std::int64_t
    {
        Invalid = 0,
        TimeoutInitial = 24,
        TimeoutConnected = 25,
        SendBufferSize = 9,
        RecvBufferSize = 47,
        RecvBufferMessages = 48,
        RecvMaxMessageSize = 49,
        RecvMaxSegmentsPerPacket = 50,
        ConnectionUserData = 40,
        SendRateMin = 10,
        SendRateMax = 11,
        NagleTime = 12,
        IPAllowWithoutAuth = 23,
        IPLocalHostAllowWithoutAuth = 52,
        MTUSize = 32,
        MTUDataSize = 33,
        Unencrypted = 34,
        SymmetricConnect = 37,
        LocalVirtualPort = 38,
        DualWifiEnable = 39,
        EnableDiagnosticsUI = 46,
        SendTimeSincePreviousPacket = 59,
        FakePacketLossSend = 2,
        FakePacketLossRecv = 3,
        FakePacketLagSend = 4,
        FakePacketLagRecv = 5,
        FakePacketJitterSendAvg = 53,
        FakePacketJitterSendMax = 54,
        FakePacketJitterSendPct = 55,
        FakePacketJitterRecvAvg = 56,
        FakePacketJitterRecvMax = 57,
        FakePacketJitterRecvPct = 58,
        FakePacketReorderSend = 6,
        FakePacketReorderRecv = 7,
        FakePacketReorderTime = 8,
        FakePacketDupSend = 26,
        FakePacketDupRecv = 27,
        FakePacketDupTimeMax = 28,
        PacketTraceMaxBytes = 41,
        FakeRateLimitSendRate = 42,
        FakeRateLimitSendBurst = 43,
        FakeRateLimitRecvRate = 44,
        FakeRateLimitRecvBurst = 45,
        OutOfOrderCorrectionWindowMicroseconds = 51,
        P2PSTUNServerList = 103,
        P2PTransportICEEnable = 104,
        P2PTransportICEPenalty = 105,
        P2PTransportSDRPenalty = 106,
        P2PTURNServerList = 107,
        P2PTURNUserList = 108,
        P2PTURNPassList = 109,
        P2PTransportICEImplementation = 110,
        SDRClientConsecutitivePingTimeoutsFailInitial = 19,
        SDRClientConsecutitivePingTimeoutsFail = 20,
        SDRClientMinPingsBeforePingAccurate = 21,
        SDRClientSingleSocket = 22,
        SDRClientForceRelayCluster = 29,
        SDRClientDevTicket = 30,
        SDRClientForceProxyAddr = 31,
        SDRClientFakeClusterPing = 36,
        SDRClientLimitPingProbesToNearestN = 60,
        LogLevelAckRTT = 13,
        LogLevelPacketDecode = 14,
        LogLevelMessage = 15,
        LogLevelPacketGaps = 16,
        LogLevelP2PRendezvous = 17,
        LogLevelSDRRelayPings = 18,
        ECN = 999,
        SDRClientEnableTOSProbes = 998,
        LogLevelAcknowledged = 13,
        LogLevelAlerts = 14
    };

    enum class SteamNetworkingConnectionInfoFlags : std::int64_t
    {
        Unauthenticated = 1,
        Unencrypted = 2,
        LoopbackBuffers = 4,
        Fast = 8,
        Relayed = 16,
        DualWifi = 32
    };

    enum class SteamNetworkingPing : std::int64_t
    {
        Failed = -1,
        Unknown = -2
    };

    enum class SteamNetworkingConfigScope : std::int64_t
    {
        Global = 1,
        SocketsInterface = 2,
        ListenSocket = 3,
        Connection = 4
    };

    enum class SteamNetworkingConfigDataType : std::int64_t
    {
        Int32 = 1,
        Int64 = 2,
        Float = 3,
        String = 4,
        Ptr = 5
    };

    enum class SteamNetworkingGetConfigValueResult : std::int64_t
    {
        BadValue = -1,
        BadScopeObj = -2,
        BufferTooSmall = -3,
        OK = 1,
        OKInherited = 2
    };

    enum class SteamPartiesBeaconLocationType : std::int64_t
    {
        Invalid = 0,
        ChatGroup = 1,
        Max = 2
    };

    enum class SteamPartiesBeaconLocationData : std::int64_t
    {
        Invalid = 0,
        Name = 1,
        IconURLSmall = 2,
        IconURLMedium = 3,
        IconURLLarge = 4
    };

    enum class SteamRemotePlayFormFactor : std::int64_t
    {
        Unknown = 0,
        Phone = 1,
        Tablet = 2,
        Computer = 3,
        TV = 4,
        VRHeadset = 5
    };

    enum class SteamRemotePlayInputType : std::int64_t
    {
        Unknown = 0,
        MouseMotion = 1,
        MouseButtonDown = 2,
        MouseButtonUp = 3,
        MouseWheel = 4,
        KeyDown = 5,
        KeyUp = 6
    };

    enum class SteamRemotePlayMouseButton : std::int64_t
    {
        None = 0,
        Left = 1,
        Right = 2,
        Middle = 16,
        X1 = 32,
        X2 = 64
    };

    enum class SteamRemotePlayMouseWheelDirection : std::int64_t
    {
        None = 0,
        Up = 1,
        Down = 2,
        Left = 3,
        Right = 4
    };

    enum class SteamRemotePlayKeyModifier : std::int64_t
    {
        None = 0,
        LeftShift = 1,
        RightShift = 2,
        LeftControl = 64,
        RightControl = 128,
        LeftAlt = 256,
        RightAlt = 512,
        LeftGUI = 1024,
        RightGUI = 2048,
        NumLock = 4096,
        CapsLock = 8192
    };

    enum class SteamRemotePlayScancode : std::int64_t
    {
        Unknown = 0,
        A = 4,
        B = 5,
        C = 6,
        D = 7,
        E = 8,
        F = 9,
        G = 10,
        H = 11,
        I = 12,
        J = 13,
        K = 14,
        L = 15,
        M = 16,
        N = 17,
        O = 18,
        P = 19,
        Q = 20,
        R = 21,
        S = 22,
        T = 23,
        U = 24,
        V = 25,
        W = 26,
        X = 27,
        Y = 28,
        Z = 29,
        Num1 = 30,
        Num2 = 31,
        Num3 = 32,
        Num4 = 33,
        Num5 = 34,
        Num6 = 35,
        Num7 = 36,
        Num8 = 37,
        Num9 = 38,
        Num0 = 39,
        Return = 40,
        Escape = 41,
        Backspace = 42,
        Tab = 43,
        Space = 44,
        Minus = 45,
        Equals = 46,
        LeftBracket = 47,
        RightBracket = 48,
        Backslash = 49,
        Semicolon = 51,
        Apostrophe = 52,
        Grave = 53,
        Comma = 54,
        Period = 55,
        Slash = 56,
        CapsLock = 57,
        F1 = 58,
        F2 = 59,
        F3 = 60,
        F4 = 61,
        F5 = 62,
        F6 = 63,
        F7 = 64,
        F8 = 65,
        F9 = 66,
        F10 = 67,
        F11 = 68,
        F12 = 69,
        Insert = 73,
        Home = 74,
        PageUp = 75,
        Delete = 76,
        End = 77,
        PageDown = 78,
        Right = 79,
        Left = 80,
        Down = 81,
        Up = 82,
        KeypadDivide = 84,
        KeypadMultiply = 85,
        KeypadMinus = 86,
        KeypadPlus = 87,
        KeypadEnter = 88,
        Keypad1 = 89,
        Keypad2 = 90,
        Keypad3 = 91,
        Keypad4 = 92,
        Keypad5 = 93,
        Keypad6 = 94,
        Keypad7 = 95,
        Keypad8 = 96,
        Keypad9 = 97,
        Keypad0 = 98,
        KeypadPeriod = 99,
        LeftControl = 224,
        LeftShift = 225,
        LeftAlt = 226,
        LeftGUI = 227,
        RightControl = 228,
        RightShift = 229,
        RightAlt = 230,
        RightGUI = 231
    };

}


namespace gm_structs
{
    struct SteamId;
    struct SteamFriendsGetFollowerCountResult;
    struct SteamFriendsIsFollowingResult;
    struct SteamFriendsEnumerateFollowingListResult;
    struct SteamFriendsRequestClanOfficerListResult;
    struct SteamFriendsDownloadClanActivityCountsResult;
    struct SteamFriendsAvatarImageLoaded;
    struct SteamFriendsClanActivityCounts;
    struct SteamFriendsClanChatMessage;
    struct SteamFriendsFriendGamePlayed;
    struct SteamFriendsFriendMessage;
    struct SteamFriendsPersonaStateChange;
    struct SteamFriendsGameOverlayActivated;
    struct SteamFriendsGameRichPresenceJoinRequested;
    struct SteamFriendsGameLobbyJoinRequested;
    struct SteamFriendsFriendRichPresenceUpdate;
    struct SteamFriendsGameServerChangeRequested;
    struct SteamAppsOwnershipTicket;
    struct SteamAppsFileDetailsResult;
    struct SteamAppsDlcData;
    struct SteamAppsIsTimedTrialResult;
    struct SteamAppsNumBetas;
    struct SteamAppsBetaInfo;
    struct SteamAppsDlcDownloadProgress;
    struct SteamAppsDlcInstalled;
    struct SteamScreenshotsScreenshotReady;
    struct SteamUserStoreAuthUrlResponse;
    struct SteamUserEncryptedAppTicketResponse;
    struct SteamUserDurationControl;
    struct SteamUserMarketEligibilityResponse;
    struct SteamUserAuthSessionTicket;
    struct SteamUserGetAuthSessionTicketResponse;
    struct SteamUserAvailableVoice;
    struct SteamUserGetVoiceResult;
    struct SteamUserDecompressVoiceResult;
    struct SteamUserGetTicketForWebApiResponse;
    struct SteamUserValidateAuthTicketResponse;
    struct SteamUserSteamServersDisconnected;
    struct SteamUserSteamServerConnectFailure;
    struct SteamUserClientGameServerDeny;
    struct SteamUserMicroTxnAuthorizationResponse;
    struct SteamUtilsCheckFileSignatureResult;
    struct SteamUtilsLowBatteryPower;
    struct SteamUtilsSteamApiCallCompleted;
    struct SteamUtilsImageSize;
    struct SteamUtilsFilterTextResult;
    struct SteamUtilsGamepadTextInputDismissed;
    struct SteamUtilsWarningMessage;
    struct SteamUgcItemDownloadInfo;
    struct SteamUgcItemInstallInfo;
    struct SteamUgcItemUpdateProgress;
    struct SteamUgcQueryResult;
    struct SteamUgcAdditionalPreview;
    struct SteamUgcKeyValueTag;
    struct SteamUgcItemInstalled;
    struct SteamUgcUserSubscribedItemsListChanged;
    struct SteamUgcQueryCompleted;
    struct SteamUgcCreateItemResult;
    struct SteamUgcSubmitItemUpdateResult;
    struct SteamUgcSubscribeItemResult;
    struct SteamUgcUnsubscribeItemResult;
    struct SteamUgcFavoriteItemsListChanged;
    struct SteamUgcSetUserItemVoteResult;
    struct SteamUgcGetUserItemVoteResult;
    struct SteamUgcSupportedGameVersionData;
    struct SteamUgcDeleteItemResult;
    struct SteamUgcAddAppDependencyResult;
    struct SteamUgcRemoveAppDependencyResult;
    struct SteamUgcAddUGCDependencyResult;
    struct SteamUgcRemoveUGCDependencyResult;
    struct SteamUgcGetAppDependenciesResult;
    struct SteamUgcStartPlaytimeTrackingResult;
    struct SteamUgcStopPlaytimeTrackingResult;
    struct SteamUgcDownloadItemResult;
    struct SteamUgcWorkshopEULAStatusResult;
    struct SteamInputAnalogActionData;
    struct SteamInputDigitalActionData;
    struct SteamInputMotionData;
    struct SteamInputActionOrigins;
    struct SteamInputDeviceBindingRevision;
    struct SteamInputTriggerEffectFeedbackParam;
    struct SteamInputTriggerEffectWeaponParam;
    struct SteamInputTriggerEffectVibrationParam;
    struct SteamInputTriggerEffectMultiplePositionFeedbackParam;
    struct SteamInputTriggerEffectSlopeFeedbackParam;
    struct SteamInputTriggerEffectMultiplePositionVibrationParam;
    struct SteamInputDeviceEvent;
    struct SteamInputConfigurationLoaded;
    struct SteamInputGamepadSlotChange;
    struct SteamInputActionEvent;
    struct SteamUserStatsAchievementAndUnlockTime;
    struct SteamUserStatsMostAchievedAchievementInfo;
    struct SteamUserStatsDownloadedLeaderboardEntry;
    struct SteamUserStatsLeaderboardFindResult;
    struct SteamUserStatsScoresDownloadedResult;
    struct SteamUserStatsScoreUploadedResult;
    struct SteamUserStatsNumberOfCurrentPlayersResult;
    struct SteamUserStatsGlobalAchievementPercentagesReadyResult;
    struct SteamUserStatsGlobalStatsReceivedResult;
    struct SteamUserStatsAttachLeaderboardUgcResult;
    struct SteamUserStatsAchievementIconFetched;
    struct SteamUserStatsUnloaded;
    struct SteamUserStatsUserStatsReceived;
    struct SteamUserStatsUserStatsStored;
    struct SteamUserStatsUserAchievementStored;
    struct SteamUserStatsIntMinMax;
    struct SteamUserStatsFloatMinMax;
    struct SteamMusicPlaybackStatusHasChanged;
    struct SteamMusicVolumeHasChanged;
    struct SteamTimelineGamePhaseRecordingExists;
    struct SteamTimelineEventRecordingExists;
    struct SteamInventoryItemDefQuantity;
    struct SteamInventoryItemInstanceQuantity;
    struct SteamInventoryItemWithPrice;
    struct SteamInventoryItemDetails;
    struct SteamInventoryDeserializeResult;
    struct SteamInventoryItemPrice;
    struct SteamInventoryResultReady;
    struct SteamInventoryFullUpdate;
    struct SteamInventoryStartPurchaseResult;
    struct SteamInventoryEligiblePromoItemDefIdsResult;
    struct SteamInventoryRequestPricesResult;
    struct SteamRemoteStorageFileNameAndSize;
    struct SteamRemoteStorageQuota;
    struct SteamRemoteStorageUgcDetails;
    struct SteamRemoteStorageFileShareResult;
    struct SteamRemoteStorageFileWriteAsyncResult;
    struct SteamRemoteStorageDownloadUgcResult;
    struct SteamRemoteStoragePublishedFileSubscribed;
    struct SteamRemoteStoragePublishedFileUnsubscribed;
    struct SteamRemoteStorageLocalFileChange;
    struct SteamMatchmakingLobbyCreated;
    struct SteamMatchmakingLobbyEnter;
    struct SteamMatchmakingLobbyMatchList;
    struct SteamMatchmakingLobbyDataUpdate;
    struct SteamMatchmakingLobbyChatUpdate;
    struct SteamMatchmakingLobbyChatMsg;
    struct SteamMatchmakingLobbyGameCreated;
    struct SteamMatchmakingLobbyInvite;
    struct SteamMatchmakingLobbyDataEntry;
    struct SteamMatchmakingLobbyChatEntry;
    struct SteamMatchmakingLobbyGameServer;
    struct SteamMatchmakingFavoriteGame;
    struct SteamNetworkingMessagesSessionRequest;
    struct SteamNetworkingMessagesSessionFailed;
    struct SteamNetworkingMessage;
    struct SteamNetworkingSocketsConnectionInfo;
    struct SteamNetworkingAuthenticationStatus;
    struct SteamNetworkingIdentity;
    struct SteamNetworkingSendResult;
    struct SteamNetworkingRealTimeLaneStatus;
    struct SteamNetworkingRelayNetworkStatus;
    struct SteamNetworkingPingLocation;
    struct SteamNetworkingDataCenterPing;
    struct SteamNetworkingConfigOption;
    struct SteamNetworkingConfigValueResult;
    struct SteamNetworkingConfigValueInfo;
    struct SteamPartiesBeaconLocation;
    struct SteamPartiesCreateBeaconResult;
    struct SteamPartiesJoinPartyResult;
    struct SteamPartiesChangeNumOpenSlotsResult;
    struct SteamPartiesReservationNotification;
    struct SteamPartiesBeaconDetails;
    struct SteamRemotePlaySessionInfo;
    struct SteamRemotePlaySessionChanged;
    struct SteamRemotePlaySessionAvatarLoaded;
    struct SteamRemotePlayInput;
    struct SteamRemotePlayTogetherGuestInvite;
    struct SteamInputTriggerEffectCommandData;
    struct SteamNetworkingSocketsStatusChanged;
    struct SteamNetworkingRealTimeStatus;
    struct SteamInputTriggerEffectCommand;
    struct SteamInputTriggerEffectParam;

    struct SteamId
    {
        std::uint64_t id64;
        std::uint32_t account_id;
        std::uint32_t account_instance;
        gm_enums::SteamApiUniverse universe;
        gm_enums::SteamApiAccountType account_type;
        bool is_valid;
        bool is_lobby;
        bool is_individual;
        bool is_game_server;
        bool is_anon_game_server;
        bool is_anon_user;
        bool is_content_server;
        bool is_clan;
        bool is_chat;
    };

    struct SteamFriendsGetFollowerCountResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t steam_id;
        std::int32_t count;
    };

    struct SteamFriendsIsFollowingResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t steam_id;
        bool is_following;
    };

    struct SteamFriendsEnumerateFollowingListResult
    {
        gm_enums::SteamApiResult result;
        std::vector<std::uint64_t> steam_ids;
        std::int32_t total_result_count;
    };

    struct SteamFriendsRequestClanOfficerListResult
    {
        gm_enums::SteamApiResult result;
        bool success;
        std::uint64_t clan_id;
        std::int32_t officers;
    };

    struct SteamFriendsDownloadClanActivityCountsResult
    {
        bool result;
    };

    struct SteamFriendsAvatarImageLoaded
    {
        std::uint64_t steam_id_64;
        std::int32_t image_handle;
        std::int32_t width;
        std::int32_t height;
    };

    struct SteamFriendsClanActivityCounts
    {
        std::int32_t online;
        std::int32_t in_game;
        std::int32_t chatting;
    };

    struct SteamFriendsClanChatMessage
    {
        std::string text;
        gm_enums::SteamFriendsChatEntryType entry_type;
        std::uint64_t chatter_steam_id_64;
    };

    struct SteamFriendsFriendGamePlayed
    {
        std::uint64_t game_id;
        std::uint32_t game_ip_v4;
        std::uint32_t game_port;
        std::uint32_t query_port;
        std::uint64_t lobby_steam_id_64;
    };

    struct SteamFriendsFriendMessage
    {
        gm_enums::SteamFriendsChatEntryType entry_type;
        std::optional<std::string> data;
    };

    struct SteamFriendsPersonaStateChange
    {
        std::uint64_t steam_id;
        gm_enums::SteamFriendsPersonaChange change_flags;
    };

    struct SteamFriendsGameOverlayActivated
    {
        bool active;
        bool user_initiated;
        std::uint32_t app_id;
    };

    struct SteamFriendsGameRichPresenceJoinRequested
    {
        std::uint64_t steam_id_friend;
        std::string connect_string;
    };

    struct SteamFriendsGameLobbyJoinRequested
    {
        std::uint64_t steam_id_friend;
        std::uint64_t steam_id_lobby;
    };

    struct SteamFriendsFriendRichPresenceUpdate
    {
        std::uint64_t steam_id_friend;
        std::uint32_t app_id;
    };

    struct SteamFriendsGameServerChangeRequested
    {
        std::string server;
        std::string password;
    };

    struct SteamAppsOwnershipTicket
    {
        std::uint32_t size;
        std::uint32_t app_id_offset;
        std::uint32_t account_id_offset;
        std::uint32_t signature_offset;
        std::uint32_t signature_size;
    };

    struct SteamAppsFileDetailsResult
    {
        gm_enums::SteamApiResult result;
        std::int64_t file_size;
        std::int32_t flags;
        std::string sha1;
    };

    struct SteamAppsDlcData
    {
        std::uint32_t app_id;
        bool available;
        std::string name;
    };

    struct SteamAppsIsTimedTrialResult
    {
        std::uint32_t seconds_allowed;
        std::uint32_t seconds_played;
    };

    struct SteamAppsNumBetas
    {
        std::int32_t total;
        std::int32_t available;
        std::int32_t private_count;
    };

    struct SteamAppsBetaInfo
    {
        gm_enums::SteamAppsBetaBranchFlags flags;
        std::uint32_t build_id;
        std::string beta_name;
        std::string description;
        std::uint32_t last_updated;
    };

    struct SteamAppsDlcDownloadProgress
    {
        std::uint64_t bytes_downloaded;
        std::uint64_t bytes_total;
    };

    struct SteamAppsDlcInstalled
    {
        std::uint32_t app_id;
    };

    struct SteamScreenshotsScreenshotReady
    {
        std::uint32_t screenshot_handle;
        gm_enums::SteamApiResult result;
    };

    struct SteamUserStoreAuthUrlResponse
    {
        gm_enums::SteamApiResult result;
        std::string url;
    };

    struct SteamUserEncryptedAppTicketResponse
    {
        gm_enums::SteamApiResult result;
    };

    struct SteamUserDurationControl
    {
        gm_enums::SteamApiResult result;
        std::uint32_t app_id;
        bool applicable;
        std::int32_t csecs_last_5h;
        gm_enums::SteamUserDurationControlProgress progress;
        gm_enums::SteamUserDurationControlNotification notification;
        std::int32_t csecs_today;
        std::int32_t csecs_remaining;
    };

    struct SteamUserMarketEligibilityResponse
    {
        gm_enums::SteamApiResult result;
        bool allowed;
        gm_enums::SteamMarketNotAllowedReasonFlags not_allowed_reason;
        std::uint32_t allowed_at_time;
        std::uint32_t day_steam_guard_required_days;
        std::uint32_t day_new_device_cooldown;
    };

    struct SteamUserAuthSessionTicket
    {
        std::uint32_t auth_ticket_handle;
        std::uint32_t ticket_size;
    };

    struct SteamUserGetAuthSessionTicketResponse
    {
        std::uint32_t auth_ticket_handle;
        gm_enums::SteamApiResult result;
    };

    struct SteamUserAvailableVoice
    {
        gm_enums::SteamApiVoiceResult result;
        std::uint32_t compressed_bytes;
        std::uint32_t uncompressed_bytes;
    };

    struct SteamUserGetVoiceResult
    {
        gm_enums::SteamApiVoiceResult result;
        std::uint32_t written_compressed;
        std::uint32_t written_uncompressed;
    };

    struct SteamUserDecompressVoiceResult
    {
        gm_enums::SteamApiVoiceResult result;
        std::uint32_t written_bytes;
    };

    struct SteamUserGetTicketForWebApiResponse
    {
        std::uint32_t auth_ticket_handle;
        gm_enums::SteamApiResult result;
        std::uint32_t ticket_size;
    };

    struct SteamUserValidateAuthTicketResponse
    {
        std::uint64_t steam_id;
        std::uint64_t owner_steam_id;
        gm_enums::SteamAuthSessionResponse auth_session_response;
    };

    struct SteamUserSteamServersDisconnected
    {
        gm_enums::SteamApiResult result;
    };

    struct SteamUserSteamServerConnectFailure
    {
        gm_enums::SteamApiResult result;
        bool still_retrying;
    };

    struct SteamUserClientGameServerDeny
    {
        std::uint32_t app_id;
        std::uint32_t game_server_ip;
        std::uint32_t game_server_port;
        bool secure;
        gm_enums::SteamApiDenyReason reason;
    };

    struct SteamUserMicroTxnAuthorizationResponse
    {
        std::uint32_t app_id;
        std::uint64_t order_id;
        bool authorized;
    };

    struct SteamUtilsCheckFileSignatureResult
    {
        gm_enums::SteamUtilsCheckFileSignature result;
    };

    struct SteamUtilsLowBatteryPower
    {
        std::uint32_t minutes_battery_left;
    };

    struct SteamUtilsSteamApiCallCompleted
    {
        std::uint64_t async_call;
        std::int32_t callback_id;
        std::uint32_t param_size;
    };

    struct SteamUtilsImageSize
    {
        std::uint32_t width;
        std::uint32_t height;
    };

    struct SteamUtilsFilterTextResult
    {
        std::int32_t characters_filtered;
        std::string filtered_text;
    };

    struct SteamUtilsGamepadTextInputDismissed
    {
        bool submitted;
        std::uint32_t submitted_text_length;
    };

    struct SteamUtilsWarningMessage
    {
        std::int32_t severity;
        std::string text;
    };

    struct SteamUgcItemDownloadInfo
    {
        std::uint64_t bytes_downloaded;
        std::uint64_t bytes_total;
    };

    struct SteamUgcItemInstallInfo
    {
        std::uint64_t size_on_disk;
        std::string folder;
        std::uint32_t timestamp;
    };

    struct SteamUgcItemUpdateProgress
    {
        gm_enums::SteamUgcItemUpdateStatus status;
        std::uint64_t bytes_processed;
        std::uint64_t bytes_total;
    };

    struct SteamUgcQueryResult
    {
        std::uint64_t published_file_id;
        std::string title;
        std::string description;
        std::uint32_t time_created;
        std::uint32_t time_updated;
        gm_enums::SteamRemoteStoragePublishedFileVisibility visibility;
        bool banned;
        bool accepted_for_use;
        bool tags_truncated;
        std::string tags;
        gm_enums::SteamApiResult result;
        gm_enums::SteamRemoteStorageWorkshopFileType file_type;
        std::uint32_t creator_app_id;
        std::uint32_t consumer_app_id;
        std::uint64_t owner_steam_id;
        std::uint32_t time_added_to_user_list;
        std::uint64_t handle_file;
        std::uint64_t handle_preview_file;
        std::string file_name;
        std::int32_t file_size;
        std::int32_t preview_file_size;
        std::string url;
        std::uint32_t votes_up;
        std::uint32_t votes_down;
        float score;
        std::uint32_t num_children;
        std::uint64_t total_files_size;
    };

    struct SteamUgcAdditionalPreview
    {
        std::string url_or_video_id;
        gm_enums::SteamUgcItemPreviewType preview_type;
        std::string original_file_name;
    };

    struct SteamUgcKeyValueTag
    {
        std::string key;
        std::string value;
    };

    struct SteamUgcItemInstalled
    {
        std::uint32_t app_id;
        std::uint64_t published_file_id;
    };

    struct SteamUgcUserSubscribedItemsListChanged
    {
        std::uint32_t app_id;
    };

    struct SteamUgcQueryCompleted
    {
        std::uint64_t query_handle;
        gm_enums::SteamApiResult result;
        std::uint32_t num_results_returned;
        std::uint32_t total_matching_results;
        bool cached_data;
    };

    struct SteamUgcCreateItemResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t published_file_id;
        bool legal_agreement_required;
    };

    struct SteamUgcSubmitItemUpdateResult
    {
        gm_enums::SteamApiResult result;
        bool legal_agreement_required;
    };

    struct SteamUgcSubscribeItemResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t published_file_id;
    };

    struct SteamUgcUnsubscribeItemResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t published_file_id;
    };

    struct SteamUgcFavoriteItemsListChanged
    {
        gm_enums::SteamApiResult result;
        std::uint64_t published_file_id;
        bool was_add_request;
    };

    struct SteamUgcSetUserItemVoteResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t published_file_id;
        bool vote_up;
    };

    struct SteamUgcGetUserItemVoteResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t published_file_id;
        bool voted_up;
        bool voted_down;
        bool vote_skipped;
    };

    struct SteamUgcSupportedGameVersionData
    {
        std::string game_branch_min;
        std::string game_branch_max;
    };

    struct SteamUgcDeleteItemResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t published_file_id;
    };

    struct SteamUgcAddAppDependencyResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t published_file_id;
        std::uint32_t app_id;
    };

    struct SteamUgcRemoveAppDependencyResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t published_file_id;
        std::uint32_t app_id;
    };

    struct SteamUgcAddUGCDependencyResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t published_file_id;
        std::uint64_t child_published_file_id;
    };

    struct SteamUgcRemoveUGCDependencyResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t published_file_id;
        std::uint64_t child_published_file_id;
    };

    struct SteamUgcGetAppDependenciesResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t published_file_id;
        std::vector<std::uint32_t> app_ids;
        std::uint32_t num_app_dependencies;
        std::uint32_t total_num_app_dependencies;
    };

    struct SteamUgcStartPlaytimeTrackingResult
    {
        gm_enums::SteamApiResult result;
    };

    struct SteamUgcStopPlaytimeTrackingResult
    {
        gm_enums::SteamApiResult result;
    };

    struct SteamUgcDownloadItemResult
    {
        std::uint32_t app_id;
        std::uint64_t published_file_id;
        gm_enums::SteamApiResult result;
    };

    struct SteamUgcWorkshopEULAStatusResult
    {
        gm_enums::SteamApiResult result;
        std::uint32_t app_id;
        std::uint32_t version;
        std::uint32_t time_action;
        bool accepted;
        bool needs_action;
    };

    struct SteamInputAnalogActionData
    {
        gm_enums::SteamInputControllerSourceMode mode;
        float x;
        float y;
        bool active;
    };

    struct SteamInputDigitalActionData
    {
        bool state;
        bool active;
    };

    struct SteamInputMotionData
    {
        float rot_quat_x;
        float rot_quat_y;
        float rot_quat_z;
        float rot_quat_w;
        float pos_accel_x;
        float pos_accel_y;
        float pos_accel_z;
        float rot_vel_x;
        float rot_vel_y;
        float rot_vel_z;
    };

    struct SteamInputActionOrigins
    {
        std::vector<gm_enums::SteamInputActionOrigin> origins;
    };

    struct SteamInputDeviceBindingRevision
    {
        std::int32_t major;
        std::int32_t minor;
    };

    struct SteamInputTriggerEffectFeedbackParam
    {
        std::uint8_t position;
        std::uint8_t strength;
    };

    struct SteamInputTriggerEffectWeaponParam
    {
        std::uint8_t start_position;
        std::uint8_t end_position;
        std::uint8_t strength;
    };

    struct SteamInputTriggerEffectVibrationParam
    {
        std::uint8_t position;
        std::uint8_t amplitude;
        std::uint8_t frequency;
    };

    struct SteamInputTriggerEffectMultiplePositionFeedbackParam
    {
        std::array<std::uint8_t, 10> strength;
    };

    struct SteamInputTriggerEffectSlopeFeedbackParam
    {
        std::uint8_t start_position;
        std::uint8_t end_position;
        std::uint8_t start_strength;
        std::uint8_t end_strength;
    };

    struct SteamInputTriggerEffectMultiplePositionVibrationParam
    {
        std::uint8_t frequency;
        std::array<std::uint8_t, 10> amplitude;
    };

    struct SteamInputDeviceEvent
    {
        std::uint64_t controller_handle;
    };

    struct SteamInputConfigurationLoaded
    {
        std::uint32_t app_id;
        std::uint64_t controller_handle;
        std::uint64_t mapping_creator;
        std::uint32_t major_revision;
        std::uint32_t minor_revision;
        bool uses_steam_input_api;
        bool uses_gamepad_api;
    };

    struct SteamInputGamepadSlotChange
    {
        std::uint32_t app_id;
        std::uint64_t controller_handle;
        gm_enums::SteamInputType device_type;
        std::int32_t old_gamepad_slot;
        std::int32_t new_gamepad_slot;
    };

    struct SteamInputActionEvent
    {
        std::uint64_t controller_handle;
        gm_enums::SteamInputActionEventType event_type;
        std::uint64_t action_handle;
        bool state;
        gm_enums::SteamInputControllerSourceMode mode;
        float x;
        float y;
        bool active;
    };

    struct SteamUserStatsAchievementAndUnlockTime
    {
        bool achieved;
        std::uint32_t unlock_time;
    };

    struct SteamUserStatsMostAchievedAchievementInfo
    {
        std::string name;
        float percent;
        bool achieved;
        std::int32_t iterator;
    };

    struct SteamUserStatsDownloadedLeaderboardEntry
    {
        std::uint64_t steam_id_user;
        std::int32_t global_rank;
        std::int32_t score;
        std::vector<std::int32_t> details;
        std::uint64_t ugc_handle;
    };

    struct SteamUserStatsLeaderboardFindResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t leaderboard_handle;
        bool leaderboard_found;
    };

    struct SteamUserStatsScoresDownloadedResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t leaderboard_handle;
        std::uint64_t entries_handle;
        std::uint32_t entry_count;
    };

    struct SteamUserStatsScoreUploadedResult
    {
        gm_enums::SteamApiResult result;
        bool success;
        std::uint64_t leaderboard_handle;
        std::int32_t score;
        bool score_changed;
        std::int32_t global_rank_new;
        std::int32_t global_rank_previous;
    };

    struct SteamUserStatsNumberOfCurrentPlayersResult
    {
        gm_enums::SteamApiResult result;
        bool success;
        std::int32_t players;
    };

    struct SteamUserStatsGlobalAchievementPercentagesReadyResult
    {
        std::uint64_t game_id;
        gm_enums::SteamApiResult result;
    };

    struct SteamUserStatsGlobalStatsReceivedResult
    {
        std::uint64_t game_id;
        gm_enums::SteamApiResult result;
    };

    struct SteamUserStatsAttachLeaderboardUgcResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t leaderboard_handle;
    };

    struct SteamUserStatsAchievementIconFetched
    {
        std::uint64_t game_id;
        std::string achievement_name;
        bool achieved;
        std::int32_t icon_handle;
    };

    struct SteamUserStatsUnloaded
    {
        std::uint64_t steam_id_user;
    };

    struct SteamUserStatsUserStatsReceived
    {
        std::uint64_t game_id;
        std::uint64_t steam_id_user;
        gm_enums::SteamApiResult result;
    };

    struct SteamUserStatsUserStatsStored
    {
        std::uint64_t game_id;
        gm_enums::SteamApiResult result;
    };

    struct SteamUserStatsUserAchievementStored
    {
        std::uint64_t game_id;
        std::string achievement_name;
        std::int32_t cur_progress;
        std::int32_t max_progress;
        bool group_achievement;
    };

    struct SteamUserStatsIntMinMax
    {
        std::int32_t min;
        std::int32_t max;
    };

    struct SteamUserStatsFloatMinMax
    {
        double min;
        double max;
    };

    struct SteamMusicPlaybackStatusHasChanged
    {
        gm_enums::SteamMusicPlaybackStatus playback_status;
    };

    struct SteamMusicVolumeHasChanged
    {
        float volume;
    };

    struct SteamTimelineGamePhaseRecordingExists
    {
        gm_enums::SteamApiResult result;
        std::string phase_id;
        std::uint64_t recording_ms;
        std::uint64_t longest_clip_ms;
        std::uint32_t clip_count;
        std::uint32_t screenshot_count;
    };

    struct SteamTimelineEventRecordingExists
    {
        gm_enums::SteamApiResult result;
        std::uint64_t event_id;
        bool recording_exists;
    };

    struct SteamInventoryItemDefQuantity
    {
        std::uint32_t itemdef_id;
        std::uint32_t quantity;
    };

    struct SteamInventoryItemInstanceQuantity
    {
        std::uint64_t item_instance_id;
        std::uint32_t quantity;
    };

    struct SteamInventoryItemWithPrice
    {
        std::uint32_t itemdef_id;
        std::int64_t current_price;
        std::int64_t base_price;
    };

    struct SteamInventoryItemDetails
    {
        std::uint64_t item_instance_id;
        std::uint32_t item_def_id;
        std::uint32_t quantity;
        gm_enums::SteamInventoryItemFlags flags;
    };

    struct SteamInventoryDeserializeResult
    {
        std::int32_t result_handle;
        gm_enums::SteamApiResult status;
    };

    struct SteamInventoryItemPrice
    {
        std::uint64_t current_price;
        std::uint64_t base_price;
    };

    struct SteamInventoryResultReady
    {
        std::int32_t result_handle;
        gm_enums::SteamApiResult result;
    };

    struct SteamInventoryFullUpdate
    {
        std::int32_t result_handle;
    };

    struct SteamInventoryStartPurchaseResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t order_id;
        std::uint64_t transaction_id;
    };

    struct SteamInventoryEligiblePromoItemDefIdsResult
    {
        gm_enums::SteamApiResult result;
        std::int32_t num_eligible_promo_item_defs;
        bool cached_data;
    };

    struct SteamInventoryRequestPricesResult
    {
        gm_enums::SteamApiResult result;
        std::string currency;
    };

    struct SteamRemoteStorageFileNameAndSize
    {
        std::string file_name;
        std::int32_t file_size;
    };

    struct SteamRemoteStorageQuota
    {
        std::uint64_t total_bytes;
        std::uint64_t available_bytes;
    };

    struct SteamRemoteStorageUgcDetails
    {
        std::uint64_t ugc_handle;
        std::uint32_t app_id;
        std::int32_t size_in_bytes;
        std::string file_name;
        std::uint64_t steam_id_owner;
    };

    struct SteamRemoteStorageFileShareResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t ugc_handle;
        std::string file_name;
    };

    struct SteamRemoteStorageFileWriteAsyncResult
    {
        gm_enums::SteamApiResult result;
    };

    struct SteamRemoteStorageDownloadUgcResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t ugc_handle;
        std::uint32_t app_id;
        std::int32_t size_in_bytes;
        std::string file_name;
        std::uint64_t steam_id_owner;
    };

    struct SteamRemoteStoragePublishedFileSubscribed
    {
        std::uint32_t app_id;
        std::uint64_t published_file_id;
    };

    struct SteamRemoteStoragePublishedFileUnsubscribed
    {
        std::uint32_t app_id;
        std::uint64_t published_file_id;
    };

    struct SteamRemoteStorageLocalFileChange
    {
        std::string file;
        gm_enums::SteamRemoteStorageLocalFileChangeType change_type;
        gm_enums::SteamRemoteStorageFilePathType path_type;
    };

    struct SteamMatchmakingLobbyCreated
    {
        gm_enums::SteamApiResult result;
        std::uint64_t lobby_id;
    };

    struct SteamMatchmakingLobbyEnter
    {
        gm_enums::SteamApiResult result;
        std::uint64_t lobby_id;
        std::uint32_t chat_permissions;
        bool locked;
        gm_enums::SteamMatchmakingChatRoomEnterResponse response;
    };

    struct SteamMatchmakingLobbyMatchList
    {
        gm_enums::SteamApiResult result;
        std::uint32_t lobbies_count;
    };

    struct SteamMatchmakingLobbyDataUpdate
    {
        std::uint64_t lobby_id;
        std::uint64_t member_id;
        bool success;
    };

    struct SteamMatchmakingLobbyChatUpdate
    {
        std::uint64_t lobby_id;
        std::uint64_t user_changed_id;
        std::uint64_t making_change_id;
        gm_enums::SteamMatchmakingChatMemberStateChange chat_member_state_change;
    };

    struct SteamMatchmakingLobbyChatMsg
    {
        std::uint64_t lobby_id;
        std::uint64_t sender_id;
        gm_enums::SteamFriendsChatEntryType chat_entry_type;
        std::uint32_t chat_id;
    };

    struct SteamMatchmakingLobbyGameCreated
    {
        std::uint64_t lobby_id;
        std::uint32_t server_ip;
        std::uint32_t server_port;
        std::uint64_t game_server_id;
    };

    struct SteamMatchmakingLobbyInvite
    {
        std::uint64_t inviter_id;
        std::uint64_t lobby_id;
        std::string game_id;
    };

    struct SteamMatchmakingLobbyDataEntry
    {
        std::string key;
        std::string value;
    };

    struct SteamMatchmakingLobbyChatEntry
    {
        std::uint32_t bytes;
        std::uint64_t sender_id;
        gm_enums::SteamFriendsChatEntryType entry_type;
    };

    struct SteamMatchmakingLobbyGameServer
    {
        std::uint32_t ip;
        std::uint32_t port;
        std::uint64_t steam_id_gs;
    };

    struct SteamMatchmakingFavoriteGame
    {
        std::uint32_t app_id;
        std::uint32_t ip;
        std::uint32_t conn_port;
        std::uint32_t query_port;
        std::uint32_t flags;
        std::uint32_t last_played_time;
    };

    struct SteamNetworkingMessagesSessionRequest
    {
        std::uint64_t steam_id_remote;
    };

    struct SteamNetworkingMessagesSessionFailed
    {
        std::uint64_t steam_id_remote;
        gm_enums::SteamNetworkingConnectionEnd end_reason;
        std::string debug_msg;
    };

    struct SteamNetworkingMessage
    {
        std::uint32_t offset;
        std::uint32_t size;
        std::uint64_t steam_id_remote;
        std::uint32_t conn;
        std::int32_t channel;
        gm_enums::SteamNetworkingSendFlags flags;
        std::uint64_t usec_time_received;
        std::uint64_t message_number;
        std::uint64_t conn_user_data;
        std::uint32_t lane;
    };

    struct SteamNetworkingSocketsConnectionInfo
    {
        std::uint64_t user_data;
        gm_enums::SteamNetworkingConnectionEnd end_reason;
        std::string end_debug;
        std::string connection_description;
        gm_enums::SteamNetworkingConnectionInfoFlags flags;
        gm_enums::SteamNetworkingConnectionState state;
        std::uint64_t steam_id_remote;
        std::string addr_remote;
    };

    struct SteamNetworkingAuthenticationStatus
    {
        gm_enums::SteamNetworkingAvailability availability;
        std::string debug_message;
    };

    struct SteamNetworkingIdentity
    {
        gm_enums::SteamNetworkingIdentityType identity_type;
        std::uint64_t steam_id;
        std::string identity_string;
    };

    struct SteamNetworkingSendResult
    {
        std::uint32_t conn;
        gm_enums::SteamApiResult result;
        std::uint64_t message_number;
    };

    struct SteamNetworkingRealTimeLaneStatus
    {
        std::int32_t pending_unreliable;
        std::int32_t pending_reliable;
        std::int32_t sent_unacked_reliable;
        std::int64_t queue_time_usec;
    };

    struct SteamNetworkingRelayNetworkStatus
    {
        gm_enums::SteamNetworkingAvailability availability;
        bool ping_measurement_in_progress;
        gm_enums::SteamNetworkingAvailability availability_network_config;
        gm_enums::SteamNetworkingAvailability availability_any_relay;
        std::string debug_message;
    };

    struct SteamNetworkingPingLocation
    {
        std::string location;
        double age;
    };

    struct SteamNetworkingDataCenterPing
    {
        std::int32_t ping;
        std::string via_relay_pop;
    };

    struct SteamNetworkingConfigOption
    {
        gm_enums::SteamNetworkingConfigValue config;
        double value;
    };

    struct SteamNetworkingConfigValueResult
    {
        gm_enums::SteamNetworkingGetConfigValueResult result;
        gm_enums::SteamNetworkingConfigDataType data_type;
        double value;
        std::string string_value;
    };

    struct SteamNetworkingConfigValueInfo
    {
        std::string name;
        gm_enums::SteamNetworkingConfigDataType data_type;
        gm_enums::SteamNetworkingConfigScope scope;
    };

    struct SteamPartiesBeaconLocation
    {
        std::uint64_t location_id;
        gm_enums::SteamPartiesBeaconLocationType location_type;
    };

    struct SteamPartiesCreateBeaconResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t beacon_id;
    };

    struct SteamPartiesJoinPartyResult
    {
        gm_enums::SteamApiResult result;
        std::uint64_t beacon_id;
        std::uint64_t beacon_owner_steam_id;
        std::string connect_string;
    };

    struct SteamPartiesChangeNumOpenSlotsResult
    {
        gm_enums::SteamApiResult result;
    };

    struct SteamPartiesReservationNotification
    {
        std::uint64_t beacon_id;
        std::uint64_t joiner_steam_id;
    };

    struct SteamPartiesBeaconDetails
    {
        std::uint64_t beacon_owner_steam_id;
        gm_enums::SteamPartiesBeaconLocationType location_type;
        std::uint64_t location_id;
        std::string metadata;
    };

    struct SteamRemotePlaySessionInfo
    {
        std::uint32_t session_id;
        std::uint64_t steam_id;
        std::uint32_t guest_id;
        bool remote_play_together;
        std::string client_name;
        gm_enums::SteamRemotePlayFormFactor client_form_factor;
        std::int32_t client_resolution_width;
        std::int32_t client_resolution_height;
    };

    struct SteamRemotePlaySessionChanged
    {
        std::uint32_t session_id;
    };

    struct SteamRemotePlaySessionAvatarLoaded
    {
        std::uint32_t session_id;
        std::int32_t image;
        std::int32_t width;
        std::int32_t height;
    };

    struct SteamRemotePlayInput
    {
        std::uint32_t session_id;
        gm_enums::SteamRemotePlayInputType type;
        bool mouse_absolute;
        double mouse_x;
        double mouse_y;
        std::int32_t mouse_delta_x;
        std::int32_t mouse_delta_y;
        gm_enums::SteamRemotePlayMouseButton mouse_button;
        gm_enums::SteamRemotePlayMouseWheelDirection wheel_direction;
        double wheel_amount;
        std::int32_t key_scancode;
        std::uint32_t key_modifiers;
        std::uint32_t key_code;
    };

    struct SteamRemotePlayTogetherGuestInvite
    {
        std::string connect_url;
    };

    struct SteamInputTriggerEffectCommandData
    {
        std::optional<gm_structs::SteamInputTriggerEffectFeedbackParam> feedback_param;
        std::optional<gm_structs::SteamInputTriggerEffectWeaponParam> weapon_param;
        std::optional<gm_structs::SteamInputTriggerEffectVibrationParam> vibration_param;
        std::optional<gm_structs::SteamInputTriggerEffectMultiplePositionFeedbackParam> multiple_position_feedback_param;
        std::optional<gm_structs::SteamInputTriggerEffectSlopeFeedbackParam> slope_feedback_param;
        std::optional<gm_structs::SteamInputTriggerEffectMultiplePositionVibrationParam> multiple_position_vibration_param;
    };

    struct SteamNetworkingSocketsStatusChanged
    {
        std::uint32_t conn;
        gm_enums::SteamNetworkingConnectionState old_state;
        gm_structs::SteamNetworkingSocketsConnectionInfo info;
    };

    struct SteamNetworkingRealTimeStatus
    {
        gm_enums::SteamNetworkingConnectionState state;
        std::int32_t ping;
        float connection_quality_local;
        float connection_quality_remote;
        float out_packets_per_sec;
        float out_bytes_per_sec;
        float in_packets_per_sec;
        float in_bytes_per_sec;
        std::int32_t send_rate_bytes_per_sec;
        std::int32_t pending_unreliable;
        std::int32_t pending_reliable;
        std::int32_t sent_unacked_reliable;
        std::int64_t queue_time_usec;
        std::vector<gm_structs::SteamNetworkingRealTimeLaneStatus> lanes;
    };

    struct SteamInputTriggerEffectCommand
    {
        gm_enums::SteamInputTriggerEffectMode mode;
        gm_structs::SteamInputTriggerEffectCommandData command_data;
    };

    struct SteamInputTriggerEffectParam
    {
        std::uint8_t trigger_mask;
        std::array<gm_structs::SteamInputTriggerEffectCommand, 2> command;
    };

}

namespace gm::wire::codec
{
    template<>
    inline void writeValue<gm_structs::SteamId>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamId& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.id64);
        gm::wire::codec::writeValue(_buf, obj.account_id);
        gm::wire::codec::writeValue(_buf, obj.account_instance);
        gm::wire::codec::writeValue(_buf, obj.universe);
        gm::wire::codec::writeValue(_buf, obj.account_type);
        gm::wire::codec::writeValue(_buf, obj.is_valid);
        gm::wire::codec::writeValue(_buf, obj.is_lobby);
        gm::wire::codec::writeValue(_buf, obj.is_individual);
        gm::wire::codec::writeValue(_buf, obj.is_game_server);
        gm::wire::codec::writeValue(_buf, obj.is_anon_game_server);
        gm::wire::codec::writeValue(_buf, obj.is_anon_user);
        gm::wire::codec::writeValue(_buf, obj.is_content_server);
        gm::wire::codec::writeValue(_buf, obj.is_clan);
        gm::wire::codec::writeValue(_buf, obj.is_chat);
    }

    template<>
    inline gm_structs::SteamId readValue<gm_structs::SteamId>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamId obj;
        obj.id64 = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.account_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.account_instance = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.universe = gm::wire::codec::readValue<gm_enums::SteamApiUniverse>(_buf);
        obj.account_type = gm::wire::codec::readValue<gm_enums::SteamApiAccountType>(_buf);
        obj.is_valid = gm::wire::codec::readValue<bool>(_buf);
        obj.is_lobby = gm::wire::codec::readValue<bool>(_buf);
        obj.is_individual = gm::wire::codec::readValue<bool>(_buf);
        obj.is_game_server = gm::wire::codec::readValue<bool>(_buf);
        obj.is_anon_game_server = gm::wire::codec::readValue<bool>(_buf);
        obj.is_anon_user = gm::wire::codec::readValue<bool>(_buf);
        obj.is_content_server = gm::wire::codec::readValue<bool>(_buf);
        obj.is_clan = gm::wire::codec::readValue<bool>(_buf);
        obj.is_chat = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsGetFollowerCountResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsGetFollowerCountResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.steam_id);
        gm::wire::codec::writeValue(_buf, obj.count);
    }

    template<>
    inline gm_structs::SteamFriendsGetFollowerCountResult readValue<gm_structs::SteamFriendsGetFollowerCountResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsGetFollowerCountResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.steam_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.count = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsIsFollowingResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsIsFollowingResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.steam_id);
        gm::wire::codec::writeValue(_buf, obj.is_following);
    }

    template<>
    inline gm_structs::SteamFriendsIsFollowingResult readValue<gm_structs::SteamFriendsIsFollowingResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsIsFollowingResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.steam_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.is_following = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsEnumerateFollowingListResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsEnumerateFollowingListResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.steam_ids);
        gm::wire::codec::writeValue(_buf, obj.total_result_count);
    }

    template<>
    inline gm_structs::SteamFriendsEnumerateFollowingListResult readValue<gm_structs::SteamFriendsEnumerateFollowingListResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsEnumerateFollowingListResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.steam_ids = gm::wire::codec::readVector<std::uint64_t>(_buf);
        obj.total_result_count = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsRequestClanOfficerListResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsRequestClanOfficerListResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.success);
        gm::wire::codec::writeValue(_buf, obj.clan_id);
        gm::wire::codec::writeValue(_buf, obj.officers);
    }

    template<>
    inline gm_structs::SteamFriendsRequestClanOfficerListResult readValue<gm_structs::SteamFriendsRequestClanOfficerListResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsRequestClanOfficerListResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.success = gm::wire::codec::readValue<bool>(_buf);
        obj.clan_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.officers = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsDownloadClanActivityCountsResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsDownloadClanActivityCountsResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamFriendsDownloadClanActivityCountsResult readValue<gm_structs::SteamFriendsDownloadClanActivityCountsResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsDownloadClanActivityCountsResult obj;
        obj.result = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsAvatarImageLoaded>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsAvatarImageLoaded& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.steam_id_64);
        gm::wire::codec::writeValue(_buf, obj.image_handle);
        gm::wire::codec::writeValue(_buf, obj.width);
        gm::wire::codec::writeValue(_buf, obj.height);
    }

    template<>
    inline gm_structs::SteamFriendsAvatarImageLoaded readValue<gm_structs::SteamFriendsAvatarImageLoaded>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsAvatarImageLoaded obj;
        obj.steam_id_64 = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.image_handle = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.width = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.height = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsClanActivityCounts>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsClanActivityCounts& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.online);
        gm::wire::codec::writeValue(_buf, obj.in_game);
        gm::wire::codec::writeValue(_buf, obj.chatting);
    }

    template<>
    inline gm_structs::SteamFriendsClanActivityCounts readValue<gm_structs::SteamFriendsClanActivityCounts>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsClanActivityCounts obj;
        obj.online = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.in_game = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.chatting = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsClanChatMessage>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsClanChatMessage& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.text);
        gm::wire::codec::writeValue(_buf, obj.entry_type);
        gm::wire::codec::writeValue(_buf, obj.chatter_steam_id_64);
    }

    template<>
    inline gm_structs::SteamFriendsClanChatMessage readValue<gm_structs::SteamFriendsClanChatMessage>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsClanChatMessage obj;
        obj.text = gm::wire::codec::readValue<std::string>(_buf);
        obj.entry_type = gm::wire::codec::readValue<gm_enums::SteamFriendsChatEntryType>(_buf);
        obj.chatter_steam_id_64 = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsFriendGamePlayed>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsFriendGamePlayed& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.game_id);
        gm::wire::codec::writeValue(_buf, obj.game_ip_v4);
        gm::wire::codec::writeValue(_buf, obj.game_port);
        gm::wire::codec::writeValue(_buf, obj.query_port);
        gm::wire::codec::writeValue(_buf, obj.lobby_steam_id_64);
    }

    template<>
    inline gm_structs::SteamFriendsFriendGamePlayed readValue<gm_structs::SteamFriendsFriendGamePlayed>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsFriendGamePlayed obj;
        obj.game_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.game_ip_v4 = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.game_port = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.query_port = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.lobby_steam_id_64 = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsFriendMessage>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsFriendMessage& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.entry_type);
        gm::wire::codec::writeValue(_buf, obj.data);
    }

    template<>
    inline gm_structs::SteamFriendsFriendMessage readValue<gm_structs::SteamFriendsFriendMessage>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsFriendMessage obj;
        obj.entry_type = gm::wire::codec::readValue<gm_enums::SteamFriendsChatEntryType>(_buf);
        obj.data = gm::wire::codec::readOptional<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsPersonaStateChange>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsPersonaStateChange& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.steam_id);
        gm::wire::codec::writeValue(_buf, obj.change_flags);
    }

    template<>
    inline gm_structs::SteamFriendsPersonaStateChange readValue<gm_structs::SteamFriendsPersonaStateChange>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsPersonaStateChange obj;
        obj.steam_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.change_flags = gm::wire::codec::readValue<gm_enums::SteamFriendsPersonaChange>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsGameOverlayActivated>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsGameOverlayActivated& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.active);
        gm::wire::codec::writeValue(_buf, obj.user_initiated);
        gm::wire::codec::writeValue(_buf, obj.app_id);
    }

    template<>
    inline gm_structs::SteamFriendsGameOverlayActivated readValue<gm_structs::SteamFriendsGameOverlayActivated>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsGameOverlayActivated obj;
        obj.active = gm::wire::codec::readValue<bool>(_buf);
        obj.user_initiated = gm::wire::codec::readValue<bool>(_buf);
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsGameRichPresenceJoinRequested>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsGameRichPresenceJoinRequested& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.steam_id_friend);
        gm::wire::codec::writeValue(_buf, obj.connect_string);
    }

    template<>
    inline gm_structs::SteamFriendsGameRichPresenceJoinRequested readValue<gm_structs::SteamFriendsGameRichPresenceJoinRequested>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsGameRichPresenceJoinRequested obj;
        obj.steam_id_friend = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.connect_string = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsGameLobbyJoinRequested>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsGameLobbyJoinRequested& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.steam_id_friend);
        gm::wire::codec::writeValue(_buf, obj.steam_id_lobby);
    }

    template<>
    inline gm_structs::SteamFriendsGameLobbyJoinRequested readValue<gm_structs::SteamFriendsGameLobbyJoinRequested>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsGameLobbyJoinRequested obj;
        obj.steam_id_friend = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.steam_id_lobby = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsFriendRichPresenceUpdate>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsFriendRichPresenceUpdate& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.steam_id_friend);
        gm::wire::codec::writeValue(_buf, obj.app_id);
    }

    template<>
    inline gm_structs::SteamFriendsFriendRichPresenceUpdate readValue<gm_structs::SteamFriendsFriendRichPresenceUpdate>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsFriendRichPresenceUpdate obj;
        obj.steam_id_friend = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamFriendsGameServerChangeRequested>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamFriendsGameServerChangeRequested& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.server);
        gm::wire::codec::writeValue(_buf, obj.password);
    }

    template<>
    inline gm_structs::SteamFriendsGameServerChangeRequested readValue<gm_structs::SteamFriendsGameServerChangeRequested>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamFriendsGameServerChangeRequested obj;
        obj.server = gm::wire::codec::readValue<std::string>(_buf);
        obj.password = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamAppsOwnershipTicket>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamAppsOwnershipTicket& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.size);
        gm::wire::codec::writeValue(_buf, obj.app_id_offset);
        gm::wire::codec::writeValue(_buf, obj.account_id_offset);
        gm::wire::codec::writeValue(_buf, obj.signature_offset);
        gm::wire::codec::writeValue(_buf, obj.signature_size);
    }

    template<>
    inline gm_structs::SteamAppsOwnershipTicket readValue<gm_structs::SteamAppsOwnershipTicket>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamAppsOwnershipTicket obj;
        obj.size = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.app_id_offset = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.account_id_offset = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.signature_offset = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.signature_size = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamAppsFileDetailsResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamAppsFileDetailsResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.file_size);
        gm::wire::codec::writeValue(_buf, obj.flags);
        gm::wire::codec::writeValue(_buf, obj.sha1);
    }

    template<>
    inline gm_structs::SteamAppsFileDetailsResult readValue<gm_structs::SteamAppsFileDetailsResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamAppsFileDetailsResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.file_size = gm::wire::codec::readValue<std::int64_t>(_buf);
        obj.flags = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.sha1 = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamAppsDlcData>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamAppsDlcData& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.available);
        gm::wire::codec::writeValue(_buf, obj.name);
    }

    template<>
    inline gm_structs::SteamAppsDlcData readValue<gm_structs::SteamAppsDlcData>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamAppsDlcData obj;
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.available = gm::wire::codec::readValue<bool>(_buf);
        obj.name = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamAppsIsTimedTrialResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamAppsIsTimedTrialResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.seconds_allowed);
        gm::wire::codec::writeValue(_buf, obj.seconds_played);
    }

    template<>
    inline gm_structs::SteamAppsIsTimedTrialResult readValue<gm_structs::SteamAppsIsTimedTrialResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamAppsIsTimedTrialResult obj;
        obj.seconds_allowed = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.seconds_played = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamAppsNumBetas>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamAppsNumBetas& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.total);
        gm::wire::codec::writeValue(_buf, obj.available);
        gm::wire::codec::writeValue(_buf, obj.private_count);
    }

    template<>
    inline gm_structs::SteamAppsNumBetas readValue<gm_structs::SteamAppsNumBetas>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamAppsNumBetas obj;
        obj.total = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.available = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.private_count = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamAppsBetaInfo>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamAppsBetaInfo& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.flags);
        gm::wire::codec::writeValue(_buf, obj.build_id);
        gm::wire::codec::writeValue(_buf, obj.beta_name);
        gm::wire::codec::writeValue(_buf, obj.description);
        gm::wire::codec::writeValue(_buf, obj.last_updated);
    }

    template<>
    inline gm_structs::SteamAppsBetaInfo readValue<gm_structs::SteamAppsBetaInfo>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamAppsBetaInfo obj;
        obj.flags = gm::wire::codec::readValue<gm_enums::SteamAppsBetaBranchFlags>(_buf);
        obj.build_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.beta_name = gm::wire::codec::readValue<std::string>(_buf);
        obj.description = gm::wire::codec::readValue<std::string>(_buf);
        obj.last_updated = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamAppsDlcDownloadProgress>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamAppsDlcDownloadProgress& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.bytes_downloaded);
        gm::wire::codec::writeValue(_buf, obj.bytes_total);
    }

    template<>
    inline gm_structs::SteamAppsDlcDownloadProgress readValue<gm_structs::SteamAppsDlcDownloadProgress>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamAppsDlcDownloadProgress obj;
        obj.bytes_downloaded = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.bytes_total = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamAppsDlcInstalled>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamAppsDlcInstalled& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.app_id);
    }

    template<>
    inline gm_structs::SteamAppsDlcInstalled readValue<gm_structs::SteamAppsDlcInstalled>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamAppsDlcInstalled obj;
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamScreenshotsScreenshotReady>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamScreenshotsScreenshotReady& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.screenshot_handle);
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamScreenshotsScreenshotReady readValue<gm_structs::SteamScreenshotsScreenshotReady>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamScreenshotsScreenshotReady obj;
        obj.screenshot_handle = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStoreAuthUrlResponse>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStoreAuthUrlResponse& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.url);
    }

    template<>
    inline gm_structs::SteamUserStoreAuthUrlResponse readValue<gm_structs::SteamUserStoreAuthUrlResponse>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStoreAuthUrlResponse obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.url = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserEncryptedAppTicketResponse>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserEncryptedAppTicketResponse& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamUserEncryptedAppTicketResponse readValue<gm_structs::SteamUserEncryptedAppTicketResponse>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserEncryptedAppTicketResponse obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserDurationControl>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserDurationControl& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.applicable);
        gm::wire::codec::writeValue(_buf, obj.csecs_last_5h);
        gm::wire::codec::writeValue(_buf, obj.progress);
        gm::wire::codec::writeValue(_buf, obj.notification);
        gm::wire::codec::writeValue(_buf, obj.csecs_today);
        gm::wire::codec::writeValue(_buf, obj.csecs_remaining);
    }

    template<>
    inline gm_structs::SteamUserDurationControl readValue<gm_structs::SteamUserDurationControl>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserDurationControl obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.applicable = gm::wire::codec::readValue<bool>(_buf);
        obj.csecs_last_5h = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.progress = gm::wire::codec::readValue<gm_enums::SteamUserDurationControlProgress>(_buf);
        obj.notification = gm::wire::codec::readValue<gm_enums::SteamUserDurationControlNotification>(_buf);
        obj.csecs_today = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.csecs_remaining = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserMarketEligibilityResponse>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserMarketEligibilityResponse& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.allowed);
        gm::wire::codec::writeValue(_buf, obj.not_allowed_reason);
        gm::wire::codec::writeValue(_buf, obj.allowed_at_time);
        gm::wire::codec::writeValue(_buf, obj.day_steam_guard_required_days);
        gm::wire::codec::writeValue(_buf, obj.day_new_device_cooldown);
    }

    template<>
    inline gm_structs::SteamUserMarketEligibilityResponse readValue<gm_structs::SteamUserMarketEligibilityResponse>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserMarketEligibilityResponse obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.allowed = gm::wire::codec::readValue<bool>(_buf);
        obj.not_allowed_reason = gm::wire::codec::readValue<gm_enums::SteamMarketNotAllowedReasonFlags>(_buf);
        obj.allowed_at_time = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.day_steam_guard_required_days = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.day_new_device_cooldown = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserAuthSessionTicket>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserAuthSessionTicket& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.auth_ticket_handle);
        gm::wire::codec::writeValue(_buf, obj.ticket_size);
    }

    template<>
    inline gm_structs::SteamUserAuthSessionTicket readValue<gm_structs::SteamUserAuthSessionTicket>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserAuthSessionTicket obj;
        obj.auth_ticket_handle = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.ticket_size = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserGetAuthSessionTicketResponse>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserGetAuthSessionTicketResponse& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.auth_ticket_handle);
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamUserGetAuthSessionTicketResponse readValue<gm_structs::SteamUserGetAuthSessionTicketResponse>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserGetAuthSessionTicketResponse obj;
        obj.auth_ticket_handle = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserAvailableVoice>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserAvailableVoice& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.compressed_bytes);
        gm::wire::codec::writeValue(_buf, obj.uncompressed_bytes);
    }

    template<>
    inline gm_structs::SteamUserAvailableVoice readValue<gm_structs::SteamUserAvailableVoice>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserAvailableVoice obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiVoiceResult>(_buf);
        obj.compressed_bytes = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.uncompressed_bytes = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserGetVoiceResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserGetVoiceResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.written_compressed);
        gm::wire::codec::writeValue(_buf, obj.written_uncompressed);
    }

    template<>
    inline gm_structs::SteamUserGetVoiceResult readValue<gm_structs::SteamUserGetVoiceResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserGetVoiceResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiVoiceResult>(_buf);
        obj.written_compressed = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.written_uncompressed = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserDecompressVoiceResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserDecompressVoiceResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.written_bytes);
    }

    template<>
    inline gm_structs::SteamUserDecompressVoiceResult readValue<gm_structs::SteamUserDecompressVoiceResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserDecompressVoiceResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiVoiceResult>(_buf);
        obj.written_bytes = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserGetTicketForWebApiResponse>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserGetTicketForWebApiResponse& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.auth_ticket_handle);
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.ticket_size);
    }

    template<>
    inline gm_structs::SteamUserGetTicketForWebApiResponse readValue<gm_structs::SteamUserGetTicketForWebApiResponse>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserGetTicketForWebApiResponse obj;
        obj.auth_ticket_handle = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.ticket_size = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserValidateAuthTicketResponse>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserValidateAuthTicketResponse& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.steam_id);
        gm::wire::codec::writeValue(_buf, obj.owner_steam_id);
        gm::wire::codec::writeValue(_buf, obj.auth_session_response);
    }

    template<>
    inline gm_structs::SteamUserValidateAuthTicketResponse readValue<gm_structs::SteamUserValidateAuthTicketResponse>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserValidateAuthTicketResponse obj;
        obj.steam_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.owner_steam_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.auth_session_response = gm::wire::codec::readValue<gm_enums::SteamAuthSessionResponse>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserSteamServersDisconnected>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserSteamServersDisconnected& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamUserSteamServersDisconnected readValue<gm_structs::SteamUserSteamServersDisconnected>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserSteamServersDisconnected obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserSteamServerConnectFailure>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserSteamServerConnectFailure& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.still_retrying);
    }

    template<>
    inline gm_structs::SteamUserSteamServerConnectFailure readValue<gm_structs::SteamUserSteamServerConnectFailure>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserSteamServerConnectFailure obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.still_retrying = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserClientGameServerDeny>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserClientGameServerDeny& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.game_server_ip);
        gm::wire::codec::writeValue(_buf, obj.game_server_port);
        gm::wire::codec::writeValue(_buf, obj.secure);
        gm::wire::codec::writeValue(_buf, obj.reason);
    }

    template<>
    inline gm_structs::SteamUserClientGameServerDeny readValue<gm_structs::SteamUserClientGameServerDeny>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserClientGameServerDeny obj;
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.game_server_ip = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.game_server_port = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.secure = gm::wire::codec::readValue<bool>(_buf);
        obj.reason = gm::wire::codec::readValue<gm_enums::SteamApiDenyReason>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserMicroTxnAuthorizationResponse>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserMicroTxnAuthorizationResponse& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.order_id);
        gm::wire::codec::writeValue(_buf, obj.authorized);
    }

    template<>
    inline gm_structs::SteamUserMicroTxnAuthorizationResponse readValue<gm_structs::SteamUserMicroTxnAuthorizationResponse>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserMicroTxnAuthorizationResponse obj;
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.order_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.authorized = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUtilsCheckFileSignatureResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUtilsCheckFileSignatureResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamUtilsCheckFileSignatureResult readValue<gm_structs::SteamUtilsCheckFileSignatureResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUtilsCheckFileSignatureResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamUtilsCheckFileSignature>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUtilsLowBatteryPower>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUtilsLowBatteryPower& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.minutes_battery_left);
    }

    template<>
    inline gm_structs::SteamUtilsLowBatteryPower readValue<gm_structs::SteamUtilsLowBatteryPower>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUtilsLowBatteryPower obj;
        obj.minutes_battery_left = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUtilsSteamApiCallCompleted>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUtilsSteamApiCallCompleted& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.async_call);
        gm::wire::codec::writeValue(_buf, obj.callback_id);
        gm::wire::codec::writeValue(_buf, obj.param_size);
    }

    template<>
    inline gm_structs::SteamUtilsSteamApiCallCompleted readValue<gm_structs::SteamUtilsSteamApiCallCompleted>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUtilsSteamApiCallCompleted obj;
        obj.async_call = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.callback_id = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.param_size = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUtilsImageSize>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUtilsImageSize& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.width);
        gm::wire::codec::writeValue(_buf, obj.height);
    }

    template<>
    inline gm_structs::SteamUtilsImageSize readValue<gm_structs::SteamUtilsImageSize>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUtilsImageSize obj;
        obj.width = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.height = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUtilsFilterTextResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUtilsFilterTextResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.characters_filtered);
        gm::wire::codec::writeValue(_buf, obj.filtered_text);
    }

    template<>
    inline gm_structs::SteamUtilsFilterTextResult readValue<gm_structs::SteamUtilsFilterTextResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUtilsFilterTextResult obj;
        obj.characters_filtered = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.filtered_text = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUtilsGamepadTextInputDismissed>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUtilsGamepadTextInputDismissed& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.submitted);
        gm::wire::codec::writeValue(_buf, obj.submitted_text_length);
    }

    template<>
    inline gm_structs::SteamUtilsGamepadTextInputDismissed readValue<gm_structs::SteamUtilsGamepadTextInputDismissed>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUtilsGamepadTextInputDismissed obj;
        obj.submitted = gm::wire::codec::readValue<bool>(_buf);
        obj.submitted_text_length = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUtilsWarningMessage>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUtilsWarningMessage& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.severity);
        gm::wire::codec::writeValue(_buf, obj.text);
    }

    template<>
    inline gm_structs::SteamUtilsWarningMessage readValue<gm_structs::SteamUtilsWarningMessage>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUtilsWarningMessage obj;
        obj.severity = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.text = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcItemDownloadInfo>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcItemDownloadInfo& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.bytes_downloaded);
        gm::wire::codec::writeValue(_buf, obj.bytes_total);
    }

    template<>
    inline gm_structs::SteamUgcItemDownloadInfo readValue<gm_structs::SteamUgcItemDownloadInfo>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcItemDownloadInfo obj;
        obj.bytes_downloaded = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.bytes_total = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcItemInstallInfo>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcItemInstallInfo& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.size_on_disk);
        gm::wire::codec::writeValue(_buf, obj.folder);
        gm::wire::codec::writeValue(_buf, obj.timestamp);
    }

    template<>
    inline gm_structs::SteamUgcItemInstallInfo readValue<gm_structs::SteamUgcItemInstallInfo>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcItemInstallInfo obj;
        obj.size_on_disk = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.folder = gm::wire::codec::readValue<std::string>(_buf);
        obj.timestamp = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcItemUpdateProgress>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcItemUpdateProgress& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.status);
        gm::wire::codec::writeValue(_buf, obj.bytes_processed);
        gm::wire::codec::writeValue(_buf, obj.bytes_total);
    }

    template<>
    inline gm_structs::SteamUgcItemUpdateProgress readValue<gm_structs::SteamUgcItemUpdateProgress>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcItemUpdateProgress obj;
        obj.status = gm::wire::codec::readValue<gm_enums::SteamUgcItemUpdateStatus>(_buf);
        obj.bytes_processed = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.bytes_total = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcQueryResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcQueryResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
        gm::wire::codec::writeValue(_buf, obj.title);
        gm::wire::codec::writeValue(_buf, obj.description);
        gm::wire::codec::writeValue(_buf, obj.time_created);
        gm::wire::codec::writeValue(_buf, obj.time_updated);
        gm::wire::codec::writeValue(_buf, obj.visibility);
        gm::wire::codec::writeValue(_buf, obj.banned);
        gm::wire::codec::writeValue(_buf, obj.accepted_for_use);
        gm::wire::codec::writeValue(_buf, obj.tags_truncated);
        gm::wire::codec::writeValue(_buf, obj.tags);
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.file_type);
        gm::wire::codec::writeValue(_buf, obj.creator_app_id);
        gm::wire::codec::writeValue(_buf, obj.consumer_app_id);
        gm::wire::codec::writeValue(_buf, obj.owner_steam_id);
        gm::wire::codec::writeValue(_buf, obj.time_added_to_user_list);
        gm::wire::codec::writeValue(_buf, obj.handle_file);
        gm::wire::codec::writeValue(_buf, obj.handle_preview_file);
        gm::wire::codec::writeValue(_buf, obj.file_name);
        gm::wire::codec::writeValue(_buf, obj.file_size);
        gm::wire::codec::writeValue(_buf, obj.preview_file_size);
        gm::wire::codec::writeValue(_buf, obj.url);
        gm::wire::codec::writeValue(_buf, obj.votes_up);
        gm::wire::codec::writeValue(_buf, obj.votes_down);
        gm::wire::codec::writeValue(_buf, obj.score);
        gm::wire::codec::writeValue(_buf, obj.num_children);
        gm::wire::codec::writeValue(_buf, obj.total_files_size);
    }

    template<>
    inline gm_structs::SteamUgcQueryResult readValue<gm_structs::SteamUgcQueryResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcQueryResult obj;
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.title = gm::wire::codec::readValue<std::string>(_buf);
        obj.description = gm::wire::codec::readValue<std::string>(_buf);
        obj.time_created = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.time_updated = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.visibility = gm::wire::codec::readValue<gm_enums::SteamRemoteStoragePublishedFileVisibility>(_buf);
        obj.banned = gm::wire::codec::readValue<bool>(_buf);
        obj.accepted_for_use = gm::wire::codec::readValue<bool>(_buf);
        obj.tags_truncated = gm::wire::codec::readValue<bool>(_buf);
        obj.tags = gm::wire::codec::readValue<std::string>(_buf);
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.file_type = gm::wire::codec::readValue<gm_enums::SteamRemoteStorageWorkshopFileType>(_buf);
        obj.creator_app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.consumer_app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.owner_steam_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.time_added_to_user_list = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.handle_file = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.handle_preview_file = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.file_name = gm::wire::codec::readValue<std::string>(_buf);
        obj.file_size = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.preview_file_size = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.url = gm::wire::codec::readValue<std::string>(_buf);
        obj.votes_up = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.votes_down = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.score = gm::wire::codec::readValue<float>(_buf);
        obj.num_children = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.total_files_size = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcAdditionalPreview>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcAdditionalPreview& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.url_or_video_id);
        gm::wire::codec::writeValue(_buf, obj.preview_type);
        gm::wire::codec::writeValue(_buf, obj.original_file_name);
    }

    template<>
    inline gm_structs::SteamUgcAdditionalPreview readValue<gm_structs::SteamUgcAdditionalPreview>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcAdditionalPreview obj;
        obj.url_or_video_id = gm::wire::codec::readValue<std::string>(_buf);
        obj.preview_type = gm::wire::codec::readValue<gm_enums::SteamUgcItemPreviewType>(_buf);
        obj.original_file_name = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcKeyValueTag>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcKeyValueTag& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.key);
        gm::wire::codec::writeValue(_buf, obj.value);
    }

    template<>
    inline gm_structs::SteamUgcKeyValueTag readValue<gm_structs::SteamUgcKeyValueTag>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcKeyValueTag obj;
        obj.key = gm::wire::codec::readValue<std::string>(_buf);
        obj.value = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcItemInstalled>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcItemInstalled& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
    }

    template<>
    inline gm_structs::SteamUgcItemInstalled readValue<gm_structs::SteamUgcItemInstalled>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcItemInstalled obj;
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcUserSubscribedItemsListChanged>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcUserSubscribedItemsListChanged& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.app_id);
    }

    template<>
    inline gm_structs::SteamUgcUserSubscribedItemsListChanged readValue<gm_structs::SteamUgcUserSubscribedItemsListChanged>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcUserSubscribedItemsListChanged obj;
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcQueryCompleted>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcQueryCompleted& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.query_handle);
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.num_results_returned);
        gm::wire::codec::writeValue(_buf, obj.total_matching_results);
        gm::wire::codec::writeValue(_buf, obj.cached_data);
    }

    template<>
    inline gm_structs::SteamUgcQueryCompleted readValue<gm_structs::SteamUgcQueryCompleted>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcQueryCompleted obj;
        obj.query_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.num_results_returned = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.total_matching_results = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.cached_data = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcCreateItemResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcCreateItemResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
        gm::wire::codec::writeValue(_buf, obj.legal_agreement_required);
    }

    template<>
    inline gm_structs::SteamUgcCreateItemResult readValue<gm_structs::SteamUgcCreateItemResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcCreateItemResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.legal_agreement_required = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcSubmitItemUpdateResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcSubmitItemUpdateResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.legal_agreement_required);
    }

    template<>
    inline gm_structs::SteamUgcSubmitItemUpdateResult readValue<gm_structs::SteamUgcSubmitItemUpdateResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcSubmitItemUpdateResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.legal_agreement_required = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcSubscribeItemResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcSubscribeItemResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
    }

    template<>
    inline gm_structs::SteamUgcSubscribeItemResult readValue<gm_structs::SteamUgcSubscribeItemResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcSubscribeItemResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcUnsubscribeItemResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcUnsubscribeItemResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
    }

    template<>
    inline gm_structs::SteamUgcUnsubscribeItemResult readValue<gm_structs::SteamUgcUnsubscribeItemResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcUnsubscribeItemResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcFavoriteItemsListChanged>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcFavoriteItemsListChanged& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
        gm::wire::codec::writeValue(_buf, obj.was_add_request);
    }

    template<>
    inline gm_structs::SteamUgcFavoriteItemsListChanged readValue<gm_structs::SteamUgcFavoriteItemsListChanged>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcFavoriteItemsListChanged obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.was_add_request = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcSetUserItemVoteResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcSetUserItemVoteResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
        gm::wire::codec::writeValue(_buf, obj.vote_up);
    }

    template<>
    inline gm_structs::SteamUgcSetUserItemVoteResult readValue<gm_structs::SteamUgcSetUserItemVoteResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcSetUserItemVoteResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.vote_up = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcGetUserItemVoteResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcGetUserItemVoteResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
        gm::wire::codec::writeValue(_buf, obj.voted_up);
        gm::wire::codec::writeValue(_buf, obj.voted_down);
        gm::wire::codec::writeValue(_buf, obj.vote_skipped);
    }

    template<>
    inline gm_structs::SteamUgcGetUserItemVoteResult readValue<gm_structs::SteamUgcGetUserItemVoteResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcGetUserItemVoteResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.voted_up = gm::wire::codec::readValue<bool>(_buf);
        obj.voted_down = gm::wire::codec::readValue<bool>(_buf);
        obj.vote_skipped = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcSupportedGameVersionData>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcSupportedGameVersionData& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.game_branch_min);
        gm::wire::codec::writeValue(_buf, obj.game_branch_max);
    }

    template<>
    inline gm_structs::SteamUgcSupportedGameVersionData readValue<gm_structs::SteamUgcSupportedGameVersionData>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcSupportedGameVersionData obj;
        obj.game_branch_min = gm::wire::codec::readValue<std::string>(_buf);
        obj.game_branch_max = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcDeleteItemResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcDeleteItemResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
    }

    template<>
    inline gm_structs::SteamUgcDeleteItemResult readValue<gm_structs::SteamUgcDeleteItemResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcDeleteItemResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcAddAppDependencyResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcAddAppDependencyResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
        gm::wire::codec::writeValue(_buf, obj.app_id);
    }

    template<>
    inline gm_structs::SteamUgcAddAppDependencyResult readValue<gm_structs::SteamUgcAddAppDependencyResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcAddAppDependencyResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcRemoveAppDependencyResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcRemoveAppDependencyResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
        gm::wire::codec::writeValue(_buf, obj.app_id);
    }

    template<>
    inline gm_structs::SteamUgcRemoveAppDependencyResult readValue<gm_structs::SteamUgcRemoveAppDependencyResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcRemoveAppDependencyResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcAddUGCDependencyResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcAddUGCDependencyResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
        gm::wire::codec::writeValue(_buf, obj.child_published_file_id);
    }

    template<>
    inline gm_structs::SteamUgcAddUGCDependencyResult readValue<gm_structs::SteamUgcAddUGCDependencyResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcAddUGCDependencyResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.child_published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcRemoveUGCDependencyResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcRemoveUGCDependencyResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
        gm::wire::codec::writeValue(_buf, obj.child_published_file_id);
    }

    template<>
    inline gm_structs::SteamUgcRemoveUGCDependencyResult readValue<gm_structs::SteamUgcRemoveUGCDependencyResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcRemoveUGCDependencyResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.child_published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcGetAppDependenciesResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcGetAppDependenciesResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
        gm::wire::codec::writeValue(_buf, obj.app_ids);
        gm::wire::codec::writeValue(_buf, obj.num_app_dependencies);
        gm::wire::codec::writeValue(_buf, obj.total_num_app_dependencies);
    }

    template<>
    inline gm_structs::SteamUgcGetAppDependenciesResult readValue<gm_structs::SteamUgcGetAppDependenciesResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcGetAppDependenciesResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.app_ids = gm::wire::codec::readVector<std::uint32_t>(_buf);
        obj.num_app_dependencies = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.total_num_app_dependencies = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcStartPlaytimeTrackingResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcStartPlaytimeTrackingResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamUgcStartPlaytimeTrackingResult readValue<gm_structs::SteamUgcStartPlaytimeTrackingResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcStartPlaytimeTrackingResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcStopPlaytimeTrackingResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcStopPlaytimeTrackingResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamUgcStopPlaytimeTrackingResult readValue<gm_structs::SteamUgcStopPlaytimeTrackingResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcStopPlaytimeTrackingResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcDownloadItemResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcDownloadItemResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamUgcDownloadItemResult readValue<gm_structs::SteamUgcDownloadItemResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcDownloadItemResult obj;
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUgcWorkshopEULAStatusResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUgcWorkshopEULAStatusResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.version);
        gm::wire::codec::writeValue(_buf, obj.time_action);
        gm::wire::codec::writeValue(_buf, obj.accepted);
        gm::wire::codec::writeValue(_buf, obj.needs_action);
    }

    template<>
    inline gm_structs::SteamUgcWorkshopEULAStatusResult readValue<gm_structs::SteamUgcWorkshopEULAStatusResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUgcWorkshopEULAStatusResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.version = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.time_action = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.accepted = gm::wire::codec::readValue<bool>(_buf);
        obj.needs_action = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputAnalogActionData>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputAnalogActionData& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.mode);
        gm::wire::codec::writeValue(_buf, obj.x);
        gm::wire::codec::writeValue(_buf, obj.y);
        gm::wire::codec::writeValue(_buf, obj.active);
    }

    template<>
    inline gm_structs::SteamInputAnalogActionData readValue<gm_structs::SteamInputAnalogActionData>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputAnalogActionData obj;
        obj.mode = gm::wire::codec::readValue<gm_enums::SteamInputControllerSourceMode>(_buf);
        obj.x = gm::wire::codec::readValue<float>(_buf);
        obj.y = gm::wire::codec::readValue<float>(_buf);
        obj.active = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputDigitalActionData>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputDigitalActionData& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.state);
        gm::wire::codec::writeValue(_buf, obj.active);
    }

    template<>
    inline gm_structs::SteamInputDigitalActionData readValue<gm_structs::SteamInputDigitalActionData>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputDigitalActionData obj;
        obj.state = gm::wire::codec::readValue<bool>(_buf);
        obj.active = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputMotionData>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputMotionData& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.rot_quat_x);
        gm::wire::codec::writeValue(_buf, obj.rot_quat_y);
        gm::wire::codec::writeValue(_buf, obj.rot_quat_z);
        gm::wire::codec::writeValue(_buf, obj.rot_quat_w);
        gm::wire::codec::writeValue(_buf, obj.pos_accel_x);
        gm::wire::codec::writeValue(_buf, obj.pos_accel_y);
        gm::wire::codec::writeValue(_buf, obj.pos_accel_z);
        gm::wire::codec::writeValue(_buf, obj.rot_vel_x);
        gm::wire::codec::writeValue(_buf, obj.rot_vel_y);
        gm::wire::codec::writeValue(_buf, obj.rot_vel_z);
    }

    template<>
    inline gm_structs::SteamInputMotionData readValue<gm_structs::SteamInputMotionData>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputMotionData obj;
        obj.rot_quat_x = gm::wire::codec::readValue<float>(_buf);
        obj.rot_quat_y = gm::wire::codec::readValue<float>(_buf);
        obj.rot_quat_z = gm::wire::codec::readValue<float>(_buf);
        obj.rot_quat_w = gm::wire::codec::readValue<float>(_buf);
        obj.pos_accel_x = gm::wire::codec::readValue<float>(_buf);
        obj.pos_accel_y = gm::wire::codec::readValue<float>(_buf);
        obj.pos_accel_z = gm::wire::codec::readValue<float>(_buf);
        obj.rot_vel_x = gm::wire::codec::readValue<float>(_buf);
        obj.rot_vel_y = gm::wire::codec::readValue<float>(_buf);
        obj.rot_vel_z = gm::wire::codec::readValue<float>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputActionOrigins>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputActionOrigins& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.origins);
    }

    template<>
    inline gm_structs::SteamInputActionOrigins readValue<gm_structs::SteamInputActionOrigins>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputActionOrigins obj;
        obj.origins = gm::wire::codec::readVector<gm_enums::SteamInputActionOrigin>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputDeviceBindingRevision>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputDeviceBindingRevision& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.major);
        gm::wire::codec::writeValue(_buf, obj.minor);
    }

    template<>
    inline gm_structs::SteamInputDeviceBindingRevision readValue<gm_structs::SteamInputDeviceBindingRevision>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputDeviceBindingRevision obj;
        obj.major = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.minor = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputTriggerEffectFeedbackParam>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputTriggerEffectFeedbackParam& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.position);
        gm::wire::codec::writeValue(_buf, obj.strength);
    }

    template<>
    inline gm_structs::SteamInputTriggerEffectFeedbackParam readValue<gm_structs::SteamInputTriggerEffectFeedbackParam>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputTriggerEffectFeedbackParam obj;
        obj.position = gm::wire::codec::readValue<std::uint8_t>(_buf);
        obj.strength = gm::wire::codec::readValue<std::uint8_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputTriggerEffectWeaponParam>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputTriggerEffectWeaponParam& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.start_position);
        gm::wire::codec::writeValue(_buf, obj.end_position);
        gm::wire::codec::writeValue(_buf, obj.strength);
    }

    template<>
    inline gm_structs::SteamInputTriggerEffectWeaponParam readValue<gm_structs::SteamInputTriggerEffectWeaponParam>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputTriggerEffectWeaponParam obj;
        obj.start_position = gm::wire::codec::readValue<std::uint8_t>(_buf);
        obj.end_position = gm::wire::codec::readValue<std::uint8_t>(_buf);
        obj.strength = gm::wire::codec::readValue<std::uint8_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputTriggerEffectVibrationParam>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputTriggerEffectVibrationParam& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.position);
        gm::wire::codec::writeValue(_buf, obj.amplitude);
        gm::wire::codec::writeValue(_buf, obj.frequency);
    }

    template<>
    inline gm_structs::SteamInputTriggerEffectVibrationParam readValue<gm_structs::SteamInputTriggerEffectVibrationParam>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputTriggerEffectVibrationParam obj;
        obj.position = gm::wire::codec::readValue<std::uint8_t>(_buf);
        obj.amplitude = gm::wire::codec::readValue<std::uint8_t>(_buf);
        obj.frequency = gm::wire::codec::readValue<std::uint8_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputTriggerEffectMultiplePositionFeedbackParam>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputTriggerEffectMultiplePositionFeedbackParam& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.strength);
    }

    template<>
    inline gm_structs::SteamInputTriggerEffectMultiplePositionFeedbackParam readValue<gm_structs::SteamInputTriggerEffectMultiplePositionFeedbackParam>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputTriggerEffectMultiplePositionFeedbackParam obj;
        obj.strength = gm::wire::codec::readArray<std::uint8_t, 10>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputTriggerEffectSlopeFeedbackParam>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputTriggerEffectSlopeFeedbackParam& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.start_position);
        gm::wire::codec::writeValue(_buf, obj.end_position);
        gm::wire::codec::writeValue(_buf, obj.start_strength);
        gm::wire::codec::writeValue(_buf, obj.end_strength);
    }

    template<>
    inline gm_structs::SteamInputTriggerEffectSlopeFeedbackParam readValue<gm_structs::SteamInputTriggerEffectSlopeFeedbackParam>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputTriggerEffectSlopeFeedbackParam obj;
        obj.start_position = gm::wire::codec::readValue<std::uint8_t>(_buf);
        obj.end_position = gm::wire::codec::readValue<std::uint8_t>(_buf);
        obj.start_strength = gm::wire::codec::readValue<std::uint8_t>(_buf);
        obj.end_strength = gm::wire::codec::readValue<std::uint8_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputTriggerEffectMultiplePositionVibrationParam>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputTriggerEffectMultiplePositionVibrationParam& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.frequency);
        gm::wire::codec::writeValue(_buf, obj.amplitude);
    }

    template<>
    inline gm_structs::SteamInputTriggerEffectMultiplePositionVibrationParam readValue<gm_structs::SteamInputTriggerEffectMultiplePositionVibrationParam>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputTriggerEffectMultiplePositionVibrationParam obj;
        obj.frequency = gm::wire::codec::readValue<std::uint8_t>(_buf);
        obj.amplitude = gm::wire::codec::readArray<std::uint8_t, 10>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputDeviceEvent>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputDeviceEvent& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.controller_handle);
    }

    template<>
    inline gm_structs::SteamInputDeviceEvent readValue<gm_structs::SteamInputDeviceEvent>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputDeviceEvent obj;
        obj.controller_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputConfigurationLoaded>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputConfigurationLoaded& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.controller_handle);
        gm::wire::codec::writeValue(_buf, obj.mapping_creator);
        gm::wire::codec::writeValue(_buf, obj.major_revision);
        gm::wire::codec::writeValue(_buf, obj.minor_revision);
        gm::wire::codec::writeValue(_buf, obj.uses_steam_input_api);
        gm::wire::codec::writeValue(_buf, obj.uses_gamepad_api);
    }

    template<>
    inline gm_structs::SteamInputConfigurationLoaded readValue<gm_structs::SteamInputConfigurationLoaded>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputConfigurationLoaded obj;
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.controller_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.mapping_creator = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.major_revision = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.minor_revision = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.uses_steam_input_api = gm::wire::codec::readValue<bool>(_buf);
        obj.uses_gamepad_api = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputGamepadSlotChange>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputGamepadSlotChange& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.controller_handle);
        gm::wire::codec::writeValue(_buf, obj.device_type);
        gm::wire::codec::writeValue(_buf, obj.old_gamepad_slot);
        gm::wire::codec::writeValue(_buf, obj.new_gamepad_slot);
    }

    template<>
    inline gm_structs::SteamInputGamepadSlotChange readValue<gm_structs::SteamInputGamepadSlotChange>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputGamepadSlotChange obj;
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.controller_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.device_type = gm::wire::codec::readValue<gm_enums::SteamInputType>(_buf);
        obj.old_gamepad_slot = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.new_gamepad_slot = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputActionEvent>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputActionEvent& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.controller_handle);
        gm::wire::codec::writeValue(_buf, obj.event_type);
        gm::wire::codec::writeValue(_buf, obj.action_handle);
        gm::wire::codec::writeValue(_buf, obj.state);
        gm::wire::codec::writeValue(_buf, obj.mode);
        gm::wire::codec::writeValue(_buf, obj.x);
        gm::wire::codec::writeValue(_buf, obj.y);
        gm::wire::codec::writeValue(_buf, obj.active);
    }

    template<>
    inline gm_structs::SteamInputActionEvent readValue<gm_structs::SteamInputActionEvent>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputActionEvent obj;
        obj.controller_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.event_type = gm::wire::codec::readValue<gm_enums::SteamInputActionEventType>(_buf);
        obj.action_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.state = gm::wire::codec::readValue<bool>(_buf);
        obj.mode = gm::wire::codec::readValue<gm_enums::SteamInputControllerSourceMode>(_buf);
        obj.x = gm::wire::codec::readValue<float>(_buf);
        obj.y = gm::wire::codec::readValue<float>(_buf);
        obj.active = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsAchievementAndUnlockTime>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsAchievementAndUnlockTime& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.achieved);
        gm::wire::codec::writeValue(_buf, obj.unlock_time);
    }

    template<>
    inline gm_structs::SteamUserStatsAchievementAndUnlockTime readValue<gm_structs::SteamUserStatsAchievementAndUnlockTime>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsAchievementAndUnlockTime obj;
        obj.achieved = gm::wire::codec::readValue<bool>(_buf);
        obj.unlock_time = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsMostAchievedAchievementInfo>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsMostAchievedAchievementInfo& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.name);
        gm::wire::codec::writeValue(_buf, obj.percent);
        gm::wire::codec::writeValue(_buf, obj.achieved);
        gm::wire::codec::writeValue(_buf, obj.iterator);
    }

    template<>
    inline gm_structs::SteamUserStatsMostAchievedAchievementInfo readValue<gm_structs::SteamUserStatsMostAchievedAchievementInfo>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsMostAchievedAchievementInfo obj;
        obj.name = gm::wire::codec::readValue<std::string>(_buf);
        obj.percent = gm::wire::codec::readValue<float>(_buf);
        obj.achieved = gm::wire::codec::readValue<bool>(_buf);
        obj.iterator = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsDownloadedLeaderboardEntry>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsDownloadedLeaderboardEntry& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.steam_id_user);
        gm::wire::codec::writeValue(_buf, obj.global_rank);
        gm::wire::codec::writeValue(_buf, obj.score);
        gm::wire::codec::writeValue(_buf, obj.details);
        gm::wire::codec::writeValue(_buf, obj.ugc_handle);
    }

    template<>
    inline gm_structs::SteamUserStatsDownloadedLeaderboardEntry readValue<gm_structs::SteamUserStatsDownloadedLeaderboardEntry>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsDownloadedLeaderboardEntry obj;
        obj.steam_id_user = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.global_rank = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.score = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.details = gm::wire::codec::readVector<std::int32_t>(_buf);
        obj.ugc_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsLeaderboardFindResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsLeaderboardFindResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.leaderboard_handle);
        gm::wire::codec::writeValue(_buf, obj.leaderboard_found);
    }

    template<>
    inline gm_structs::SteamUserStatsLeaderboardFindResult readValue<gm_structs::SteamUserStatsLeaderboardFindResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsLeaderboardFindResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.leaderboard_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.leaderboard_found = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsScoresDownloadedResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsScoresDownloadedResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.leaderboard_handle);
        gm::wire::codec::writeValue(_buf, obj.entries_handle);
        gm::wire::codec::writeValue(_buf, obj.entry_count);
    }

    template<>
    inline gm_structs::SteamUserStatsScoresDownloadedResult readValue<gm_structs::SteamUserStatsScoresDownloadedResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsScoresDownloadedResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.leaderboard_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.entries_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.entry_count = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsScoreUploadedResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsScoreUploadedResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.success);
        gm::wire::codec::writeValue(_buf, obj.leaderboard_handle);
        gm::wire::codec::writeValue(_buf, obj.score);
        gm::wire::codec::writeValue(_buf, obj.score_changed);
        gm::wire::codec::writeValue(_buf, obj.global_rank_new);
        gm::wire::codec::writeValue(_buf, obj.global_rank_previous);
    }

    template<>
    inline gm_structs::SteamUserStatsScoreUploadedResult readValue<gm_structs::SteamUserStatsScoreUploadedResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsScoreUploadedResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.success = gm::wire::codec::readValue<bool>(_buf);
        obj.leaderboard_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.score = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.score_changed = gm::wire::codec::readValue<bool>(_buf);
        obj.global_rank_new = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.global_rank_previous = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsNumberOfCurrentPlayersResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsNumberOfCurrentPlayersResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.success);
        gm::wire::codec::writeValue(_buf, obj.players);
    }

    template<>
    inline gm_structs::SteamUserStatsNumberOfCurrentPlayersResult readValue<gm_structs::SteamUserStatsNumberOfCurrentPlayersResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsNumberOfCurrentPlayersResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.success = gm::wire::codec::readValue<bool>(_buf);
        obj.players = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsGlobalAchievementPercentagesReadyResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsGlobalAchievementPercentagesReadyResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.game_id);
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamUserStatsGlobalAchievementPercentagesReadyResult readValue<gm_structs::SteamUserStatsGlobalAchievementPercentagesReadyResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsGlobalAchievementPercentagesReadyResult obj;
        obj.game_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsGlobalStatsReceivedResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsGlobalStatsReceivedResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.game_id);
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamUserStatsGlobalStatsReceivedResult readValue<gm_structs::SteamUserStatsGlobalStatsReceivedResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsGlobalStatsReceivedResult obj;
        obj.game_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsAttachLeaderboardUgcResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsAttachLeaderboardUgcResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.leaderboard_handle);
    }

    template<>
    inline gm_structs::SteamUserStatsAttachLeaderboardUgcResult readValue<gm_structs::SteamUserStatsAttachLeaderboardUgcResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsAttachLeaderboardUgcResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.leaderboard_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsAchievementIconFetched>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsAchievementIconFetched& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.game_id);
        gm::wire::codec::writeValue(_buf, obj.achievement_name);
        gm::wire::codec::writeValue(_buf, obj.achieved);
        gm::wire::codec::writeValue(_buf, obj.icon_handle);
    }

    template<>
    inline gm_structs::SteamUserStatsAchievementIconFetched readValue<gm_structs::SteamUserStatsAchievementIconFetched>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsAchievementIconFetched obj;
        obj.game_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.achievement_name = gm::wire::codec::readValue<std::string>(_buf);
        obj.achieved = gm::wire::codec::readValue<bool>(_buf);
        obj.icon_handle = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsUnloaded>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsUnloaded& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.steam_id_user);
    }

    template<>
    inline gm_structs::SteamUserStatsUnloaded readValue<gm_structs::SteamUserStatsUnloaded>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsUnloaded obj;
        obj.steam_id_user = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsUserStatsReceived>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsUserStatsReceived& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.game_id);
        gm::wire::codec::writeValue(_buf, obj.steam_id_user);
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamUserStatsUserStatsReceived readValue<gm_structs::SteamUserStatsUserStatsReceived>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsUserStatsReceived obj;
        obj.game_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.steam_id_user = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsUserStatsStored>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsUserStatsStored& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.game_id);
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamUserStatsUserStatsStored readValue<gm_structs::SteamUserStatsUserStatsStored>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsUserStatsStored obj;
        obj.game_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsUserAchievementStored>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsUserAchievementStored& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.game_id);
        gm::wire::codec::writeValue(_buf, obj.achievement_name);
        gm::wire::codec::writeValue(_buf, obj.cur_progress);
        gm::wire::codec::writeValue(_buf, obj.max_progress);
        gm::wire::codec::writeValue(_buf, obj.group_achievement);
    }

    template<>
    inline gm_structs::SteamUserStatsUserAchievementStored readValue<gm_structs::SteamUserStatsUserAchievementStored>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsUserAchievementStored obj;
        obj.game_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.achievement_name = gm::wire::codec::readValue<std::string>(_buf);
        obj.cur_progress = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.max_progress = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.group_achievement = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsIntMinMax>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsIntMinMax& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.min);
        gm::wire::codec::writeValue(_buf, obj.max);
    }

    template<>
    inline gm_structs::SteamUserStatsIntMinMax readValue<gm_structs::SteamUserStatsIntMinMax>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsIntMinMax obj;
        obj.min = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.max = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamUserStatsFloatMinMax>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamUserStatsFloatMinMax& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.min);
        gm::wire::codec::writeValue(_buf, obj.max);
    }

    template<>
    inline gm_structs::SteamUserStatsFloatMinMax readValue<gm_structs::SteamUserStatsFloatMinMax>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamUserStatsFloatMinMax obj;
        obj.min = gm::wire::codec::readValue<double>(_buf);
        obj.max = gm::wire::codec::readValue<double>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMusicPlaybackStatusHasChanged>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMusicPlaybackStatusHasChanged& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.playback_status);
    }

    template<>
    inline gm_structs::SteamMusicPlaybackStatusHasChanged readValue<gm_structs::SteamMusicPlaybackStatusHasChanged>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMusicPlaybackStatusHasChanged obj;
        obj.playback_status = gm::wire::codec::readValue<gm_enums::SteamMusicPlaybackStatus>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMusicVolumeHasChanged>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMusicVolumeHasChanged& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.volume);
    }

    template<>
    inline gm_structs::SteamMusicVolumeHasChanged readValue<gm_structs::SteamMusicVolumeHasChanged>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMusicVolumeHasChanged obj;
        obj.volume = gm::wire::codec::readValue<float>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamTimelineGamePhaseRecordingExists>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamTimelineGamePhaseRecordingExists& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.phase_id);
        gm::wire::codec::writeValue(_buf, obj.recording_ms);
        gm::wire::codec::writeValue(_buf, obj.longest_clip_ms);
        gm::wire::codec::writeValue(_buf, obj.clip_count);
        gm::wire::codec::writeValue(_buf, obj.screenshot_count);
    }

    template<>
    inline gm_structs::SteamTimelineGamePhaseRecordingExists readValue<gm_structs::SteamTimelineGamePhaseRecordingExists>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamTimelineGamePhaseRecordingExists obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.phase_id = gm::wire::codec::readValue<std::string>(_buf);
        obj.recording_ms = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.longest_clip_ms = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.clip_count = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.screenshot_count = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamTimelineEventRecordingExists>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamTimelineEventRecordingExists& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.event_id);
        gm::wire::codec::writeValue(_buf, obj.recording_exists);
    }

    template<>
    inline gm_structs::SteamTimelineEventRecordingExists readValue<gm_structs::SteamTimelineEventRecordingExists>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamTimelineEventRecordingExists obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.event_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.recording_exists = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInventoryItemDefQuantity>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInventoryItemDefQuantity& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.itemdef_id);
        gm::wire::codec::writeValue(_buf, obj.quantity);
    }

    template<>
    inline gm_structs::SteamInventoryItemDefQuantity readValue<gm_structs::SteamInventoryItemDefQuantity>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInventoryItemDefQuantity obj;
        obj.itemdef_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.quantity = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInventoryItemInstanceQuantity>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInventoryItemInstanceQuantity& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.item_instance_id);
        gm::wire::codec::writeValue(_buf, obj.quantity);
    }

    template<>
    inline gm_structs::SteamInventoryItemInstanceQuantity readValue<gm_structs::SteamInventoryItemInstanceQuantity>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInventoryItemInstanceQuantity obj;
        obj.item_instance_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.quantity = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInventoryItemWithPrice>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInventoryItemWithPrice& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.itemdef_id);
        gm::wire::codec::writeValue(_buf, obj.current_price);
        gm::wire::codec::writeValue(_buf, obj.base_price);
    }

    template<>
    inline gm_structs::SteamInventoryItemWithPrice readValue<gm_structs::SteamInventoryItemWithPrice>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInventoryItemWithPrice obj;
        obj.itemdef_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.current_price = gm::wire::codec::readValue<std::int64_t>(_buf);
        obj.base_price = gm::wire::codec::readValue<std::int64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInventoryItemDetails>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInventoryItemDetails& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.item_instance_id);
        gm::wire::codec::writeValue(_buf, obj.item_def_id);
        gm::wire::codec::writeValue(_buf, obj.quantity);
        gm::wire::codec::writeValue(_buf, obj.flags);
    }

    template<>
    inline gm_structs::SteamInventoryItemDetails readValue<gm_structs::SteamInventoryItemDetails>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInventoryItemDetails obj;
        obj.item_instance_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.item_def_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.quantity = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.flags = gm::wire::codec::readValue<gm_enums::SteamInventoryItemFlags>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInventoryDeserializeResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInventoryDeserializeResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result_handle);
        gm::wire::codec::writeValue(_buf, obj.status);
    }

    template<>
    inline gm_structs::SteamInventoryDeserializeResult readValue<gm_structs::SteamInventoryDeserializeResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInventoryDeserializeResult obj;
        obj.result_handle = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.status = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInventoryItemPrice>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInventoryItemPrice& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.current_price);
        gm::wire::codec::writeValue(_buf, obj.base_price);
    }

    template<>
    inline gm_structs::SteamInventoryItemPrice readValue<gm_structs::SteamInventoryItemPrice>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInventoryItemPrice obj;
        obj.current_price = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.base_price = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInventoryResultReady>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInventoryResultReady& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result_handle);
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamInventoryResultReady readValue<gm_structs::SteamInventoryResultReady>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInventoryResultReady obj;
        obj.result_handle = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInventoryFullUpdate>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInventoryFullUpdate& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result_handle);
    }

    template<>
    inline gm_structs::SteamInventoryFullUpdate readValue<gm_structs::SteamInventoryFullUpdate>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInventoryFullUpdate obj;
        obj.result_handle = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInventoryStartPurchaseResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInventoryStartPurchaseResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.order_id);
        gm::wire::codec::writeValue(_buf, obj.transaction_id);
    }

    template<>
    inline gm_structs::SteamInventoryStartPurchaseResult readValue<gm_structs::SteamInventoryStartPurchaseResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInventoryStartPurchaseResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.order_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.transaction_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInventoryEligiblePromoItemDefIdsResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInventoryEligiblePromoItemDefIdsResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.num_eligible_promo_item_defs);
        gm::wire::codec::writeValue(_buf, obj.cached_data);
    }

    template<>
    inline gm_structs::SteamInventoryEligiblePromoItemDefIdsResult readValue<gm_structs::SteamInventoryEligiblePromoItemDefIdsResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInventoryEligiblePromoItemDefIdsResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.num_eligible_promo_item_defs = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.cached_data = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInventoryRequestPricesResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInventoryRequestPricesResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.currency);
    }

    template<>
    inline gm_structs::SteamInventoryRequestPricesResult readValue<gm_structs::SteamInventoryRequestPricesResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInventoryRequestPricesResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.currency = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemoteStorageFileNameAndSize>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemoteStorageFileNameAndSize& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.file_name);
        gm::wire::codec::writeValue(_buf, obj.file_size);
    }

    template<>
    inline gm_structs::SteamRemoteStorageFileNameAndSize readValue<gm_structs::SteamRemoteStorageFileNameAndSize>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemoteStorageFileNameAndSize obj;
        obj.file_name = gm::wire::codec::readValue<std::string>(_buf);
        obj.file_size = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemoteStorageQuota>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemoteStorageQuota& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.total_bytes);
        gm::wire::codec::writeValue(_buf, obj.available_bytes);
    }

    template<>
    inline gm_structs::SteamRemoteStorageQuota readValue<gm_structs::SteamRemoteStorageQuota>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemoteStorageQuota obj;
        obj.total_bytes = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.available_bytes = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemoteStorageUgcDetails>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemoteStorageUgcDetails& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.ugc_handle);
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.size_in_bytes);
        gm::wire::codec::writeValue(_buf, obj.file_name);
        gm::wire::codec::writeValue(_buf, obj.steam_id_owner);
    }

    template<>
    inline gm_structs::SteamRemoteStorageUgcDetails readValue<gm_structs::SteamRemoteStorageUgcDetails>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemoteStorageUgcDetails obj;
        obj.ugc_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.size_in_bytes = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.file_name = gm::wire::codec::readValue<std::string>(_buf);
        obj.steam_id_owner = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemoteStorageFileShareResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemoteStorageFileShareResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.ugc_handle);
        gm::wire::codec::writeValue(_buf, obj.file_name);
    }

    template<>
    inline gm_structs::SteamRemoteStorageFileShareResult readValue<gm_structs::SteamRemoteStorageFileShareResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemoteStorageFileShareResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.ugc_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.file_name = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemoteStorageFileWriteAsyncResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemoteStorageFileWriteAsyncResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamRemoteStorageFileWriteAsyncResult readValue<gm_structs::SteamRemoteStorageFileWriteAsyncResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemoteStorageFileWriteAsyncResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemoteStorageDownloadUgcResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemoteStorageDownloadUgcResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.ugc_handle);
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.size_in_bytes);
        gm::wire::codec::writeValue(_buf, obj.file_name);
        gm::wire::codec::writeValue(_buf, obj.steam_id_owner);
    }

    template<>
    inline gm_structs::SteamRemoteStorageDownloadUgcResult readValue<gm_structs::SteamRemoteStorageDownloadUgcResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemoteStorageDownloadUgcResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.ugc_handle = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.size_in_bytes = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.file_name = gm::wire::codec::readValue<std::string>(_buf);
        obj.steam_id_owner = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemoteStoragePublishedFileSubscribed>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemoteStoragePublishedFileSubscribed& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
    }

    template<>
    inline gm_structs::SteamRemoteStoragePublishedFileSubscribed readValue<gm_structs::SteamRemoteStoragePublishedFileSubscribed>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemoteStoragePublishedFileSubscribed obj;
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemoteStoragePublishedFileUnsubscribed>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemoteStoragePublishedFileUnsubscribed& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.published_file_id);
    }

    template<>
    inline gm_structs::SteamRemoteStoragePublishedFileUnsubscribed readValue<gm_structs::SteamRemoteStoragePublishedFileUnsubscribed>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemoteStoragePublishedFileUnsubscribed obj;
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.published_file_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemoteStorageLocalFileChange>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemoteStorageLocalFileChange& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.file);
        gm::wire::codec::writeValue(_buf, obj.change_type);
        gm::wire::codec::writeValue(_buf, obj.path_type);
    }

    template<>
    inline gm_structs::SteamRemoteStorageLocalFileChange readValue<gm_structs::SteamRemoteStorageLocalFileChange>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemoteStorageLocalFileChange obj;
        obj.file = gm::wire::codec::readValue<std::string>(_buf);
        obj.change_type = gm::wire::codec::readValue<gm_enums::SteamRemoteStorageLocalFileChangeType>(_buf);
        obj.path_type = gm::wire::codec::readValue<gm_enums::SteamRemoteStorageFilePathType>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMatchmakingLobbyCreated>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMatchmakingLobbyCreated& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.lobby_id);
    }

    template<>
    inline gm_structs::SteamMatchmakingLobbyCreated readValue<gm_structs::SteamMatchmakingLobbyCreated>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMatchmakingLobbyCreated obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.lobby_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMatchmakingLobbyEnter>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMatchmakingLobbyEnter& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.lobby_id);
        gm::wire::codec::writeValue(_buf, obj.chat_permissions);
        gm::wire::codec::writeValue(_buf, obj.locked);
        gm::wire::codec::writeValue(_buf, obj.response);
    }

    template<>
    inline gm_structs::SteamMatchmakingLobbyEnter readValue<gm_structs::SteamMatchmakingLobbyEnter>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMatchmakingLobbyEnter obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.lobby_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.chat_permissions = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.locked = gm::wire::codec::readValue<bool>(_buf);
        obj.response = gm::wire::codec::readValue<gm_enums::SteamMatchmakingChatRoomEnterResponse>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMatchmakingLobbyMatchList>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMatchmakingLobbyMatchList& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.lobbies_count);
    }

    template<>
    inline gm_structs::SteamMatchmakingLobbyMatchList readValue<gm_structs::SteamMatchmakingLobbyMatchList>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMatchmakingLobbyMatchList obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.lobbies_count = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMatchmakingLobbyDataUpdate>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMatchmakingLobbyDataUpdate& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.lobby_id);
        gm::wire::codec::writeValue(_buf, obj.member_id);
        gm::wire::codec::writeValue(_buf, obj.success);
    }

    template<>
    inline gm_structs::SteamMatchmakingLobbyDataUpdate readValue<gm_structs::SteamMatchmakingLobbyDataUpdate>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMatchmakingLobbyDataUpdate obj;
        obj.lobby_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.member_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.success = gm::wire::codec::readValue<bool>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMatchmakingLobbyChatUpdate>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMatchmakingLobbyChatUpdate& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.lobby_id);
        gm::wire::codec::writeValue(_buf, obj.user_changed_id);
        gm::wire::codec::writeValue(_buf, obj.making_change_id);
        gm::wire::codec::writeValue(_buf, obj.chat_member_state_change);
    }

    template<>
    inline gm_structs::SteamMatchmakingLobbyChatUpdate readValue<gm_structs::SteamMatchmakingLobbyChatUpdate>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMatchmakingLobbyChatUpdate obj;
        obj.lobby_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.user_changed_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.making_change_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.chat_member_state_change = gm::wire::codec::readValue<gm_enums::SteamMatchmakingChatMemberStateChange>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMatchmakingLobbyChatMsg>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMatchmakingLobbyChatMsg& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.lobby_id);
        gm::wire::codec::writeValue(_buf, obj.sender_id);
        gm::wire::codec::writeValue(_buf, obj.chat_entry_type);
        gm::wire::codec::writeValue(_buf, obj.chat_id);
    }

    template<>
    inline gm_structs::SteamMatchmakingLobbyChatMsg readValue<gm_structs::SteamMatchmakingLobbyChatMsg>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMatchmakingLobbyChatMsg obj;
        obj.lobby_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.sender_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.chat_entry_type = gm::wire::codec::readValue<gm_enums::SteamFriendsChatEntryType>(_buf);
        obj.chat_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMatchmakingLobbyGameCreated>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMatchmakingLobbyGameCreated& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.lobby_id);
        gm::wire::codec::writeValue(_buf, obj.server_ip);
        gm::wire::codec::writeValue(_buf, obj.server_port);
        gm::wire::codec::writeValue(_buf, obj.game_server_id);
    }

    template<>
    inline gm_structs::SteamMatchmakingLobbyGameCreated readValue<gm_structs::SteamMatchmakingLobbyGameCreated>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMatchmakingLobbyGameCreated obj;
        obj.lobby_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.server_ip = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.server_port = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.game_server_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMatchmakingLobbyInvite>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMatchmakingLobbyInvite& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.inviter_id);
        gm::wire::codec::writeValue(_buf, obj.lobby_id);
        gm::wire::codec::writeValue(_buf, obj.game_id);
    }

    template<>
    inline gm_structs::SteamMatchmakingLobbyInvite readValue<gm_structs::SteamMatchmakingLobbyInvite>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMatchmakingLobbyInvite obj;
        obj.inviter_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.lobby_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.game_id = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMatchmakingLobbyDataEntry>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMatchmakingLobbyDataEntry& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.key);
        gm::wire::codec::writeValue(_buf, obj.value);
    }

    template<>
    inline gm_structs::SteamMatchmakingLobbyDataEntry readValue<gm_structs::SteamMatchmakingLobbyDataEntry>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMatchmakingLobbyDataEntry obj;
        obj.key = gm::wire::codec::readValue<std::string>(_buf);
        obj.value = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMatchmakingLobbyChatEntry>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMatchmakingLobbyChatEntry& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.bytes);
        gm::wire::codec::writeValue(_buf, obj.sender_id);
        gm::wire::codec::writeValue(_buf, obj.entry_type);
    }

    template<>
    inline gm_structs::SteamMatchmakingLobbyChatEntry readValue<gm_structs::SteamMatchmakingLobbyChatEntry>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMatchmakingLobbyChatEntry obj;
        obj.bytes = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.sender_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.entry_type = gm::wire::codec::readValue<gm_enums::SteamFriendsChatEntryType>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMatchmakingLobbyGameServer>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMatchmakingLobbyGameServer& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.ip);
        gm::wire::codec::writeValue(_buf, obj.port);
        gm::wire::codec::writeValue(_buf, obj.steam_id_gs);
    }

    template<>
    inline gm_structs::SteamMatchmakingLobbyGameServer readValue<gm_structs::SteamMatchmakingLobbyGameServer>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMatchmakingLobbyGameServer obj;
        obj.ip = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.port = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.steam_id_gs = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamMatchmakingFavoriteGame>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamMatchmakingFavoriteGame& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.app_id);
        gm::wire::codec::writeValue(_buf, obj.ip);
        gm::wire::codec::writeValue(_buf, obj.conn_port);
        gm::wire::codec::writeValue(_buf, obj.query_port);
        gm::wire::codec::writeValue(_buf, obj.flags);
        gm::wire::codec::writeValue(_buf, obj.last_played_time);
    }

    template<>
    inline gm_structs::SteamMatchmakingFavoriteGame readValue<gm_structs::SteamMatchmakingFavoriteGame>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamMatchmakingFavoriteGame obj;
        obj.app_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.ip = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.conn_port = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.query_port = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.flags = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.last_played_time = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingMessagesSessionRequest>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingMessagesSessionRequest& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.steam_id_remote);
    }

    template<>
    inline gm_structs::SteamNetworkingMessagesSessionRequest readValue<gm_structs::SteamNetworkingMessagesSessionRequest>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingMessagesSessionRequest obj;
        obj.steam_id_remote = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingMessagesSessionFailed>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingMessagesSessionFailed& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.steam_id_remote);
        gm::wire::codec::writeValue(_buf, obj.end_reason);
        gm::wire::codec::writeValue(_buf, obj.debug_msg);
    }

    template<>
    inline gm_structs::SteamNetworkingMessagesSessionFailed readValue<gm_structs::SteamNetworkingMessagesSessionFailed>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingMessagesSessionFailed obj;
        obj.steam_id_remote = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.end_reason = gm::wire::codec::readValue<gm_enums::SteamNetworkingConnectionEnd>(_buf);
        obj.debug_msg = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingMessage>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingMessage& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.offset);
        gm::wire::codec::writeValue(_buf, obj.size);
        gm::wire::codec::writeValue(_buf, obj.steam_id_remote);
        gm::wire::codec::writeValue(_buf, obj.conn);
        gm::wire::codec::writeValue(_buf, obj.channel);
        gm::wire::codec::writeValue(_buf, obj.flags);
        gm::wire::codec::writeValue(_buf, obj.usec_time_received);
        gm::wire::codec::writeValue(_buf, obj.message_number);
        gm::wire::codec::writeValue(_buf, obj.conn_user_data);
        gm::wire::codec::writeValue(_buf, obj.lane);
    }

    template<>
    inline gm_structs::SteamNetworkingMessage readValue<gm_structs::SteamNetworkingMessage>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingMessage obj;
        obj.offset = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.size = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.steam_id_remote = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.conn = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.channel = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.flags = gm::wire::codec::readValue<gm_enums::SteamNetworkingSendFlags>(_buf);
        obj.usec_time_received = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.message_number = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.conn_user_data = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.lane = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingSocketsConnectionInfo>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingSocketsConnectionInfo& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.user_data);
        gm::wire::codec::writeValue(_buf, obj.end_reason);
        gm::wire::codec::writeValue(_buf, obj.end_debug);
        gm::wire::codec::writeValue(_buf, obj.connection_description);
        gm::wire::codec::writeValue(_buf, obj.flags);
        gm::wire::codec::writeValue(_buf, obj.state);
        gm::wire::codec::writeValue(_buf, obj.steam_id_remote);
        gm::wire::codec::writeValue(_buf, obj.addr_remote);
    }

    template<>
    inline gm_structs::SteamNetworkingSocketsConnectionInfo readValue<gm_structs::SteamNetworkingSocketsConnectionInfo>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingSocketsConnectionInfo obj;
        obj.user_data = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.end_reason = gm::wire::codec::readValue<gm_enums::SteamNetworkingConnectionEnd>(_buf);
        obj.end_debug = gm::wire::codec::readValue<std::string>(_buf);
        obj.connection_description = gm::wire::codec::readValue<std::string>(_buf);
        obj.flags = gm::wire::codec::readValue<gm_enums::SteamNetworkingConnectionInfoFlags>(_buf);
        obj.state = gm::wire::codec::readValue<gm_enums::SteamNetworkingConnectionState>(_buf);
        obj.steam_id_remote = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.addr_remote = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingAuthenticationStatus>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingAuthenticationStatus& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.availability);
        gm::wire::codec::writeValue(_buf, obj.debug_message);
    }

    template<>
    inline gm_structs::SteamNetworkingAuthenticationStatus readValue<gm_structs::SteamNetworkingAuthenticationStatus>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingAuthenticationStatus obj;
        obj.availability = gm::wire::codec::readValue<gm_enums::SteamNetworkingAvailability>(_buf);
        obj.debug_message = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingIdentity>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingIdentity& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.identity_type);
        gm::wire::codec::writeValue(_buf, obj.steam_id);
        gm::wire::codec::writeValue(_buf, obj.identity_string);
    }

    template<>
    inline gm_structs::SteamNetworkingIdentity readValue<gm_structs::SteamNetworkingIdentity>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingIdentity obj;
        obj.identity_type = gm::wire::codec::readValue<gm_enums::SteamNetworkingIdentityType>(_buf);
        obj.steam_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.identity_string = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingSendResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingSendResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.conn);
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.message_number);
    }

    template<>
    inline gm_structs::SteamNetworkingSendResult readValue<gm_structs::SteamNetworkingSendResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingSendResult obj;
        obj.conn = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.message_number = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingRealTimeLaneStatus>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingRealTimeLaneStatus& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.pending_unreliable);
        gm::wire::codec::writeValue(_buf, obj.pending_reliable);
        gm::wire::codec::writeValue(_buf, obj.sent_unacked_reliable);
        gm::wire::codec::writeValue(_buf, obj.queue_time_usec);
    }

    template<>
    inline gm_structs::SteamNetworkingRealTimeLaneStatus readValue<gm_structs::SteamNetworkingRealTimeLaneStatus>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingRealTimeLaneStatus obj;
        obj.pending_unreliable = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.pending_reliable = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.sent_unacked_reliable = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.queue_time_usec = gm::wire::codec::readValue<std::int64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingRelayNetworkStatus>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingRelayNetworkStatus& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.availability);
        gm::wire::codec::writeValue(_buf, obj.ping_measurement_in_progress);
        gm::wire::codec::writeValue(_buf, obj.availability_network_config);
        gm::wire::codec::writeValue(_buf, obj.availability_any_relay);
        gm::wire::codec::writeValue(_buf, obj.debug_message);
    }

    template<>
    inline gm_structs::SteamNetworkingRelayNetworkStatus readValue<gm_structs::SteamNetworkingRelayNetworkStatus>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingRelayNetworkStatus obj;
        obj.availability = gm::wire::codec::readValue<gm_enums::SteamNetworkingAvailability>(_buf);
        obj.ping_measurement_in_progress = gm::wire::codec::readValue<bool>(_buf);
        obj.availability_network_config = gm::wire::codec::readValue<gm_enums::SteamNetworkingAvailability>(_buf);
        obj.availability_any_relay = gm::wire::codec::readValue<gm_enums::SteamNetworkingAvailability>(_buf);
        obj.debug_message = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingPingLocation>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingPingLocation& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.location);
        gm::wire::codec::writeValue(_buf, obj.age);
    }

    template<>
    inline gm_structs::SteamNetworkingPingLocation readValue<gm_structs::SteamNetworkingPingLocation>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingPingLocation obj;
        obj.location = gm::wire::codec::readValue<std::string>(_buf);
        obj.age = gm::wire::codec::readValue<double>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingDataCenterPing>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingDataCenterPing& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.ping);
        gm::wire::codec::writeValue(_buf, obj.via_relay_pop);
    }

    template<>
    inline gm_structs::SteamNetworkingDataCenterPing readValue<gm_structs::SteamNetworkingDataCenterPing>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingDataCenterPing obj;
        obj.ping = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.via_relay_pop = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingConfigOption>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingConfigOption& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.config);
        gm::wire::codec::writeValue(_buf, obj.value);
    }

    template<>
    inline gm_structs::SteamNetworkingConfigOption readValue<gm_structs::SteamNetworkingConfigOption>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingConfigOption obj;
        obj.config = gm::wire::codec::readValue<gm_enums::SteamNetworkingConfigValue>(_buf);
        obj.value = gm::wire::codec::readValue<double>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingConfigValueResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingConfigValueResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.data_type);
        gm::wire::codec::writeValue(_buf, obj.value);
        gm::wire::codec::writeValue(_buf, obj.string_value);
    }

    template<>
    inline gm_structs::SteamNetworkingConfigValueResult readValue<gm_structs::SteamNetworkingConfigValueResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingConfigValueResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamNetworkingGetConfigValueResult>(_buf);
        obj.data_type = gm::wire::codec::readValue<gm_enums::SteamNetworkingConfigDataType>(_buf);
        obj.value = gm::wire::codec::readValue<double>(_buf);
        obj.string_value = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingConfigValueInfo>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingConfigValueInfo& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.name);
        gm::wire::codec::writeValue(_buf, obj.data_type);
        gm::wire::codec::writeValue(_buf, obj.scope);
    }

    template<>
    inline gm_structs::SteamNetworkingConfigValueInfo readValue<gm_structs::SteamNetworkingConfigValueInfo>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingConfigValueInfo obj;
        obj.name = gm::wire::codec::readValue<std::string>(_buf);
        obj.data_type = gm::wire::codec::readValue<gm_enums::SteamNetworkingConfigDataType>(_buf);
        obj.scope = gm::wire::codec::readValue<gm_enums::SteamNetworkingConfigScope>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamPartiesBeaconLocation>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamPartiesBeaconLocation& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.location_id);
        gm::wire::codec::writeValue(_buf, obj.location_type);
    }

    template<>
    inline gm_structs::SteamPartiesBeaconLocation readValue<gm_structs::SteamPartiesBeaconLocation>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamPartiesBeaconLocation obj;
        obj.location_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.location_type = gm::wire::codec::readValue<gm_enums::SteamPartiesBeaconLocationType>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamPartiesCreateBeaconResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamPartiesCreateBeaconResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.beacon_id);
    }

    template<>
    inline gm_structs::SteamPartiesCreateBeaconResult readValue<gm_structs::SteamPartiesCreateBeaconResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamPartiesCreateBeaconResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.beacon_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamPartiesJoinPartyResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamPartiesJoinPartyResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
        gm::wire::codec::writeValue(_buf, obj.beacon_id);
        gm::wire::codec::writeValue(_buf, obj.beacon_owner_steam_id);
        gm::wire::codec::writeValue(_buf, obj.connect_string);
    }

    template<>
    inline gm_structs::SteamPartiesJoinPartyResult readValue<gm_structs::SteamPartiesJoinPartyResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamPartiesJoinPartyResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        obj.beacon_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.beacon_owner_steam_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.connect_string = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamPartiesChangeNumOpenSlotsResult>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamPartiesChangeNumOpenSlotsResult& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.result);
    }

    template<>
    inline gm_structs::SteamPartiesChangeNumOpenSlotsResult readValue<gm_structs::SteamPartiesChangeNumOpenSlotsResult>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamPartiesChangeNumOpenSlotsResult obj;
        obj.result = gm::wire::codec::readValue<gm_enums::SteamApiResult>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamPartiesReservationNotification>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamPartiesReservationNotification& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.beacon_id);
        gm::wire::codec::writeValue(_buf, obj.joiner_steam_id);
    }

    template<>
    inline gm_structs::SteamPartiesReservationNotification readValue<gm_structs::SteamPartiesReservationNotification>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamPartiesReservationNotification obj;
        obj.beacon_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.joiner_steam_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamPartiesBeaconDetails>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamPartiesBeaconDetails& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.beacon_owner_steam_id);
        gm::wire::codec::writeValue(_buf, obj.location_type);
        gm::wire::codec::writeValue(_buf, obj.location_id);
        gm::wire::codec::writeValue(_buf, obj.metadata);
    }

    template<>
    inline gm_structs::SteamPartiesBeaconDetails readValue<gm_structs::SteamPartiesBeaconDetails>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamPartiesBeaconDetails obj;
        obj.beacon_owner_steam_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.location_type = gm::wire::codec::readValue<gm_enums::SteamPartiesBeaconLocationType>(_buf);
        obj.location_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.metadata = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemotePlaySessionInfo>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemotePlaySessionInfo& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.session_id);
        gm::wire::codec::writeValue(_buf, obj.steam_id);
        gm::wire::codec::writeValue(_buf, obj.guest_id);
        gm::wire::codec::writeValue(_buf, obj.remote_play_together);
        gm::wire::codec::writeValue(_buf, obj.client_name);
        gm::wire::codec::writeValue(_buf, obj.client_form_factor);
        gm::wire::codec::writeValue(_buf, obj.client_resolution_width);
        gm::wire::codec::writeValue(_buf, obj.client_resolution_height);
    }

    template<>
    inline gm_structs::SteamRemotePlaySessionInfo readValue<gm_structs::SteamRemotePlaySessionInfo>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemotePlaySessionInfo obj;
        obj.session_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.steam_id = gm::wire::codec::readValue<std::uint64_t>(_buf);
        obj.guest_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.remote_play_together = gm::wire::codec::readValue<bool>(_buf);
        obj.client_name = gm::wire::codec::readValue<std::string>(_buf);
        obj.client_form_factor = gm::wire::codec::readValue<gm_enums::SteamRemotePlayFormFactor>(_buf);
        obj.client_resolution_width = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.client_resolution_height = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemotePlaySessionChanged>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemotePlaySessionChanged& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.session_id);
    }

    template<>
    inline gm_structs::SteamRemotePlaySessionChanged readValue<gm_structs::SteamRemotePlaySessionChanged>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemotePlaySessionChanged obj;
        obj.session_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemotePlaySessionAvatarLoaded>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemotePlaySessionAvatarLoaded& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.session_id);
        gm::wire::codec::writeValue(_buf, obj.image);
        gm::wire::codec::writeValue(_buf, obj.width);
        gm::wire::codec::writeValue(_buf, obj.height);
    }

    template<>
    inline gm_structs::SteamRemotePlaySessionAvatarLoaded readValue<gm_structs::SteamRemotePlaySessionAvatarLoaded>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemotePlaySessionAvatarLoaded obj;
        obj.session_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.image = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.width = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.height = gm::wire::codec::readValue<std::int32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemotePlayInput>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemotePlayInput& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.session_id);
        gm::wire::codec::writeValue(_buf, obj.type);
        gm::wire::codec::writeValue(_buf, obj.mouse_absolute);
        gm::wire::codec::writeValue(_buf, obj.mouse_x);
        gm::wire::codec::writeValue(_buf, obj.mouse_y);
        gm::wire::codec::writeValue(_buf, obj.mouse_delta_x);
        gm::wire::codec::writeValue(_buf, obj.mouse_delta_y);
        gm::wire::codec::writeValue(_buf, obj.mouse_button);
        gm::wire::codec::writeValue(_buf, obj.wheel_direction);
        gm::wire::codec::writeValue(_buf, obj.wheel_amount);
        gm::wire::codec::writeValue(_buf, obj.key_scancode);
        gm::wire::codec::writeValue(_buf, obj.key_modifiers);
        gm::wire::codec::writeValue(_buf, obj.key_code);
    }

    template<>
    inline gm_structs::SteamRemotePlayInput readValue<gm_structs::SteamRemotePlayInput>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemotePlayInput obj;
        obj.session_id = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.type = gm::wire::codec::readValue<gm_enums::SteamRemotePlayInputType>(_buf);
        obj.mouse_absolute = gm::wire::codec::readValue<bool>(_buf);
        obj.mouse_x = gm::wire::codec::readValue<double>(_buf);
        obj.mouse_y = gm::wire::codec::readValue<double>(_buf);
        obj.mouse_delta_x = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.mouse_delta_y = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.mouse_button = gm::wire::codec::readValue<gm_enums::SteamRemotePlayMouseButton>(_buf);
        obj.wheel_direction = gm::wire::codec::readValue<gm_enums::SteamRemotePlayMouseWheelDirection>(_buf);
        obj.wheel_amount = gm::wire::codec::readValue<double>(_buf);
        obj.key_scancode = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.key_modifiers = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.key_code = gm::wire::codec::readValue<std::uint32_t>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamRemotePlayTogetherGuestInvite>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamRemotePlayTogetherGuestInvite& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.connect_url);
    }

    template<>
    inline gm_structs::SteamRemotePlayTogetherGuestInvite readValue<gm_structs::SteamRemotePlayTogetherGuestInvite>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamRemotePlayTogetherGuestInvite obj;
        obj.connect_url = gm::wire::codec::readValue<std::string>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputTriggerEffectCommandData>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputTriggerEffectCommandData& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.feedback_param);
        gm::wire::codec::writeValue(_buf, obj.weapon_param);
        gm::wire::codec::writeValue(_buf, obj.vibration_param);
        gm::wire::codec::writeValue(_buf, obj.multiple_position_feedback_param);
        gm::wire::codec::writeValue(_buf, obj.slope_feedback_param);
        gm::wire::codec::writeValue(_buf, obj.multiple_position_vibration_param);
    }

    template<>
    inline gm_structs::SteamInputTriggerEffectCommandData readValue<gm_structs::SteamInputTriggerEffectCommandData>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputTriggerEffectCommandData obj;
        obj.feedback_param = gm::wire::codec::readOptional<gm_structs::SteamInputTriggerEffectFeedbackParam>(_buf);
        obj.weapon_param = gm::wire::codec::readOptional<gm_structs::SteamInputTriggerEffectWeaponParam>(_buf);
        obj.vibration_param = gm::wire::codec::readOptional<gm_structs::SteamInputTriggerEffectVibrationParam>(_buf);
        obj.multiple_position_feedback_param = gm::wire::codec::readOptional<gm_structs::SteamInputTriggerEffectMultiplePositionFeedbackParam>(_buf);
        obj.slope_feedback_param = gm::wire::codec::readOptional<gm_structs::SteamInputTriggerEffectSlopeFeedbackParam>(_buf);
        obj.multiple_position_vibration_param = gm::wire::codec::readOptional<gm_structs::SteamInputTriggerEffectMultiplePositionVibrationParam>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingSocketsStatusChanged>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingSocketsStatusChanged& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.conn);
        gm::wire::codec::writeValue(_buf, obj.old_state);
        gm::wire::codec::writeValue(_buf, obj.info);
    }

    template<>
    inline gm_structs::SteamNetworkingSocketsStatusChanged readValue<gm_structs::SteamNetworkingSocketsStatusChanged>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingSocketsStatusChanged obj;
        obj.conn = gm::wire::codec::readValue<std::uint32_t>(_buf);
        obj.old_state = gm::wire::codec::readValue<gm_enums::SteamNetworkingConnectionState>(_buf);
        obj.info = gm::wire::codec::readValue<gm_structs::SteamNetworkingSocketsConnectionInfo>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamNetworkingRealTimeStatus>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamNetworkingRealTimeStatus& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.state);
        gm::wire::codec::writeValue(_buf, obj.ping);
        gm::wire::codec::writeValue(_buf, obj.connection_quality_local);
        gm::wire::codec::writeValue(_buf, obj.connection_quality_remote);
        gm::wire::codec::writeValue(_buf, obj.out_packets_per_sec);
        gm::wire::codec::writeValue(_buf, obj.out_bytes_per_sec);
        gm::wire::codec::writeValue(_buf, obj.in_packets_per_sec);
        gm::wire::codec::writeValue(_buf, obj.in_bytes_per_sec);
        gm::wire::codec::writeValue(_buf, obj.send_rate_bytes_per_sec);
        gm::wire::codec::writeValue(_buf, obj.pending_unreliable);
        gm::wire::codec::writeValue(_buf, obj.pending_reliable);
        gm::wire::codec::writeValue(_buf, obj.sent_unacked_reliable);
        gm::wire::codec::writeValue(_buf, obj.queue_time_usec);
        gm::wire::codec::writeValue(_buf, obj.lanes);
    }

    template<>
    inline gm_structs::SteamNetworkingRealTimeStatus readValue<gm_structs::SteamNetworkingRealTimeStatus>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamNetworkingRealTimeStatus obj;
        obj.state = gm::wire::codec::readValue<gm_enums::SteamNetworkingConnectionState>(_buf);
        obj.ping = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.connection_quality_local = gm::wire::codec::readValue<float>(_buf);
        obj.connection_quality_remote = gm::wire::codec::readValue<float>(_buf);
        obj.out_packets_per_sec = gm::wire::codec::readValue<float>(_buf);
        obj.out_bytes_per_sec = gm::wire::codec::readValue<float>(_buf);
        obj.in_packets_per_sec = gm::wire::codec::readValue<float>(_buf);
        obj.in_bytes_per_sec = gm::wire::codec::readValue<float>(_buf);
        obj.send_rate_bytes_per_sec = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.pending_unreliable = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.pending_reliable = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.sent_unacked_reliable = gm::wire::codec::readValue<std::int32_t>(_buf);
        obj.queue_time_usec = gm::wire::codec::readValue<std::int64_t>(_buf);
        obj.lanes = gm::wire::codec::readVector<gm_structs::SteamNetworkingRealTimeLaneStatus>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputTriggerEffectCommand>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputTriggerEffectCommand& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.mode);
        gm::wire::codec::writeValue(_buf, obj.command_data);
    }

    template<>
    inline gm_structs::SteamInputTriggerEffectCommand readValue<gm_structs::SteamInputTriggerEffectCommand>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputTriggerEffectCommand obj;
        obj.mode = gm::wire::codec::readValue<gm_enums::SteamInputTriggerEffectMode>(_buf);
        obj.command_data = gm::wire::codec::readValue<gm_structs::SteamInputTriggerEffectCommandData>(_buf);
        return obj;
    }

    template<>
    inline void writeValue<gm_structs::SteamInputTriggerEffectParam>(gm::byteio::IByteWriter& _buf, const gm_structs::SteamInputTriggerEffectParam& obj)
    {
        gm::wire::codec::writeValue(_buf, obj.trigger_mask);
        gm::wire::codec::writeValue(_buf, obj.command);
    }

    template<>
    inline gm_structs::SteamInputTriggerEffectParam readValue<gm_structs::SteamInputTriggerEffectParam>(gm::byteio::BufferReader& _buf)
    {
        gm_structs::SteamInputTriggerEffectParam obj;
        obj.trigger_mask = gm::wire::codec::readValue<std::uint8_t>(_buf);
        obj.command = gm::wire::codec::readArray<gm_structs::SteamInputTriggerEffectCommand, 2>(_buf);
        return obj;
    }

}

namespace gm::wire::details
{
    template<>
    struct gm_struct_traits<gm_structs::SteamId>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 0;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsGetFollowerCountResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 1;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsIsFollowingResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 2;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsEnumerateFollowingListResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 3;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsRequestClanOfficerListResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 4;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsDownloadClanActivityCountsResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 5;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsAvatarImageLoaded>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 6;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsClanActivityCounts>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 7;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsClanChatMessage>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 8;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsFriendGamePlayed>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 9;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsFriendMessage>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 10;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsPersonaStateChange>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 11;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsGameOverlayActivated>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 12;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsGameRichPresenceJoinRequested>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 13;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsGameLobbyJoinRequested>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 14;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsFriendRichPresenceUpdate>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 15;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamFriendsGameServerChangeRequested>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 16;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamAppsOwnershipTicket>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 17;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamAppsFileDetailsResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 18;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamAppsDlcData>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 19;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamAppsIsTimedTrialResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 20;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamAppsNumBetas>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 21;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamAppsBetaInfo>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 22;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamAppsDlcDownloadProgress>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 23;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamAppsDlcInstalled>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 24;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamScreenshotsScreenshotReady>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 25;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStoreAuthUrlResponse>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 26;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserEncryptedAppTicketResponse>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 27;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserDurationControl>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 28;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserMarketEligibilityResponse>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 29;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserAuthSessionTicket>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 30;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserGetAuthSessionTicketResponse>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 31;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserAvailableVoice>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 32;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserGetVoiceResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 33;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserDecompressVoiceResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 34;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserGetTicketForWebApiResponse>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 35;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserValidateAuthTicketResponse>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 36;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserSteamServersDisconnected>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 37;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserSteamServerConnectFailure>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 38;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserClientGameServerDeny>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 39;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserMicroTxnAuthorizationResponse>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 40;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUtilsCheckFileSignatureResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 41;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUtilsLowBatteryPower>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 42;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUtilsSteamApiCallCompleted>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 43;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUtilsImageSize>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 44;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUtilsFilterTextResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 45;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUtilsGamepadTextInputDismissed>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 46;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUtilsWarningMessage>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 47;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcItemDownloadInfo>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 48;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcItemInstallInfo>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 49;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcItemUpdateProgress>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 50;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcQueryResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 51;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcAdditionalPreview>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 52;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcKeyValueTag>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 53;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcItemInstalled>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 54;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcUserSubscribedItemsListChanged>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 55;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcQueryCompleted>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 56;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcCreateItemResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 57;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcSubmitItemUpdateResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 58;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcSubscribeItemResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 59;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcUnsubscribeItemResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 60;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcFavoriteItemsListChanged>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 61;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcSetUserItemVoteResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 62;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcGetUserItemVoteResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 63;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcSupportedGameVersionData>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 64;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcDeleteItemResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 65;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcAddAppDependencyResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 66;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcRemoveAppDependencyResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 67;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcAddUGCDependencyResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 68;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcRemoveUGCDependencyResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 69;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcGetAppDependenciesResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 70;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcStartPlaytimeTrackingResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 71;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcStopPlaytimeTrackingResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 72;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcDownloadItemResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 73;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUgcWorkshopEULAStatusResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 74;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputAnalogActionData>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 75;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputDigitalActionData>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 76;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputMotionData>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 77;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputActionOrigins>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 78;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputDeviceBindingRevision>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 79;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputTriggerEffectFeedbackParam>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 80;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputTriggerEffectWeaponParam>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 81;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputTriggerEffectVibrationParam>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 82;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputTriggerEffectMultiplePositionFeedbackParam>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 83;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputTriggerEffectSlopeFeedbackParam>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 84;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputTriggerEffectMultiplePositionVibrationParam>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 85;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputDeviceEvent>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 86;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputConfigurationLoaded>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 87;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputGamepadSlotChange>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 88;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputActionEvent>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 89;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsAchievementAndUnlockTime>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 90;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsMostAchievedAchievementInfo>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 91;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsDownloadedLeaderboardEntry>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 92;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsLeaderboardFindResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 93;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsScoresDownloadedResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 94;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsScoreUploadedResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 95;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsNumberOfCurrentPlayersResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 96;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsGlobalAchievementPercentagesReadyResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 97;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsGlobalStatsReceivedResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 98;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsAttachLeaderboardUgcResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 99;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsAchievementIconFetched>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 100;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsUnloaded>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 101;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsUserStatsReceived>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 102;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsUserStatsStored>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 103;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsUserAchievementStored>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 104;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsIntMinMax>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 105;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamUserStatsFloatMinMax>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 106;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMusicPlaybackStatusHasChanged>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 107;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMusicVolumeHasChanged>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 108;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamTimelineGamePhaseRecordingExists>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 109;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamTimelineEventRecordingExists>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 110;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInventoryItemDefQuantity>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 111;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInventoryItemInstanceQuantity>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 112;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInventoryItemWithPrice>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 113;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInventoryItemDetails>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 114;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInventoryDeserializeResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 115;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInventoryItemPrice>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 116;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInventoryResultReady>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 117;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInventoryFullUpdate>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 118;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInventoryStartPurchaseResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 119;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInventoryEligiblePromoItemDefIdsResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 120;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInventoryRequestPricesResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 121;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemoteStorageFileNameAndSize>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 122;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemoteStorageQuota>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 123;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemoteStorageUgcDetails>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 124;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemoteStorageFileShareResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 125;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemoteStorageFileWriteAsyncResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 126;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemoteStorageDownloadUgcResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 127;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemoteStoragePublishedFileSubscribed>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 128;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemoteStoragePublishedFileUnsubscribed>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 129;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemoteStorageLocalFileChange>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 130;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMatchmakingLobbyCreated>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 131;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMatchmakingLobbyEnter>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 132;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMatchmakingLobbyMatchList>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 133;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMatchmakingLobbyDataUpdate>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 134;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMatchmakingLobbyChatUpdate>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 135;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMatchmakingLobbyChatMsg>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 136;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMatchmakingLobbyGameCreated>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 137;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMatchmakingLobbyInvite>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 138;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMatchmakingLobbyDataEntry>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 139;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMatchmakingLobbyChatEntry>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 140;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMatchmakingLobbyGameServer>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 141;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamMatchmakingFavoriteGame>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 142;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingMessagesSessionRequest>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 143;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingMessagesSessionFailed>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 144;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingMessage>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 145;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingSocketsConnectionInfo>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 146;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingAuthenticationStatus>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 147;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingIdentity>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 148;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingSendResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 149;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingRealTimeLaneStatus>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 150;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingRelayNetworkStatus>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 151;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingPingLocation>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 152;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingDataCenterPing>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 153;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingConfigOption>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 154;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingConfigValueResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 155;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingConfigValueInfo>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 156;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamPartiesBeaconLocation>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 157;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamPartiesCreateBeaconResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 158;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamPartiesJoinPartyResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 159;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamPartiesChangeNumOpenSlotsResult>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 160;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamPartiesReservationNotification>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 161;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamPartiesBeaconDetails>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 162;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemotePlaySessionInfo>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 163;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemotePlaySessionChanged>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 164;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemotePlaySessionAvatarLoaded>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 165;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemotePlayInput>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 166;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamRemotePlayTogetherGuestInvite>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 167;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputTriggerEffectCommandData>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 168;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingSocketsStatusChanged>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 169;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamNetworkingRealTimeStatus>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 170;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputTriggerEffectCommand>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 171;
    };

    template<>
    struct gm_struct_traits<gm_structs::SteamInputTriggerEffectParam>
    {
        static constexpr bool is_gm_struct = true;
        static constexpr std::uint32_t codec_id = 172;
    };

}

std::string steam_api_last_error();
bool steam_api_is_initialized();
bool steam_api_init(std::uint32_t own_app_id);
void steam_api_release_current_thread_memory();
bool steam_api_restart_app_if_necessary(std::uint32_t own_app_id);
void steam_api_run_callbacks();
void steam_api_shutdown();
void steam_friends_activate_game_overlay(std::string_view dialog);
void steam_friends_activate_game_overlay_invite_dialog(std::uint64_t steam_id_lobby);
void steam_friends_activate_game_overlay_to_store(std::uint32_t app_id, gm_enums::SteamFriendsOverlayToStoreFlag flag);
void steam_friends_activate_game_overlay_to_user(std::string_view dialog, std::uint64_t steam_id);
void steam_friends_activate_game_overlay_to_web_page(std::string_view url, std::optional<gm_enums::SteamFriendsOverlayToWebpageMode> mode);
void steam_friends_clear_rich_presence();
bool steam_friends_close_clan_chat_window_in_steam(std::uint64_t steam_id_clan_chat);
bool steam_friends_download_clan_activity_counts(const std::vector<std::uint64_t>& steam_id_clans, const gm::wire::GMFunction& callback);
void steam_friends_enumerate_following_list(std::uint32_t start_index, const gm::wire::GMFunction& callback);
void steam_friends_set_callback_avatar_image_loaded(const gm::wire::GMFunction& callback);
void steam_friends_clear_callback_avatar_image_loaded();
std::uint64_t steam_friends_get_chat_member_by_index(std::uint64_t steam_id_clan, std::int32_t user);
std::optional<gm_structs::SteamFriendsClanActivityCounts> steam_friends_get_clan_activity_counts(std::uint64_t steam_id_clan);
std::int32_t steam_friends_get_clan_chat_member_count(std::uint64_t steam_id_clan);
gm_structs::SteamFriendsClanChatMessage steam_friends_get_clan_chat_message(std::uint64_t steam_id_clan_chat, std::int32_t message);
std::int32_t steam_friends_get_clan_count();
std::uint64_t steam_friends_get_clan_by_index(std::int32_t index);
std::string steam_friends_get_clan_name(std::uint64_t steam_id_clan);
std::uint64_t steam_friends_get_clan_officer_by_index(std::uint64_t steam_id_clan, std::int32_t officer);
std::int32_t steam_friends_get_clan_officer_count(std::uint64_t steam_id_clan);
std::uint64_t steam_friends_get_clan_owner(std::uint64_t steam_id_clan);
std::string steam_friends_get_clan_tag(std::uint64_t steam_id_clan);
std::uint64_t steam_friends_get_coplay_friend(std::int32_t coplay_friend);
std::int32_t steam_friends_get_coplay_friend_count();
void steam_friends_get_follower_count(std::uint64_t steam_id, const gm::wire::GMFunction& callback);
std::uint64_t steam_friends_get_friend_by_index(std::int32_t friend_index, gm_enums::SteamFriendsFriendFlag friend_flags);
std::uint32_t steam_friends_get_friend_coplay_game(std::uint64_t steam_id_friend);
std::int32_t steam_friends_get_friend_coplay_time(std::uint64_t steam_id_friend);
std::int32_t steam_friends_get_friend_count(gm_enums::SteamFriendsFriendFlag friend_flags);
std::int32_t steam_friends_get_friend_count_from_source(std::uint64_t steam_id_source);
std::uint64_t steam_friends_get_friend_from_source_by_index(std::uint64_t steam_id_source, std::int32_t friend_index);
std::optional<gm_structs::SteamFriendsFriendGamePlayed> steam_friends_get_friend_game_played(std::uint64_t steam_id_friend);
gm_structs::SteamFriendsFriendMessage steam_friends_get_friend_message(std::uint64_t steam_id_friend, std::int32_t message_id);
std::string steam_friends_get_friend_persona_name(std::uint64_t steam_id_friend);
std::string steam_friends_get_friend_persona_name_history(std::uint64_t steam_id_friend, std::int32_t persona_name);
gm_enums::SteamFriendsPersonaState steam_friends_get_friend_persona_state(std::uint64_t steam_id_friend);
gm_enums::SteamFriendsRelationship steam_friends_get_friend_relationship(std::uint64_t steam_id_friend);
std::string steam_friends_get_friend_rich_presence(std::uint64_t steam_id_friend, std::string_view key);
std::string steam_friends_get_friend_rich_presence_key_by_index(std::uint64_t steam_id_friend, std::int32_t key);
std::int32_t steam_friends_get_friend_rich_presence_key_count(std::uint64_t steam_id_friend);
std::int32_t steam_friends_get_friends_group_count();
std::int32_t steam_friends_get_friends_group_id_by_index(std::int32_t fg);
std::string steam_friends_get_friends_group_name(std::int32_t friends_group_id);
std::int32_t steam_friends_get_friend_steam_level(std::uint64_t steam_id_friend);
std::int32_t steam_friends_get_large_friend_avatar(std::uint64_t steam_id_friend);
std::int32_t steam_friends_get_medium_friend_avatar(std::uint64_t steam_id_friend);
std::int32_t steam_friends_get_friends_group_members_count(std::int32_t friends_group_id);
std::vector<std::uint64_t> steam_friends_get_friends_group_members_list(std::int32_t friends_group_id);
std::string steam_friends_get_persona_name();
gm_enums::SteamFriendsPersonaState steam_friends_get_persona_state();
std::string steam_friends_get_player_nickname(std::uint64_t steam_id_player);
std::int32_t steam_friends_get_small_friend_avatar(std::uint64_t steam_id_friend);
bool steam_friends_has_friend(std::uint64_t steam_id_friend, gm_enums::SteamFriendsFriendFlag friend_flags);
bool steam_friends_invite_user_to_game(std::uint64_t steam_id_friend, std::string_view connect_string);
bool steam_friends_is_clan_chat_admin(std::uint64_t steam_id_clan_chat, std::uint64_t steam_id_user);
bool steam_friends_is_clan_public(std::uint64_t steam_id_clan);
bool steam_friends_is_clan_official_game_group(std::uint64_t steam_id_clan);
bool steam_friends_is_clan_chat_window_open_in_steam(std::uint64_t steam_id_clan_chat);
void steam_friends_is_following(std::uint64_t steam_id, const gm::wire::GMFunction& callback);
void steam_friends_request_clan_officer_list(std::uint64_t steam_id_clan, const gm::wire::GMFunction& callback);
void steam_friends_request_friend_rich_presence(std::uint64_t steam_id_friend);
bool steam_friends_request_user_information(std::uint64_t steam_id_user, bool require_name_only);
void steam_friends_set_in_game_voice_speaking(std::uint64_t steam_id_user, bool speaking);
void steam_friends_set_played_with(std::uint64_t steam_id_user_played_with);
bool steam_friends_set_rich_presence(std::string_view key, std::string_view value);
void steam_friends_set_callback_persona_state_change(const gm::wire::GMFunction& callback);
void steam_friends_clear_callback_persona_state_change();
void steam_friends_set_callback_game_overlay_activated(const gm::wire::GMFunction& callback);
void steam_friends_clear_callback_game_overlay_activated();
void steam_friends_set_callback_game_rich_presence_join_requested(const gm::wire::GMFunction& callback);
void steam_friends_clear_callback_game_rich_presence_join_requested();
void steam_friends_set_callback_game_lobby_join_requested(const gm::wire::GMFunction& callback);
void steam_friends_clear_callback_game_lobby_join_requested();
void steam_friends_set_callback_friend_rich_presence_update(const gm::wire::GMFunction& callback);
void steam_friends_clear_callback_friend_rich_presence_update();
void steam_friends_set_callback_game_server_change_requested(const gm::wire::GMFunction& callback);
void steam_friends_clear_callback_game_server_change_requested();
std::optional<gm_structs::SteamAppsDlcData> steam_apps_get_dlc_data_by_index(std::int32_t dlc);
bool steam_apps_is_app_installed(std::uint32_t app_id);
bool steam_apps_is_dlc_installed(std::uint32_t app_id);
bool steam_apps_is_low_violence();
bool steam_apps_is_subscribed();
bool steam_apps_is_subscribed_app(std::uint32_t app_id);
bool steam_apps_is_subscribed_from_family_sharing();
bool steam_apps_is_subscribed_from_free_weekend();
std::optional<gm_structs::SteamAppsIsTimedTrialResult> steam_apps_is_timed_trial();
bool steam_apps_is_vac_banned();
std::int32_t steam_apps_get_app_build_id();
std::optional<std::string> steam_apps_get_app_install_dir(std::uint32_t app_id);
std::uint64_t steam_apps_get_app_owner();
std::string steam_apps_get_available_game_languages();
std::optional<std::string> steam_apps_get_current_beta_name();
gm_structs::SteamAppsNumBetas steam_apps_get_num_betas();
std::optional<gm_structs::SteamAppsBetaInfo> steam_apps_get_beta_info(std::int32_t beta_index);
bool steam_apps_set_active_beta(std::string_view beta_name);
std::string steam_apps_get_current_game_language();
std::int32_t steam_apps_get_dlc_count();
std::optional<gm_structs::SteamAppsDlcDownloadProgress> steam_apps_get_dlc_download_progress(std::uint32_t app_id);
std::uint32_t steam_apps_get_app_ownership_ticket_data(std::uint32_t app_id, gm::wire::GMBuffer ticket_buffer);
std::optional<gm_structs::SteamAppsOwnershipTicket> steam_apps_get_app_ownership_ticket(std::uint32_t app_id, gm::wire::GMBuffer ticket_buffer);
std::uint32_t steam_apps_get_earliest_purchase_unix_time(std::uint32_t app_id);
void steam_apps_get_file_details(std::string_view file_name, const gm::wire::GMFunction& callback);
std::vector<std::uint32_t> steam_apps_get_installed_depots(std::uint32_t app_id, std::uint32_t max_depots);
std::optional<std::string> steam_apps_get_launch_command_line();
std::string steam_apps_get_launch_query_param(std::string_view key);
void steam_apps_install_dlc(std::uint32_t app_id);
bool steam_apps_mark_content_corrupt(bool missing_files_only);
void steam_apps_uninstall_dlc(std::uint32_t app_id);
void steam_apps_set_callback_dlc_installed(const gm::wire::GMFunction& callback);
void steam_apps_clear_callback_dlc_installed();
std::uint32_t steam_screenshots_add_screenshot_to_library(std::string_view filename, std::string_view thumbnail_filename, std::int32_t width, std::int32_t height);
std::uint32_t steam_screenshots_add_vr_screenshot_to_library(gm_enums::SteamScreenshotsVrScreenshotType type, std::string_view filename, std::string_view vr_filename);
void steam_screenshots_hook_screenshots(bool hook);
bool steam_screenshots_is_screenshots_hooked();
bool steam_screenshots_set_location(std::uint32_t screenshot, std::string_view location);
bool steam_screenshots_tag_published_file(std::uint32_t screenshot, std::uint64_t published_file_id);
bool steam_screenshots_tag_user(std::uint32_t screenshot, std::uint64_t steam_id);
void steam_screenshots_trigger_screenshot();
std::uint32_t steam_screenshots_write_screenshot(gm::wire::GMBuffer buff_rgb, std::int32_t width, std::int32_t height, std::optional<std::uint32_t> buffer_offset, std::optional<std::uint32_t> buffer_count);
void steam_screenshots_set_callback_screenshot_ready(const gm::wire::GMFunction& callback);
void steam_screenshots_set_callback_screenshot_requested(const gm::wire::GMFunction& callback);
void steam_screenshots_clear_callback_screenshot_ready();
void steam_screenshots_clear_callback_screenshot_requested();
void steam_user_advertise_game(std::uint64_t steam_id_game_server, std::uint32_t server_ip, std::uint32_t server_port);
gm_enums::SteamUserBeginAuthSessionResult steam_user_begin_auth_session(gm::wire::GMBuffer auth_ticket, std::uint64_t steam_id, std::optional<std::uint32_t> buffer_offset, std::optional<std::uint32_t> buffer_count);
bool steam_user_is_behind_nat();
bool steam_user_is_phone_identifying();
bool steam_user_is_phone_requiring_verification();
bool steam_user_is_phone_verified();
bool steam_user_is_two_factor_enabled();
bool steam_user_logged_on();
bool steam_user_set_duration_control_online_state(gm_enums::SteamUserDurationControlOnlineState state);
void steam_user_cancel_auth_ticket(std::uint32_t auth_ticket_handle);
gm_structs::SteamUserDecompressVoiceResult steam_user_decompress_voice(gm::wire::GMBuffer compressed, gm::wire::GMBuffer dest, std::uint32_t desired_sample_rate, std::optional<std::uint32_t> buffer_offset, std::optional<std::uint32_t> buffer_count);
void steam_user_end_auth_session(std::uint64_t steam_id);
gm_structs::SteamUserAuthSessionTicket steam_user_get_auth_session_ticket(gm::wire::GMBuffer out_ticket, std::optional<gm_enums::SteamNetworkingIdentityType> identity_type, const gm::wire::GMValue& identity_value);
std::int32_t steam_user_get_h_steam_user();
std::int32_t steam_user_get_player_steam_level();
std::uint64_t steam_user_get_steam_id();
std::string steam_user_get_user_data_folder();
gm_structs::SteamId steam_user_decode_steam_id(std::uint64_t steam_id);
void steam_user_start_voice_recording();
void steam_user_stop_voice_recording();
std::uint32_t steam_user_get_voice_optimal_sample_rate();
gm_structs::SteamUserAvailableVoice steam_user_get_available_voice();
gm_structs::SteamUserGetVoiceResult steam_user_get_voice(bool want_compressed, gm::wire::GMBuffer dest_compressed, bool want_uncompressed, gm::wire::GMBuffer dest_uncompressed, std::uint32_t desired_sample_rate);
void steam_user_request_encrypted_app_ticket(gm::wire::GMBuffer data_to_include, const gm::wire::GMFunction& callback, std::optional<std::uint32_t> buffer_offset, std::optional<std::uint32_t> buffer_count);
std::optional<std::uint32_t> steam_user_get_encrypted_app_ticket(gm::wire::GMBuffer out_ticket);
std::int32_t steam_user_get_game_badge_level(std::int32_t series, bool foil);
std::uint32_t steam_user_request_auth_ticket_for_web_api(std::string_view identity, const gm::wire::GMFunction& callback);
bool steam_user_fetch_auth_ticket_for_web_api(std::uint32_t auth_ticket_handle, gm::wire::GMBuffer out_ticket);
void steam_user_get_duration_control(const gm::wire::GMFunction& callback);
void steam_user_request_store_auth_url(std::string_view redirect_url, const gm::wire::GMFunction& callback);
void steam_user_get_market_eligibility(const gm::wire::GMFunction& callback);
void steam_user_track_app_usage_event(std::uint64_t game_id, std::int32_t app_usage_event, std::string_view extra_info);
gm_enums::SteamApiUserHasLicenseForAppResult steam_user_user_has_license_for_app(std::uint64_t steam_id, std::uint32_t app_id);
void steam_user_set_callback_steam_servers_connected(const gm::wire::GMFunction& callback);
void steam_user_clear_callback_steam_servers_connected();
void steam_user_set_callback_steam_server_connect_failure(const gm::wire::GMFunction& callback);
void steam_user_clear_callback_steam_server_connect_failure();
void steam_user_set_callback_steam_servers_disconnected(const gm::wire::GMFunction& callback);
void steam_user_clear_callback_steam_servers_disconnected();
void steam_user_set_callback_client_game_server_deny(const gm::wire::GMFunction& callback);
void steam_user_clear_callback_client_game_server_deny();
void steam_user_set_callback_licenses_updated(const gm::wire::GMFunction& callback);
void steam_user_clear_callback_licenses_updated();
void steam_user_set_callback_microtxn_authorization_response(const gm::wire::GMFunction& callback);
void steam_user_clear_callback_microtxn_authorization_response();
void steam_user_set_callback_get_auth_session_ticket_response(const gm::wire::GMFunction& callback);
void steam_user_clear_callback_get_auth_session_ticket_response();
void steam_user_set_callback_validate_auth_ticket_response(const gm::wire::GMFunction& callback);
void steam_user_clear_callback_validate_auth_ticket_response();
bool steam_utils_overlay_needs_present();
void steam_utils_check_file_signature(std::string_view file_name, const gm::wire::GMFunction& callback);
gm_enums::SteamUtilsApiCallFailure steam_utils_get_api_call_failure_reason(std::uint64_t steam_api_call);
std::optional<bool> steam_utils_get_api_call_result(std::uint64_t steam_api_call, std::int32_t callback_expected, gm::wire::GMBuffer out_callback);
void steam_utils_set_callback_ip_country(const gm::wire::GMFunction& callback);
void steam_utils_clear_callback_ip_country();
void steam_utils_set_callback_low_battery_power(const gm::wire::GMFunction& callback);
void steam_utils_clear_callback_low_battery_power();
void steam_utils_set_callback_steam_api_call_completed(const gm::wire::GMFunction& callback);
void steam_utils_clear_callback_steam_api_call_completed();
void steam_utils_set_callback_app_resuming_from_suspend(const gm::wire::GMFunction& callback);
void steam_utils_clear_callback_app_resuming_from_suspend();
void steam_utils_set_callback_steam_shutdown(const gm::wire::GMFunction& callback);
void steam_utils_clear_callback_steam_shutdown();
std::uint32_t steam_utils_get_app_id();
gm_enums::SteamApiUniverse steam_utils_get_connected_universe();
std::uint8_t steam_utils_get_current_battery_power();
std::optional<std::string> steam_utils_get_entered_gamepad_text_input();
std::uint32_t steam_utils_get_entered_gamepad_text_length();
bool steam_utils_get_image_rgba(std::int32_t image_handle, gm::wire::GMBuffer dest);
std::optional<gm_structs::SteamUtilsImageSize> steam_utils_get_image_size(std::int32_t image_handle);
std::uint32_t steam_utils_get_ipc_call_count();
std::string steam_utils_get_ip_country();
std::uint32_t steam_utils_get_seconds_since_app_active();
std::uint32_t steam_utils_get_seconds_since_computer_active();
std::uint32_t steam_utils_get_server_real_time();
std::string steam_utils_get_steam_ui_language();
bool steam_utils_is_overlay_enabled();
bool steam_utils_is_steam_in_big_picture_mode();
bool steam_utils_is_steam_running_in_vr();
bool steam_utils_is_steam_running_on_steam_deck();
bool steam_utils_is_steam_china_launcher();
gm_enums::SteamIPv6ConnectivityState steam_utils_get_ipv6_connectivity_state(gm_enums::SteamIPv6ConnectivityProtocol protocol);
bool steam_utils_is_running_under_proton();
std::optional<bool> steam_utils_is_api_call_completed(std::uint64_t steam_api_call);
bool steam_utils_init_filter_text();
std::optional<gm_structs::SteamUtilsFilterTextResult> steam_utils_filter_text(gm_enums::SteamUtilsTextFilteringContext context, std::uint64_t source_steam_id, std::string_view input_message);
bool steam_utils_is_vr_headset_streaming_enabled();
void steam_utils_set_overlay_notification_inset(std::int32_t horizontal_inset, std::int32_t vertical_inset);
void steam_utils_set_overlay_notification_position(gm_enums::SteamApiNotificationPosition notification_position);
void steam_utils_set_vr_headset_streaming_enabled(bool enabled);
bool steam_utils_show_gamepad_text_input(gm_enums::SteamUtilsGamepadTextInputMode input_mode, gm_enums::SteamUtilsGamepadTextInputLineMode line_mode, std::string_view description, std::uint32_t char_max, std::string_view existing_text);
bool steam_utils_show_floating_gamepad_text_input(gm_enums::SteamUtilsFloatingGamepadTextInputMode keyboard_mode, std::int32_t text_field_x, std::int32_t text_field_y, std::int32_t text_field_width, std::int32_t text_field_height);
bool steam_utils_dismiss_floating_gamepad_text_input();
bool steam_utils_dismiss_gamepad_text_input();
void steam_utils_start_vr_dashboard();
void steam_utils_set_game_launcher_mode(bool launcher_mode);
void steam_utils_set_callback_gamepad_text_input_dismissed(const gm::wire::GMFunction& callback);
void steam_utils_clear_callback_gamepad_text_input_dismissed();
void steam_utils_set_callback_floating_gamepad_text_input_dismissed(const gm::wire::GMFunction& callback);
void steam_utils_clear_callback_floating_gamepad_text_input_dismissed();
void steam_utils_set_callback_warning_message(const gm::wire::GMFunction& callback);
void steam_utils_clear_callback_warning_message();
void steam_ugc_add_app_dependency(std::uint64_t published_file_id, std::uint32_t app_id, const gm::wire::GMFunction& callback);
void steam_ugc_add_dependency(std::uint64_t parent_published_file_id, std::uint64_t child_published_file_id, const gm::wire::GMFunction& callback);
bool steam_ugc_add_excluded_tag(std::uint64_t query_handle, std::string_view tag_name);
bool steam_ugc_add_item_key_value_tag(std::uint64_t update_handle, std::string_view key, std::string_view value);
bool steam_ugc_add_item_preview_file(std::uint64_t update_handle, std::string_view preview_file_path, gm_enums::SteamUgcItemPreviewType preview_type);
bool steam_ugc_add_item_preview_video(std::uint64_t update_handle, std::string_view video_id);
void steam_ugc_add_item_to_favorites(std::uint32_t app_id, std::uint64_t published_file_id, const gm::wire::GMFunction& callback);
bool steam_ugc_add_required_key_value_tag(std::uint64_t query_handle, std::string_view key, std::string_view value);
bool steam_ugc_add_required_tag(std::uint64_t query_handle, std::string_view tag_name);
bool steam_ugc_add_required_tag_group(std::uint64_t query_handle, const std::vector<std::string_view>& tags_csv);
bool steam_ugc_init_workshop_for_game_server(std::uint32_t workshop_depot_id, std::string_view folder);
void steam_ugc_create_item(std::uint32_t consumer_app_id, gm_enums::SteamRemoteStorageWorkshopFileType workshop_file_type, const gm::wire::GMFunction& callback);
std::uint64_t steam_ugc_create_query_all_ugc_request(gm_enums::SteamUgcQuery query_type, gm_enums::SteamUgcMatchingUgcType matching_ugc_type, std::uint32_t creator_app_id, std::uint32_t consumer_app_id, std::uint32_t page);
std::uint64_t steam_ugc_create_query_ugc_details_request(const std::vector<std::uint64_t>& published_file_ids);
std::uint64_t steam_ugc_create_query_user_ugc_request(std::uint32_t account_id, gm_enums::SteamUserUgcList list_type, gm_enums::SteamUgcMatchingUgcType matching_ugc_type, gm_enums::SteamUserUgcListSortOrder sort_order, std::uint32_t creator_app_id, std::uint32_t consumer_app_id, std::uint32_t page);
void steam_ugc_delete_item(std::uint64_t published_file_id, const gm::wire::GMFunction& callback);
bool steam_ugc_download_item(std::uint64_t published_file_id, bool high_priority);
void steam_ugc_get_app_dependencies(std::uint64_t published_file_id, const gm::wire::GMFunction& callback);
std::optional<gm_structs::SteamUgcItemDownloadInfo> steam_ugc_get_item_download_info(std::uint64_t published_file_id);
std::optional<gm_structs::SteamUgcItemInstallInfo> steam_ugc_get_item_install_info(std::uint64_t published_file_id);
gm_enums::SteamUgcItemState steam_ugc_get_item_state(std::uint64_t published_file_id);
gm_structs::SteamUgcItemUpdateProgress steam_ugc_get_item_update_progress(std::uint64_t update_handle);
std::uint32_t steam_ugc_get_num_subscribed_items(bool include_locally_disabled);
std::vector<std::uint64_t> steam_ugc_get_subscribed_items(std::uint32_t max_entries, bool include_locally_disabled, std::optional<std::uint32_t> start_index);
std::uint32_t steam_ugc_get_num_downloaded_items();
std::vector<std::uint64_t> steam_ugc_get_downloaded_items(std::optional<std::uint32_t> start_index);
bool steam_ugc_mark_downloaded_item_as_unused(std::uint64_t published_file_id);
std::optional<gm_structs::SteamUgcQueryResult> steam_ugc_get_query_ugc_result(std::uint64_t query_handle, std::uint32_t index);
std::uint32_t steam_ugc_get_query_ugc_num_tags(std::uint64_t query_handle, std::uint32_t index);
std::optional<std::string> steam_ugc_get_query_ugc_tag(std::uint64_t query_handle, std::uint32_t index, std::uint32_t tag_index);
std::optional<std::string> steam_ugc_get_query_ugc_tag_display_name(std::uint64_t query_handle, std::uint32_t index, std::uint32_t tag_index);
std::optional<std::string> steam_ugc_get_query_ugc_preview_url(std::uint64_t query_handle, std::uint32_t index);
std::optional<std::string> steam_ugc_get_query_ugc_metadata(std::uint64_t query_handle, std::uint32_t index);
std::vector<std::uint64_t> steam_ugc_get_query_ugc_children(std::uint64_t query_handle, std::uint32_t index, std::uint32_t max_entries);
std::uint64_t steam_ugc_get_query_ugc_statistic(std::uint64_t query_handle, std::uint32_t index, gm_enums::SteamUgcStatisticType stat_type);
std::uint32_t steam_ugc_get_query_ugc_num_additional_previews(std::uint64_t query_handle, std::uint32_t index);
std::optional<gm_structs::SteamUgcAdditionalPreview> steam_ugc_get_query_ugc_additional_preview(std::uint64_t query_handle, std::uint32_t index, std::uint32_t preview_index);
std::optional<gm_structs::SteamUgcSupportedGameVersionData> steam_ugc_get_supported_game_version_data(std::uint64_t query_handle, std::uint32_t index, std::uint32_t version_index);
std::uint32_t steam_ugc_get_query_ugc_num_key_value_tags(std::uint64_t query_handle, std::uint32_t index);
std::optional<gm_structs::SteamUgcKeyValueTag> steam_ugc_get_query_ugc_key_value_tag(std::uint64_t query_handle, std::uint32_t index, std::uint32_t key_value_tag_index);
std::vector<gm_enums::SteamUgcContentDescriptorId> steam_ugc_get_query_ugc_content_descriptors(std::uint64_t query_handle, std::uint32_t index, std::uint32_t max_descriptors);
void steam_ugc_remove_app_dependency(std::uint64_t published_file_id, std::uint32_t app_id, const gm::wire::GMFunction& callback);
void steam_ugc_remove_dependency(std::uint64_t parent_published_file_id, std::uint64_t child_published_file_id, const gm::wire::GMFunction& callback);
void steam_ugc_remove_item_from_favorites(std::uint32_t app_id, std::uint64_t published_file_id, const gm::wire::GMFunction& callback);
bool steam_ugc_remove_all_item_key_value_tags(std::uint64_t update_handle);
bool steam_ugc_remove_item_key_value_tags(std::uint64_t update_handle, std::string_view key);
bool steam_ugc_remove_item_preview(std::uint64_t update_handle, std::uint32_t index);
bool steam_ugc_add_content_descriptor(std::uint64_t update_handle, gm_enums::SteamUgcContentDescriptorId descriptor_id);
bool steam_ugc_remove_content_descriptor(std::uint64_t update_handle, gm_enums::SteamUgcContentDescriptorId descriptor_id);
bool steam_ugc_set_required_game_versions(std::uint64_t update_handle, std::string_view game_branch_min, std::string_view game_branch_max);
void steam_ugc_send_query_ugc_request(std::uint64_t query_handle, const gm::wire::GMFunction& callback);
void steam_ugc_release_query_ugc_request(std::uint64_t query_handle);
void steam_ugc_set_callback_item_installed(const gm::wire::GMFunction& callback);
void steam_ugc_clear_callback_item_installed();
void steam_ugc_set_callback_download_item_result(const gm::wire::GMFunction& callback);
void steam_ugc_clear_callback_download_item_result();
bool steam_ugc_set_allow_cached_response(std::uint64_t query_handle, std::uint32_t max_age_seconds);
bool steam_ugc_set_cloud_file_name_filter(std::uint64_t query_handle, std::string_view match_cloud_file_name);
bool steam_ugc_set_item_content(std::uint64_t update_handle, std::string_view content_folder);
bool steam_ugc_set_item_description(std::uint64_t update_handle, std::string_view description);
bool steam_ugc_set_item_metadata(std::uint64_t update_handle, std::string_view metadata);
bool steam_ugc_set_item_preview(std::uint64_t update_handle, std::string_view preview_file);
bool steam_ugc_set_item_tags(std::uint64_t update_handle, const std::vector<std::string_view>& tags_csv);
bool steam_ugc_set_item_title(std::uint64_t update_handle, std::string_view title);
bool steam_ugc_set_item_update_language(std::uint64_t update_handle, std::string_view language);
std::vector<gm_enums::SteamUgcContentDescriptorId> steam_ugc_get_user_content_descriptor_preferences(std::uint32_t max_descriptors);
bool steam_ugc_set_items_disabled_locally(const std::vector<std::uint64_t>& published_file_ids, bool disabled_locally);
bool steam_ugc_set_item_visibility(std::uint64_t update_handle, gm_enums::SteamRemoteStoragePublishedFileVisibility visibility);
bool steam_ugc_set_language(std::uint64_t query_handle, std::string_view language);
bool steam_ugc_set_match_any_tag(std::uint64_t query_handle, bool match_any_tag);
bool steam_ugc_set_ranked_by_trend_days(std::uint64_t query_handle, std::uint32_t days);
bool steam_ugc_set_return_additional_previews(std::uint64_t query_handle, bool return_additional_previews);
bool steam_ugc_set_return_children(std::uint64_t query_handle, bool return_children);
bool steam_ugc_set_return_key_value_tags(std::uint64_t query_handle, bool return_key_value_tags);
bool steam_ugc_set_return_long_description(std::uint64_t query_handle, bool return_long_description);
bool steam_ugc_set_return_metadata(std::uint64_t query_handle, bool return_metadata);
bool steam_ugc_set_return_only_ids(std::uint64_t query_handle, bool return_only_ids);
bool steam_ugc_set_return_playtime_stats(std::uint64_t query_handle, std::uint32_t days);
bool steam_ugc_set_return_total_only(std::uint64_t query_handle, bool return_total_only);
bool steam_ugc_set_search_text(std::uint64_t query_handle, std::string_view search_text);
bool steam_ugc_set_time_created_date_range(std::uint64_t query_handle, std::uint32_t start_time, std::uint32_t end_time);
bool steam_ugc_set_time_updated_date_range(std::uint64_t query_handle, std::uint32_t start_time, std::uint32_t end_time);
bool steam_ugc_set_admin_query(std::uint64_t query_handle, bool admin_query);
bool steam_ugc_set_subscriptions_load_order(const std::vector<std::uint64_t>& published_file_ids);
void steam_ugc_set_user_item_vote(std::uint64_t published_file_id, bool vote_up, const gm::wire::GMFunction& callback);
void steam_ugc_get_user_item_vote(std::uint64_t published_file_id, const gm::wire::GMFunction& callback);
std::uint64_t steam_ugc_start_item_update(std::uint32_t consumer_app_id, std::uint64_t published_file_id);
void steam_ugc_start_playtime_tracking(const std::vector<std::uint64_t>& published_file_ids, const gm::wire::GMFunction& callback);
void steam_ugc_stop_playtime_tracking(const std::vector<std::uint64_t>& published_file_ids, const gm::wire::GMFunction& callback);
void steam_ugc_stop_playtime_tracking_for_all_items(const gm::wire::GMFunction& callback);
void steam_ugc_submit_item_update(std::uint64_t update_handle, std::string_view change_note, const gm::wire::GMFunction& callback);
void steam_ugc_subscribe_item(std::uint64_t published_file_id, const gm::wire::GMFunction& callback);
void steam_ugc_suspend_downloads(bool suspend);
void steam_ugc_unsubscribe_item(std::uint64_t published_file_id, const gm::wire::GMFunction& callback);
void steam_ugc_set_callback_user_subscribed_items_list_changed(const gm::wire::GMFunction& callback);
void steam_ugc_clear_callback_user_subscribed_items_list_changed();
bool steam_ugc_update_item_preview_file(std::uint64_t update_handle, std::uint32_t index, std::string_view preview_file);
bool steam_ugc_update_item_preview_video(std::uint64_t update_handle, std::uint32_t index, std::string_view video_id);
bool steam_ugc_show_workshop_eula();
void steam_ugc_get_workshop_eula_status(const gm::wire::GMFunction& callback);
std::uint32_t steam_ugc_get_num_supported_game_versions(std::uint64_t query_handle, std::uint32_t index);
void steam_input_activate_action_set(std::uint64_t input_handle, std::uint64_t action_set_handle);
void steam_input_activate_action_set_layer(std::uint64_t input_handle, std::uint64_t action_set_layer_handle);
void steam_input_deactivate_action_set_layer(std::uint64_t input_handle, std::uint64_t action_set_layer_handle);
void steam_input_deactivate_all_action_set_layers(std::uint64_t input_handle);
std::vector<std::uint64_t> steam_input_get_active_action_set_layers(std::uint64_t input_handle);
std::uint64_t steam_input_get_action_set_handle(std::string_view action_set_name);
gm_structs::SteamInputAnalogActionData steam_input_get_analog_action_data(std::uint64_t input_handle, std::uint64_t analog_action_handle);
std::uint64_t steam_input_get_analog_action_handle(std::string_view action_name);
gm_structs::SteamInputActionOrigins steam_input_get_analog_action_origins(std::uint64_t input_handle, std::uint64_t action_set_handle, std::uint64_t analog_action_handle);
std::optional<std::string> steam_input_get_glyph_png_for_action_origin(gm_enums::SteamInputActionOrigin origin, gm_enums::SteamInputGlyphSize size, gm_enums::SteamInputGlyphStyle flags);
std::optional<std::string> steam_input_get_glyph_svg_for_action_origin(gm_enums::SteamInputActionOrigin origin, gm_enums::SteamInputGlyphStyle flags);
std::vector<std::uint64_t> steam_input_get_connected_controllers();
std::uint64_t steam_input_get_controller_for_gamepad_index(std::int32_t index);
std::uint64_t steam_input_get_current_action_set(std::uint64_t input_handle);
gm_structs::SteamInputDigitalActionData steam_input_get_digital_action_data(std::uint64_t input_handle, std::uint64_t digital_action_handle);
std::uint64_t steam_input_get_digital_action_handle(std::string_view action_name);
gm_structs::SteamInputActionOrigins steam_input_get_digital_action_origins(std::uint64_t input_handle, std::uint64_t action_set_handle, std::uint64_t digital_action_handle);
std::int32_t steam_input_get_gamepad_index_for_controller(std::uint64_t input_handle);
gm_enums::SteamInputType steam_input_get_input_type_for_handle(std::uint64_t input_handle);
gm_structs::SteamInputMotionData steam_input_get_motion_data(std::uint64_t input_handle);
std::optional<std::string> steam_input_get_string_for_action_origin(gm_enums::SteamInputActionOrigin origin);
std::optional<std::string> steam_input_get_string_for_digital_action_name(std::uint64_t digital_action_handle);
std::optional<std::string> steam_input_get_string_for_analog_action_name(std::uint64_t analog_action_handle);
std::optional<std::string> steam_input_get_glyph_for_action_origin_legacy(gm_enums::SteamInputActionOrigin origin);
std::optional<std::string> steam_input_get_string_for_xbox_origin(gm_enums::SteamInputXboxOrigin origin);
std::optional<std::string> steam_input_get_glyph_for_xbox_origin(gm_enums::SteamInputXboxOrigin origin);
bool steam_input_set_input_action_manifest_file_path(std::string_view path);
gm_enums::SteamInputConfigurationEnable steam_input_get_session_input_configuration_settings();
bool steam_input_wait_for_data(bool wait_forever, std::uint32_t timeout_ms);
bool steam_input_new_data_available();
bool steam_input_init(bool explicitly_call_run_frame);
void steam_input_run_frame();
bool steam_input_set_dualsense_trigger_effect(std::uint64_t input_handle, const gm_structs::SteamInputTriggerEffectParam& param);
void steam_input_set_led_color(std::uint64_t input_handle, std::uint32_t color_r, std::uint32_t color_g, std::uint32_t color_b, gm_enums::SteamInputControllerLEDFlag flags);
bool steam_input_show_binding_panel(std::uint64_t input_handle);
bool steam_input_shutdown();
void steam_input_stop_analog_action_momentum(std::uint64_t input_handle, std::uint64_t analog_action_handle);
void steam_input_trigger_vibration(std::uint64_t input_handle, std::uint32_t left_speed, std::uint32_t right_speed);
void steam_input_trigger_vibration_extended(std::uint64_t input_handle, std::uint32_t left_speed, std::uint32_t right_speed, std::uint32_t left_trigger_speed, std::uint32_t right_trigger_speed);
void steam_input_trigger_simple_haptic_event(std::uint64_t input_handle, gm_enums::SteamInputHapticLocation location, std::uint32_t intensity, std::int32_t gain_db, std::uint32_t other_intensity, std::int32_t other_gain_db);
void steam_input_trigger_haptic_pulse_legacy(std::uint64_t input_handle, gm_enums::SteamInputControllerPad pad, std::uint32_t duration_micro_sec);
void steam_input_trigger_repeated_haptic_pulse_legacy(std::uint64_t input_handle, gm_enums::SteamInputControllerPad pad, std::uint32_t duration_micro_sec, std::uint32_t off_micro_sec, std::uint32_t repeat, std::uint32_t flags);
gm_enums::SteamInputActionOrigin steam_input_get_action_origin_from_xbox_origin(std::uint64_t input_handle, gm_enums::SteamInputXboxOrigin origin);
gm_enums::SteamInputActionOrigin steam_input_translate_action_origin(gm_enums::SteamInputType destination_input_type, gm_enums::SteamInputActionOrigin source_origin);
std::optional<gm_structs::SteamInputDeviceBindingRevision> steam_input_get_device_binding_revision(std::uint64_t input_handle);
std::uint32_t steam_input_get_remote_play_session_id(std::uint64_t input_handle);
void steam_input_set_callback_device_connected(const gm::wire::GMFunction& callback);
void steam_input_clear_callback_device_connected();
void steam_input_set_callback_device_disconnected(const gm::wire::GMFunction& callback);
void steam_input_clear_callback_device_disconnected();
void steam_input_set_callback_configuration_loaded(const gm::wire::GMFunction& callback);
void steam_input_clear_callback_configuration_loaded();
void steam_input_set_callback_gamepad_slot_change(const gm::wire::GMFunction& callback);
void steam_input_clear_callback_gamepad_slot_change();
void steam_input_set_callback_action_event(const gm::wire::GMFunction& callback);
void steam_input_clear_callback_action_event();
std::optional<std::int32_t> steam_userstats_get_stat_int(std::string_view stat_name);
std::optional<float> steam_userstats_get_stat_float(std::string_view stat_name);
bool steam_userstats_set_stat_int(std::string_view stat_name, std::int32_t data);
bool steam_userstats_set_stat_float(std::string_view stat_name, float data);
bool steam_userstats_update_avg_rate_stat(std::string_view stat_name, float count_this_session, double session_length);
std::optional<bool> steam_userstats_get_achievement(std::string_view achievement_name);
bool steam_userstats_set_achievement(std::string_view achievement_name);
bool steam_userstats_clear_achievement(std::string_view achievement_name);
std::optional<gm_structs::SteamUserStatsAchievementAndUnlockTime> steam_userstats_achievement_and_unlock_time(std::string_view achievement_name);
bool steam_userstats_store_stats();
std::int32_t steam_userstats_achievement_icon(std::string_view achievement_name);
std::string steam_userstats_achievement_display_attribute(std::string_view achievement_name, std::string_view key);
bool steam_userstats_indicate_achievement_progress(std::string_view achievement_name, std::uint32_t cur_progress, std::uint32_t max_progress);
std::uint32_t steam_userstats_num_achievements();
std::string steam_userstats_achievement_name(std::uint32_t index);
void steam_userstats_request_user_stats(std::uint64_t steam_id_user, const gm::wire::GMFunction& callback);
std::optional<std::int32_t> steam_userstats_user_stat_int(std::uint64_t steam_id_user, std::string_view stat_name);
std::optional<float> steam_userstats_user_stat_float(std::uint64_t steam_id_user, std::string_view stat_name);
std::optional<bool> steam_userstats_user_achievement(std::uint64_t steam_id_user, std::string_view achievement_name);
std::optional<gm_structs::SteamUserStatsAchievementAndUnlockTime> steam_userstats_user_achievement_and_unlock_time(std::uint64_t steam_id_user, std::string_view achievement_name);
bool steam_userstats_reset_all_stats(bool achievements_too);
void steam_userstats_find_or_create_leaderboard(std::string_view leaderboard_name, gm_enums::SteamLeaderboardSortMethod sort_method, gm_enums::SteamLeaderboardDisplayType display_type, const gm::wire::GMFunction& callback);
void steam_userstats_find_leaderboard(std::string_view leaderboard_name, const gm::wire::GMFunction& callback);
std::string steam_userstats_leaderboard_name(std::uint64_t leaderboard_handle);
std::int32_t steam_userstats_leaderboard_entry_count(std::uint64_t leaderboard_handle);
gm_enums::SteamLeaderboardSortMethod steam_userstats_leaderboard_sort_method(std::uint64_t leaderboard_handle);
gm_enums::SteamLeaderboardDisplayType steam_userstats_leaderboard_display_type(std::uint64_t leaderboard_handle);
void steam_userstats_download_leaderboard_entries(std::uint64_t leaderboard_handle, gm_enums::SteamLeaderboardDataRequest request, std::int32_t range_start, std::int32_t range_end, const gm::wire::GMFunction& callback);
void steam_userstats_download_leaderboard_entries_for_users(std::uint64_t leaderboard_handle, const std::vector<std::uint64_t>& users, const gm::wire::GMFunction& callback);
std::optional<gm_structs::SteamUserStatsDownloadedLeaderboardEntry> steam_userstats_downloaded_leaderboard_entry(std::uint64_t leaderboard_entries_handle, std::int32_t entry_index);
void steam_userstats_upload_leaderboard_score(std::uint64_t leaderboard_handle, gm_enums::SteamLeaderboardUploadScoreMethod method, std::int32_t score, const std::vector<std::int32_t>& score_details, const gm::wire::GMFunction& callback);
void steam_userstats_attach_leaderboard_ugc(std::uint64_t leaderboard_handle, std::uint64_t ugc_handle, const gm::wire::GMFunction& callback);
void steam_userstats_number_of_current_players(const gm::wire::GMFunction& callback);
void steam_userstats_request_global_achievement_percentages(const gm::wire::GMFunction& callback);
std::optional<gm_structs::SteamUserStatsMostAchievedAchievementInfo> steam_userstats_most_achieved_achievement_info();
std::optional<gm_structs::SteamUserStatsMostAchievedAchievementInfo> steam_userstats_next_most_achieved_achievement_info(std::int32_t iterator_prev);
float steam_userstats_achievement_achieved_percent(std::string_view achievement_name);
void steam_userstats_request_global_stats(std::int32_t history_days, const gm::wire::GMFunction& callback);
std::optional<std::int64_t> steam_userstats_global_stat_int64(std::string_view stat_name);
std::optional<double> steam_userstats_global_stat_double(std::string_view stat_name);
std::vector<std::int64_t> steam_userstats_global_stat_history_int64(std::string_view stat_name);
std::vector<double> steam_userstats_global_stat_history_double(std::string_view stat_name);
std::optional<gm_structs::SteamUserStatsIntMinMax> steam_userstats_achievement_progress_int(std::string_view achievement_name);
std::optional<gm_structs::SteamUserStatsFloatMinMax> steam_userstats_achievement_progress_float(std::string_view achievement_name);
void steam_userstats_set_callback_user_stats_received(const gm::wire::GMFunction& callback);
void steam_userstats_clear_callback_user_stats_received();
void steam_userstats_set_callback_user_stats_stored(const gm::wire::GMFunction& callback);
void steam_userstats_clear_callback_user_stats_stored();
void steam_userstats_set_callback_user_achievement_stored(const gm::wire::GMFunction& callback);
void steam_userstats_clear_callback_user_achievement_stored();
void steam_userstats_set_callback_user_achievement_icon_fetched(const gm::wire::GMFunction& callback);
void steam_userstats_clear_callback_user_achievement_icon_fetched();
void steam_userstats_set_callback_user_stats_unloaded(const gm::wire::GMFunction& callback);
void steam_userstats_clear_callback_user_stats_unloaded();
bool steam_music_is_enabled();
bool steam_music_is_playing();
gm_enums::SteamMusicPlaybackStatus steam_music_get_playback_status();
void steam_music_play();
void steam_music_pause();
void steam_music_play_previous();
void steam_music_play_next();
void steam_music_set_volume(float volume);
float steam_music_get_volume();
void steam_music_set_callback_playback_status_has_changed(const gm::wire::GMFunction& callback);
void steam_music_clear_callback_playback_status_has_changed();
void steam_music_set_callback_volume_has_changed(const gm::wire::GMFunction& callback);
void steam_music_clear_callback_volume_has_changed();
void steam_timeline_set_timeline_tooltip(std::string_view description, float time_delta_seconds);
void steam_timeline_clear_timeline_tooltip(float time_delta_seconds);
std::uint64_t steam_timeline_add_instantaneous_timeline_event(std::string_view title, std::string_view description, std::string_view icon, std::uint32_t priority, float start_offset_seconds, gm_enums::SteamTimelineEventClipPriority possible_clip);
std::uint64_t steam_timeline_add_range_timeline_event(std::string_view title, std::string_view description, std::string_view icon, std::uint32_t priority, float start_offset_seconds, float duration_seconds, gm_enums::SteamTimelineEventClipPriority possible_clip);
std::uint64_t steam_timeline_start_range_timeline_event(std::string_view title, std::string_view description, std::string_view icon, std::uint32_t priority, float start_offset_seconds, gm_enums::SteamTimelineEventClipPriority possible_clip);
void steam_timeline_update_range_timeline_event(std::uint64_t event_handle, std::string_view title, std::string_view description, std::string_view icon, std::uint32_t priority, gm_enums::SteamTimelineEventClipPriority possible_clip);
void steam_timeline_end_range_timeline_event(std::uint64_t event_handle, float end_offset_seconds);
void steam_timeline_remove_timeline_event(std::uint64_t event_handle);
void steam_timeline_does_event_recording_exist(std::uint64_t event_handle, const gm::wire::GMFunction& callback);
void steam_timeline_start_game_phase();
void steam_timeline_end_game_phase();
void steam_timeline_set_game_phase_id(std::string_view phase_id);
void steam_timeline_does_game_phase_recording_exist(std::string_view phase_id, const gm::wire::GMFunction& callback);
void steam_timeline_add_game_phase_tag(std::string_view tag_name, std::string_view tag_icon, std::string_view tag_group, std::uint32_t priority);
void steam_timeline_set_game_phase_attribute(std::string_view attribute_group, std::string_view attribute_value, std::uint32_t priority);
void steam_timeline_set_timeline_game_mode(gm_enums::SteamTimelineGameMode mode);
void steam_timeline_open_overlay_to_game_phase(std::string_view phase_id);
void steam_timeline_open_overlay_to_timeline_event(std::uint64_t event_handle);
std::int32_t steam_inventory_add_promo_item(std::uint32_t item_def_id, const gm::wire::GMFunction& callback);
std::int32_t steam_inventory_add_promo_items(const std::vector<std::uint32_t>& item_def_ids, const gm::wire::GMFunction& callback);
bool steam_inventory_check_result_steam_id(std::int32_t result_handle, std::uint64_t steam_id_expected);
std::int32_t steam_inventory_consume_item(std::uint64_t item_instance_id, std::uint32_t quantity, const gm::wire::GMFunction& callback);
std::optional<gm_structs::SteamInventoryDeserializeResult> steam_inventory_deserialize_result(gm::wire::GMBuffer data, std::optional<std::uint32_t> buffer_offset, std::optional<std::uint32_t> buffer_count);
void steam_inventory_destroy_result(std::int32_t result_handle);
std::int32_t steam_inventory_exchange_items(const std::vector<gm_structs::SteamInventoryItemDefQuantity>& generate_items, const std::vector<gm_structs::SteamInventoryItemInstanceQuantity>& destroy_items, const gm::wire::GMFunction& callback);
std::int32_t steam_inventory_generate_items(const std::vector<gm_structs::SteamInventoryItemDefQuantity>& items, const gm::wire::GMFunction& callback);
std::int32_t steam_inventory_get_all_items();
std::optional<std::vector<gm_structs::SteamInventoryItemDetails>> steam_inventory_get_result_items(std::int32_t result_handle);
gm_enums::SteamApiResult steam_inventory_get_result_status(std::int32_t result_handle);
std::uint32_t steam_inventory_get_result_timestamp(std::int32_t result_handle);
void steam_inventory_request_eligible_promo_item_definition_ids(const gm::wire::GMFunction& callback);
std::vector<std::uint32_t> steam_inventory_get_eligible_promo_item_definition_ids(std::uint32_t max_item_defs);
bool steam_inventory_load_item_definitions();
std::vector<std::uint32_t> steam_inventory_get_item_definition_ids(std::uint32_t max_item_defs);
std::int32_t steam_inventory_get_items_by_id(const std::vector<std::uint64_t>& item_instance_ids, const gm::wire::GMFunction& callback);
std::optional<std::uint32_t> steam_inventory_serialize_result(std::int32_t result_handle, gm::wire::GMBuffer out_data);
std::vector<std::string> steam_inventory_get_result_item_property_keys_array(std::int32_t result_handle, std::uint32_t item_index);
std::optional<std::string> steam_inventory_get_result_item_property(std::int32_t result_handle, std::uint32_t item_index, std::string_view property_name);
void steam_inventory_start_purchase(const std::vector<gm_structs::SteamInventoryItemDefQuantity>& items, const gm::wire::GMFunction& callback);
void steam_inventory_request_prices(const gm::wire::GMFunction& callback);
std::uint32_t steam_inventory_get_num_items_with_prices();
std::vector<gm_structs::SteamInventoryItemWithPrice> steam_inventory_get_items_with_prices();
std::uint64_t steam_inventory_start_update_properties();
bool steam_inventory_remove_property(std::uint64_t update_handle, std::uint64_t item_instance_id, std::string_view property_name);
bool steam_inventory_set_property_string(std::uint64_t update_handle, std::uint64_t item_instance_id, std::string_view property_name, std::string_view value);
bool steam_inventory_set_property_bool(std::uint64_t update_handle, std::uint64_t item_instance_id, std::string_view property_name, bool value);
bool steam_inventory_set_property_int64(std::uint64_t update_handle, std::uint64_t item_instance_id, std::string_view property_name, std::int64_t value);
bool steam_inventory_set_property_float(std::uint64_t update_handle, std::uint64_t item_instance_id, std::string_view property_name, float value);
std::int32_t steam_inventory_submit_update_properties(std::uint64_t update_handle, const gm::wire::GMFunction& callback);
std::int32_t steam_inventory_transfer_item_quantity(std::uint64_t item_instance_id_source, std::uint32_t quantity, std::uint64_t item_instance_id_dest, const gm::wire::GMFunction& callback);
std::int32_t steam_inventory_trigger_item_drop(std::uint32_t item_def_id, const gm::wire::GMFunction& callback);
std::int32_t steam_inventory_grant_promo_items(const gm::wire::GMFunction& callback);
std::optional<std::string> steam_inventory_get_item_definition_property(std::uint32_t item_def_id, std::string_view property_name);
std::vector<std::string> steam_inventory_get_item_definition_property_keys(std::uint32_t item_def_id);
std::optional<gm_structs::SteamInventoryItemPrice> steam_inventory_get_item_price(std::uint32_t item_def_id);
void steam_inventory_set_callback_result_ready(const gm::wire::GMFunction& callback);
void steam_inventory_clear_callback_result_ready();
void steam_inventory_set_callback_full_update(const gm::wire::GMFunction& callback);
void steam_inventory_clear_callback_full_update();
void steam_inventory_set_callback_definition_update(const gm::wire::GMFunction& callback);
void steam_inventory_clear_callback_definition_update();
void steam_remote_storage_set_callback_published_file_subscribed(const gm::wire::GMFunction& callback);
void steam_remote_storage_clear_callback_published_file_subscribed();
void steam_remote_storage_set_callback_published_file_unsubscribed(const gm::wire::GMFunction& callback);
void steam_remote_storage_clear_callback_published_file_unsubscribed();
void steam_remote_storage_set_callback_local_file_change(const gm::wire::GMFunction& callback);
void steam_remote_storage_clear_callback_local_file_change();
std::int32_t steam_remote_storage_get_local_file_change_count();
std::optional<gm_structs::SteamRemoteStorageLocalFileChange> steam_remote_storage_get_local_file_change(std::int32_t index);
bool steam_remote_storage_is_cloud_enabled_for_account();
bool steam_remote_storage_is_cloud_enabled_for_app();
void steam_remote_storage_set_cloud_enabled_for_app(bool enabled);
bool steam_remote_storage_file_write(std::string_view file_name, gm::wire::GMBuffer data, std::optional<std::uint32_t> buffer_offset, std::optional<std::uint32_t> buffer_count);
void steam_remote_storage_file_write_async(std::string_view file_name, gm::wire::GMBuffer data, const gm::wire::GMFunction& callback, std::optional<std::uint32_t> buffer_offset, std::optional<std::uint32_t> buffer_count);
std::int32_t steam_remote_storage_file_read(std::string_view file_name, gm::wire::GMBuffer out_data);
bool steam_remote_storage_file_delete(std::string_view file_name);
bool steam_remote_storage_file_exists(std::string_view file_name);
bool steam_remote_storage_file_persisted(std::string_view file_name);
std::int32_t steam_remote_storage_get_file_size(std::string_view file_name);
std::int64_t steam_remote_storage_get_file_timestamp(std::string_view file_name);
std::int32_t steam_remote_storage_get_file_count();
std::optional<gm_structs::SteamRemoteStorageFileNameAndSize> steam_remote_storage_get_file_name_and_size(std::int32_t index);
std::optional<gm_structs::SteamRemoteStorageQuota> steam_remote_storage_get_quota();
bool steam_remote_storage_set_sync_platforms(std::string_view file_name, gm_enums::SteamRemoteStoragePlatform platforms);
gm_enums::SteamRemoteStoragePlatform steam_remote_storage_get_sync_platforms(std::string_view file_name);
bool steam_remote_storage_file_forget(std::string_view file_name);
std::uint64_t steam_remote_storage_file_write_stream_open(std::string_view file_name);
bool steam_remote_storage_file_write_stream_write_chunk(std::uint64_t stream, gm::wire::GMBuffer data, std::optional<std::uint32_t> buffer_offset, std::optional<std::uint32_t> buffer_count);
bool steam_remote_storage_file_write_stream_close(std::uint64_t stream);
bool steam_remote_storage_file_write_stream_cancel(std::uint64_t stream);
std::int32_t steam_remote_storage_get_cached_ugc_count();
std::uint64_t steam_remote_storage_get_cached_ugc_handle(std::int32_t index);
std::optional<gm_structs::SteamRemoteStorageUgcDetails> steam_remote_storage_get_ugc_details(std::uint64_t ugc_handle);
std::int32_t steam_remote_storage_ugc_read(std::uint64_t ugc_handle, gm::wire::GMBuffer out_data, std::uint32_t offset, gm_enums::SteamRemoteStorageUgcReadAction action);
void steam_remote_storage_file_share(std::string_view file_name, const gm::wire::GMFunction& callback);
void steam_remote_storage_ugc_download(std::uint64_t ugc_handle, std::uint32_t priority, const gm::wire::GMFunction& callback);
void steam_remote_storage_ugc_download_to_location(std::uint64_t ugc_handle, std::string_view location, std::uint32_t priority, const gm::wire::GMFunction& callback);
void steam_matchmaking_set_callback_lobby_data_update(const gm::wire::GMFunction& callback);
void steam_matchmaking_clear_callback_lobby_data_update();
void steam_matchmaking_set_callback_lobby_chat_update(const gm::wire::GMFunction& callback);
void steam_matchmaking_clear_callback_lobby_chat_update();
void steam_matchmaking_set_callback_lobby_chat_msg(const gm::wire::GMFunction& callback);
void steam_matchmaking_clear_callback_lobby_chat_msg();
void steam_matchmaking_set_callback_lobby_game_created(const gm::wire::GMFunction& callback);
void steam_matchmaking_clear_callback_lobby_game_created();
void steam_matchmaking_set_callback_lobby_invite(const gm::wire::GMFunction& callback);
void steam_matchmaking_clear_callback_lobby_invite();
void steam_matchmaking_create_lobby(gm_enums::SteamMatchmakingLobbyType lobby_type, std::int32_t max_members, const gm::wire::GMFunction& callback);
void steam_matchmaking_join_lobby(std::uint64_t lobby_id, const gm::wire::GMFunction& callback);
void steam_matchmaking_request_lobby_list(const gm::wire::GMFunction& callback);
void steam_matchmaking_add_request_lobby_list_string_filter(std::string_view key, std::string_view value, gm_enums::SteamMatchmakingLobbyComparison comparison);
void steam_matchmaking_add_request_lobby_list_numerical_filter(std::string_view key, std::int32_t value, gm_enums::SteamMatchmakingLobbyComparison comparison);
void steam_matchmaking_add_request_lobby_list_near_value_filter(std::string_view key, std::int32_t value);
void steam_matchmaking_add_request_lobby_list_distance_filter(gm_enums::SteamMatchmakingLobbyDistanceFilter distance);
void steam_matchmaking_add_request_lobby_list_result_count_filter(std::int32_t max_results);
void steam_matchmaking_add_request_lobby_list_compatible_members_filter(std::uint64_t lobby_id);
std::uint64_t steam_matchmaking_get_lobby_by_index(std::int32_t index);
void steam_matchmaking_leave_lobby(std::uint64_t lobby_id);
bool steam_matchmaking_set_lobby_owner(std::uint64_t lobby_id, std::uint64_t new_owner_id);
std::uint64_t steam_matchmaking_get_lobby_owner(std::uint64_t lobby_id);
std::int32_t steam_matchmaking_get_num_lobby_members(std::uint64_t lobby_id);
std::uint64_t steam_matchmaking_get_lobby_member_by_index(std::uint64_t lobby_id, std::int32_t member_index);
bool steam_matchmaking_set_lobby_data(std::uint64_t lobby_id, std::string_view key, std::string_view value);
std::string steam_matchmaking_get_lobby_data(std::uint64_t lobby_id, std::string_view key);
bool steam_matchmaking_delete_lobby_data(std::uint64_t lobby_id, std::string_view key);
std::int32_t steam_matchmaking_get_lobby_data_count(std::uint64_t lobby_id);
std::optional<gm_structs::SteamMatchmakingLobbyDataEntry> steam_matchmaking_get_lobby_data_by_index(std::uint64_t lobby_id, std::int32_t index);
void steam_matchmaking_set_lobby_member_data(std::uint64_t lobby_id, std::string_view key, std::string_view value);
std::string steam_matchmaking_get_lobby_member_data(std::uint64_t lobby_id, std::uint64_t member_id, std::string_view key);
bool steam_matchmaking_send_lobby_chat_msg(std::uint64_t lobby_id, gm::wire::GMBuffer msg, std::optional<std::uint32_t> buffer_offset, std::optional<std::uint32_t> buffer_count);
std::optional<gm_structs::SteamMatchmakingLobbyChatEntry> steam_matchmaking_get_lobby_chat_entry(std::uint64_t lobby_id, std::int32_t chat_id, gm::wire::GMBuffer out_buffer);
void steam_matchmaking_add_request_lobby_list_filter_slots_available(std::int32_t slots_available);
bool steam_matchmaking_request_lobby_data(std::uint64_t steam_id_lobby);
bool steam_matchmaking_set_lobby_joinable(std::uint64_t steam_id_lobby, bool joinable);
bool steam_matchmaking_set_lobby_member_limit(std::uint64_t steam_id_lobby, std::int32_t max_members);
std::int32_t steam_matchmaking_get_lobby_member_limit(std::uint64_t steam_id_lobby);
bool steam_matchmaking_set_lobby_type(std::uint64_t steam_id_lobby, gm_enums::SteamMatchmakingLobbyType lobby_type);
bool steam_matchmaking_invite_user_to_lobby(std::uint64_t steam_id_lobby, std::uint64_t steam_id_invitee);
void steam_matchmaking_set_lobby_game_server(std::uint64_t steam_id_lobby, std::uint32_t ip, std::uint32_t port, std::uint64_t steam_id_gs);
bool steam_matchmaking_set_linked_lobby(std::uint64_t steam_id_lobby, std::uint64_t steam_id_lobby_dependent);
std::optional<gm_structs::SteamMatchmakingLobbyGameServer> steam_matchmaking_get_lobby_game_server(std::uint64_t steam_id_lobby);
std::int32_t steam_matchmaking_get_favorite_game_count();
std::optional<gm_structs::SteamMatchmakingFavoriteGame> steam_matchmaking_get_favorite_game(std::int32_t index);
std::int32_t steam_matchmaking_add_favorite_game(std::uint32_t app_id, std::uint32_t ip, std::uint32_t conn_port, std::uint32_t query_port, std::uint32_t flags, std::uint32_t last_played_time);
bool steam_matchmaking_remove_favorite_game(std::uint32_t app_id, std::uint32_t ip, std::uint32_t conn_port, std::uint32_t query_port, std::uint32_t flags);
void steam_networking_messages_set_callback_session_request(const gm::wire::GMFunction& callback);
void steam_networking_messages_clear_callback_session_request();
void steam_networking_messages_set_callback_session_failed(const gm::wire::GMFunction& callback);
void steam_networking_messages_clear_callback_session_failed();
std::int32_t steam_networking_messages_send_message_to_user(std::uint64_t steam_id_remote, gm::wire::GMBuffer data, gm_enums::SteamNetworkingSendFlags send_flags, std::int32_t remote_channel, std::optional<std::uint32_t> buffer_offset, std::optional<std::uint32_t> buffer_count);
std::vector<gm_structs::SteamNetworkingMessage> steam_networking_messages_receive_messages_on_channel(std::int32_t local_channel, gm::wire::GMBuffer out_data, std::uint32_t count);
std::int32_t steam_networking_messages_receive_message_on_channel(std::int32_t local_channel, gm::wire::GMBuffer out_data, std::optional<std::uint32_t> buffer_offset);
bool steam_networking_messages_discard_held_message(std::int32_t local_channel);
std::uint64_t steam_networking_messages_get_last_message_steam_id();
std::uint32_t steam_networking_messages_get_last_message_size();
bool steam_networking_messages_accept_session_with_user(std::uint64_t steam_id_remote);
bool steam_networking_messages_close_session_with_user(std::uint64_t steam_id_remote);
bool steam_networking_messages_close_channel_with_user(std::uint64_t steam_id_remote, std::int32_t local_channel);
void steam_networking_sockets_set_callback_connection_status_changed(const gm::wire::GMFunction& callback);
void steam_networking_sockets_clear_callback_connection_status_changed();
std::uint32_t steam_networking_sockets_create_listen_socket_ip(std::uint32_t port, std::optional<std::string_view> address, const std::optional<std::vector<gm_structs::SteamNetworkingConfigOption>>& options);
bool steam_networking_sockets_close_listen_socket(std::uint32_t listen_socket);
std::uint32_t steam_networking_sockets_connect_by_ip_address(std::string_view ip, std::uint32_t port, const std::optional<std::vector<gm_structs::SteamNetworkingConfigOption>>& options);
gm_enums::SteamApiResult steam_networking_sockets_accept_connection(std::uint32_t conn);
bool steam_networking_sockets_close_connection(std::uint32_t conn, gm_enums::SteamNetworkingConnectionEnd reason, std::string_view debug, bool linger);
bool steam_networking_sockets_set_connection_user_data(std::uint32_t conn, std::uint64_t user_data);
std::uint64_t steam_networking_sockets_get_connection_user_data(std::uint32_t conn);
void steam_networking_sockets_set_connection_name(std::uint32_t conn, std::string_view name);
std::string steam_networking_sockets_get_connection_name(std::uint32_t conn);
gm_enums::SteamApiResult steam_networking_sockets_send_message_to_connection(std::uint32_t conn, gm::wire::GMBuffer data, gm_enums::SteamNetworkingSendFlags send_flags, std::optional<std::uint32_t> buffer_offset, std::optional<std::uint32_t> buffer_count);
std::vector<gm_structs::SteamNetworkingSendResult> steam_networking_sockets_send_messages(const std::vector<std::uint32_t>& conns, gm::wire::GMBuffer data, gm_enums::SteamNetworkingSendFlags send_flags, std::optional<std::uint32_t> buffer_offset, std::optional<std::uint32_t> buffer_count, std::optional<std::uint32_t> lane);
gm_enums::SteamApiResult steam_networking_sockets_configure_connection_lanes(std::uint32_t conn, const std::vector<std::int32_t>& priorities, const std::optional<std::vector<std::uint32_t>>& weights);
std::optional<gm_structs::SteamNetworkingRealTimeStatus> steam_networking_sockets_get_connection_real_time_status(std::uint32_t conn, std::optional<std::uint32_t> lane_count);
gm_enums::SteamApiResult steam_networking_sockets_flush_messages_on_connection(std::uint32_t conn);
std::vector<gm_structs::SteamNetworkingMessage> steam_networking_sockets_receive_messages_on_connection(std::uint32_t conn, gm::wire::GMBuffer out_data, std::uint32_t count);
std::optional<gm_structs::SteamNetworkingSocketsConnectionInfo> steam_networking_sockets_get_connection_info(std::uint32_t conn);
std::string steam_networking_sockets_get_detailed_connection_status(std::uint32_t conn);
void steam_networking_sockets_run_callbacks();
std::vector<std::uint32_t> steam_networking_sockets_create_socket_pair(bool use_network_loopback);
std::uint32_t steam_networking_sockets_create_listen_socket_p2p(std::int32_t local_virtual_port, const std::optional<std::vector<gm_structs::SteamNetworkingConfigOption>>& options);
std::uint32_t steam_networking_sockets_connect_p2p(std::uint64_t steam_id_remote, std::int32_t remote_virtual_port, const std::optional<std::vector<gm_structs::SteamNetworkingConfigOption>>& options);
gm_enums::SteamNetworkingAvailability steam_networking_sockets_init_authentication();
gm_structs::SteamNetworkingAuthenticationStatus steam_networking_sockets_get_authentication_status();
std::optional<gm_structs::SteamNetworkingIdentity> steam_networking_sockets_get_identity();
std::string steam_networking_sockets_get_listen_socket_address(std::uint32_t listen_socket);
std::uint32_t steam_networking_sockets_create_poll_group();
bool steam_networking_sockets_destroy_poll_group(std::uint32_t poll_group);
bool steam_networking_sockets_set_connection_poll_group(std::uint32_t conn, std::uint32_t poll_group);
std::vector<gm_structs::SteamNetworkingMessage> steam_networking_sockets_receive_messages_on_poll_group(std::uint32_t poll_group, gm::wire::GMBuffer out_data, std::uint32_t count);
gm_enums::SteamNetworkingAvailability steam_networking_utils_init_relay_network_access();
gm_structs::SteamNetworkingRelayNetworkStatus steam_networking_utils_get_relay_network_status();
void steam_networking_utils_set_callback_relay_network_status_changed(const gm::wire::GMFunction& callback);
void steam_networking_utils_clear_callback_relay_network_status_changed();
std::optional<gm_structs::SteamNetworkingPingLocation> steam_networking_utils_get_local_ping_location();
std::int32_t steam_networking_utils_estimate_ping_time_between_two_locations(std::string_view location1, std::string_view location2);
std::int32_t steam_networking_utils_estimate_ping_time_from_local_host(std::string_view location);
bool steam_networking_utils_check_ping_data_up_to_date(double max_age_seconds);
std::int32_t steam_networking_utils_get_pop_count();
std::vector<std::string> steam_networking_utils_get_pop_list();
gm_structs::SteamNetworkingDataCenterPing steam_networking_utils_get_ping_to_data_center(std::string_view pop);
std::int32_t steam_networking_utils_get_direct_ping_to_pop(std::string_view pop);
bool steam_networking_utils_set_global_config_value_int32(gm_enums::SteamNetworkingConfigValue config, std::int32_t value);
bool steam_networking_utils_set_global_config_value_float(gm_enums::SteamNetworkingConfigValue config, double value);
bool steam_networking_utils_set_global_config_value_string(gm_enums::SteamNetworkingConfigValue config, std::string_view value);
bool steam_networking_utils_reset_global_config_value(gm_enums::SteamNetworkingConfigValue config);
bool steam_networking_utils_set_connection_config_value_int32(std::uint32_t conn, gm_enums::SteamNetworkingConfigValue config, std::int32_t value);
bool steam_networking_utils_set_connection_config_value_float(std::uint32_t conn, gm_enums::SteamNetworkingConfigValue config, double value);
bool steam_networking_utils_set_connection_config_value_string(std::uint32_t conn, gm_enums::SteamNetworkingConfigValue config, std::string_view value);
gm_structs::SteamNetworkingConfigValueResult steam_networking_utils_get_config_value(gm_enums::SteamNetworkingConfigValue config, std::optional<gm_enums::SteamNetworkingConfigScope> scope, std::optional<std::uint32_t> scope_object);
std::optional<gm_structs::SteamNetworkingConfigValueInfo> steam_networking_utils_get_config_value_info(gm_enums::SteamNetworkingConfigValue config);
void steam_parties_set_callback_reservation_notification(const gm::wire::GMFunction& callback);
void steam_parties_clear_callback_reservation_notification();
void steam_parties_set_callback_available_beacon_locations_updated(const gm::wire::GMFunction& callback);
void steam_parties_clear_callback_available_beacon_locations_updated();
void steam_parties_set_callback_active_beacons_updated(const gm::wire::GMFunction& callback);
void steam_parties_clear_callback_active_beacons_updated();
std::optional<std::uint32_t> steam_parties_get_num_available_beacon_locations();
std::vector<gm_structs::SteamPartiesBeaconLocation> steam_parties_get_available_beacon_locations();
bool steam_parties_create_beacon(std::uint32_t open_slots, gm_enums::SteamPartiesBeaconLocationType beacon_location_type, std::uint64_t beacon_location_id, std::string_view connect_string, std::string_view metadata, const gm::wire::GMFunction& callback);
bool steam_parties_on_reservation_completed(std::uint64_t beacon_id, std::uint64_t user_steam_id);
bool steam_parties_cancel_reservation(std::uint64_t beacon_id, std::uint64_t user_steam_id);
bool steam_parties_change_num_open_slots(std::uint64_t beacon_id, std::uint32_t open_slots, const gm::wire::GMFunction& callback);
bool steam_parties_destroy_beacon(std::uint64_t beacon_id);
std::uint32_t steam_parties_get_num_active_beacons();
std::uint64_t steam_parties_get_beacon_by_index(std::uint32_t index);
std::optional<gm_structs::SteamPartiesBeaconDetails> steam_parties_get_beacon_details(std::uint64_t beacon_id);
bool steam_parties_join_party(std::uint64_t beacon_id, const gm::wire::GMFunction& callback);
std::string steam_parties_get_beacon_location_data(gm_enums::SteamPartiesBeaconLocationType beacon_location_type, std::uint64_t beacon_location_id, gm_enums::SteamPartiesBeaconLocationData data_kind);
std::uint32_t steam_remote_play_get_session_count();
std::uint32_t steam_remote_play_get_session_id(std::uint32_t index);
std::optional<gm_structs::SteamRemotePlaySessionInfo> steam_remote_play_get_session_info(std::uint32_t session_id);
std::int32_t steam_remote_play_get_small_session_avatar(std::uint32_t session_id);
std::int32_t steam_remote_play_get_medium_session_avatar(std::uint32_t session_id);
std::int32_t steam_remote_play_get_large_session_avatar(std::uint32_t session_id);
void steam_remote_play_set_callback_session_connected(const gm::wire::GMFunction& callback);
void steam_remote_play_clear_callback_session_connected();
void steam_remote_play_set_callback_session_disconnected(const gm::wire::GMFunction& callback);
void steam_remote_play_clear_callback_session_disconnected();
void steam_remote_play_set_callback_session_avatar_loaded(const gm::wire::GMFunction& callback);
void steam_remote_play_clear_callback_session_avatar_loaded();
bool steam_remote_play_show_remote_play_together_ui();
bool steam_remote_play_send_remote_play_together_invite(std::uint64_t steam_id);
void steam_remote_play_set_callback_remote_play_together_guest_invite(const gm::wire::GMFunction& callback);
void steam_remote_play_clear_callback_remote_play_together_guest_invite();
bool steam_remote_play_enable_remote_play_together_direct_input();
void steam_remote_play_disable_remote_play_together_direct_input();
std::vector<gm_structs::SteamRemotePlayInput> steam_remote_play_get_input(std::optional<std::uint32_t> max_events);
void steam_remote_play_set_mouse_visibility(std::uint32_t session_id, bool visible);
void steam_remote_play_set_mouse_position(std::uint32_t session_id, double x, double y);
std::uint32_t steam_remote_play_create_mouse_cursor(std::int32_t width, std::int32_t height, std::int32_t hot_x, std::int32_t hot_y, gm::wire::GMBuffer pixels, std::optional<std::uint32_t> buffer_offset);
void steam_remote_play_set_mouse_cursor(std::uint32_t session_id, std::uint32_t cursor_id);
