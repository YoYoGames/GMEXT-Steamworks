#pragma once

#include <atomic>
#include <cstdint>
#include <string>
#include <string_view>
#include <iostream>

#include "native/SteamworksInternal_native.h"

inline bool steam_guard_failed();

// Pass a special token for "void return"
#define STEAM_GUARD()                                                                                                  \
    do {                                                                                                               \
        if (steam_guard_failed())                                                                                      \
            return;                                                                                                    \
    } while (0)

#define STEAM_GUARD_RET(expr)                                                                                          \
    do {                                                                                                               \
        if (steam_guard_failed())                                                                                      \
            return expr;                                                                                               \
    } while (0)

// Steamworks headers used across modules.
// You can include only steam_api.h here, and include other headers per-module,
// but it is usually fine to keep only steam_api.h in the common header.
#include <steam/steam_api.h>

// ------------------------------------------------------------
// Shared error facility (used by all modules)
// ------------------------------------------------------------

// Set last error message (overwrite).
void steam_set_last_error(std::string_view msg);
// Forgets that Steam Input was initialised; called when the Steam API shuts down (gm_steam_input.cpp)
void steam_input_reset_state();

void steam_clear_last_error();

// Public API exposed to GML (matches your spec binding).
// If your spec is steam_api_last_error() keep this name.
// If later you move to steam_last_error(), rename here and in spec.
std::string steam_api_last_error();

// ------------------------------------------------------------
// Shared initialization state (optional but useful across modules)
// ------------------------------------------------------------

// True if SteamAPI_Init succeeded and not shutdown yet.
bool steam_api_is_initialized();

// Internal: set init flag (used by steam_api_init/shutdown).
void steam_set_initialized(bool v);

// Internal: releases messages held by steam_networking_messages_receive_message_on_channel (used by steam_api_shutdown,
// since a message can't be released once Steam is shut down).
void steam_networking_messages_release_held_messages();

// Internal: release the messages held by the Networking Sockets receives (before SteamAPI_Shutdown).
void steam_networking_sockets_release_held_messages();

// Internal: register a connection status callback set before Steam was initialised (after SteamAPI_InitEx).
void steam_networking_sockets_register_status_callback();
// Internal: an ESteamNetworkingAvailability as the extension's enum (unknown values become Unknown).
gm_enums::SteamNetworkingAvailability steam_networking_availability(int availability);

// The options of the sockets functions that create listen sockets and connections, as the SDK takes them. Each option's
// type comes from GetConfigValueInfo. Returns false, with the last error set (naming `where`), if one can't be used
struct SteamNetworkingConfigValue_t;
bool steam_networking_config_options(const std::optional<std::vector<gm_structs::SteamNetworkingConfigOption>>& options,
    std::vector<SteamNetworkingConfigValue_t>& out, const char* where);
// Internal: allow the folders of installed Workshop items in the runner's file whitelist (after init).
void steam_ugc_allow_installed_items();

// ------------------------------------------------------------
// Small shared conversion helpers (optional)
// ------------------------------------------------------------

inline bool steam_guard_failed()
{
    steam_clear_last_error();
    if (!steam_api_is_initialized()) {
        steam_set_last_error("Steam API not initialized");
        return true;
    }
    return false;
}

static inline uint64_t steam_u64_from_uint64(std::uint64_t v) { return v; }
static inline std::uint64_t steam_uint64_from_u64(std::uint64_t v) { return v; }

extern std::atomic<bool> g_steam_initialized;

static inline CSteamID steam_id_from_u64(std::uint64_t v) { return CSteamID((uint64)v); }

static inline std::uint64_t steam_u64_from_steam_id(const CSteamID& id) { return (std::uint64_t)id.ConvertToUint64(); }

static inline std::uint64_t steam_u64_from_api_call(SteamAPICall_t call) { return (std::uint64_t)call; }

static inline bool steam_u32_to_u16_checked(std::uint32_t v, std::uint16_t& out)
{
    if (v > 65535u)
        return false;
    out = (std::uint16_t)v;
    return true;
}

static inline const char* steam_empty_string_as_null(std::string_view s, std::string& tmp)
{
    if (s.empty())
        return nullptr;
    tmp.assign(s.data(), s.size());
    return tmp.c_str();
}

static inline gm_structs::SteamId steam_make_steam_id(const CSteamID& sid)
{
    gm_structs::SteamId out {};

    const std::uint64_t id64 = (std::uint64_t)sid.ConvertToUint64();
    out.id64 = id64;

    // Core
    out.account_id = (std::uint32_t)sid.GetAccountID();
    out.account_instance = (std::uint32_t)sid.GetUnAccountInstance();
    out.universe = (gm_enums::SteamApiUniverse)(int)sid.GetEUniverse();
    out.account_type = (gm_enums::SteamApiAccountType)(int)sid.GetEAccountType();

    // Predicates
    out.is_valid = sid.IsValid();
    out.is_lobby = sid.IsLobby();
    //out.is_valid_external = sid.BValidExternalSteamID();//Internal Steam debug function....

    out.is_individual = sid.BIndividualAccount();
    out.is_game_server = sid.BGameServerAccount();
    out.is_anon_game_server = sid.BAnonGameServerAccount();
    out.is_anon_user = sid.BAnonUserAccount();
    out.is_content_server = sid.BContentServerAccount();
    out.is_clan = sid.BClanAccount();
    out.is_chat = sid.BChatAccount();

    return out;
}

