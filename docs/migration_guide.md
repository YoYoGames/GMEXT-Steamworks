@title Migrating from 2.x

# Migrating from 2.x

Version 3 of the extension is a rewrite. The functions are named after the Steamworks interface they belong to (`steam_apps_*`, `steam_friends_*`, `steam_matchmaking_*`, `steam_userstats_*` and so on), and results arrive in a callback function instead of the Steam Async Event. So moving a project from 2.x is a port rather than a drop-in upgrade. This page covers:
- what to change first;
- the behaviour changes that can break a game without an error;
- three worked examples;
- the 2.x constants and where they went;
- a table for every 2.x function, giving its 3.x replacement or saying it was removed or is coming back.

[[Note: The tables cover all 346 functions of 2.2.3. Each one has a 3.x version or is marked as removed.]]

If you're porting from 2.2.2 or earlier: 2.2.3 removed 13 `steam_net_sockets_*` functions for dedicated servers, fake IPs and relay tickets, which never worked. They aren't in 3.x either, and the tables don't list them. Dedicated servers aren't supported.

# Before you start

* **2.x and 3.x can't play together.** Players on a 2.x build and players on a 3.x build of your game can't join each other's lobbies or sessions if you used 2.x's P2P functions (`steam_net_packet_*`), because 3.x doesn't have Steam's old P2P API. Ship the update to everyone at once. See [P2P networking](#p2p-networking).
* **Remove 2.x completely.** Delete the old `Steamworks` extension and its `Steamworks_Definitions` script before you import 3.x. 3.x needs the Steamworks SDK 1.65; set its path in the extension's options (see ${page.extension_options}).
* **Search your project for `steam_`.** Every call changes. The tables at the end of this page list each 2.x function with its 3.x replacement.

# What to change first

## Initialising, updating and shutting down

| 2.x | 3.x |
|---|---|
| `steam_init()` | Nothing to call: the extension initialises Steam before the first step |
| `steam_initialised()` | ${function.steam_api_is_initialized} |
| `steam_update()` every step | ${function.steam_api_run_callbacks} every step. **Required**: no callback fires without it |
| `steam_shutdown()` | Nothing to call: the extension shuts Steam down when the game ends |

Call ${function.steam_api_run_callbacks} from the Step event of a persistent controller object, as in ${page.getting_started}.

## Async results: callbacks instead of the Steam Async Event

In 2.x, an asynchronous function returned a request ID, and the result arrived later in the Steam Async Event as `async_load`, with an `event_type` string saying what it was. In 3.x, asynchronous functions take a callback as their last argument. The callback runs once, during ${function.steam_api_run_callbacks}, with a struct:

```gml
// 2.x: Steam Async Event
if (async_load[? "event_type"] == "lobby_created" && async_load[? "success"])
{
    global.lobby_id = async_load[? "lobby_id"];
}

// 3.x: a callback
steam_matchmaking_create_lobby(SteamMatchmakingLobbyType.Public, 4, function(_result)
{
    if (_result.result == SteamApiResult.Ok)
    {
        global.lobby_id = _result.lobby_id;
    }
});
```

Events that Steam raises on its own, such as the overlay opening, a lobby chat message, a friend's status changing or a Workshop item installing, are delivered to a callback you register once with a `steam_*_set_callback_*` function. In 2.x they also came through the Steam Async Event. Move each `event_type` case in your Steam Async Event to the matching callback, then delete the event.

## Data comes back as structs and arrays

Functions that filled a `ds_map` or `ds_list` you passed in 2.x, such as `steam_ugc_get_item_install_info` and `steam_ugc_get_subscribed_items`, return a struct or an array in 3.x. Text and binary data, such as cloud files, lobby chat and network messages, go through buffers, not strings.

## Steam IDs and handles

Steam IDs, lobby IDs and leaderboard, UGC and query handles are 64-bit. Keep them exactly as the extension gives them to you: store them in a variable, and don't do arithmetic on them or round-trip them through `real()`.

# Behaviour changes

These don't cause a compile error. Check each one that applies to your game, most damaging first.

## Stats and achievements aren't stored automatically

2.x stored stats and achievements with Steam at the end of the frame in which you changed one. 3.x only changes them in memory until you call ${function.steam_userstats_store_stats}. Without that call, achievements don't unlock on Steam and stats are lost when the game ends.

```gml
steam_userstats_set_achievement("ACH_WIN_ONE_GAME");
steam_userstats_store_stats();
```

Call it after a batch of changes, for example at the end of a level, rather than after every change: Steam rate-limits stores.

## The Debug option on `Auto` and IDE runs

In 2.x, a game run from the IDE behaved as if **Debug** were `Enabled`, so it could use Steam without being launched through it. 3.0 dropped that: `Auto` relaunched the game through Steam, and the IDE run exited. From 3.1.0, `Auto` treats an IDE run as a debug run again on the classic runner. GMRT doesn't tell extensions about IDE runs yet, so there set **Debug** to `Enabled` while you work in the IDE, and back to `Auto` before you ship (see ${page.extension_options}).

## Steam Input isn't initialised for you by default

2.x's **Steam Input** option defaulted to `Auto`, which initialised Steam Input at start-up. 3.x has the same option from 3.1.0, but it defaults to `Manual`: call ${function.steam_input_init}, or set the option to `Auto`.

## File paths

2.x looked up a relative file path in your game's save area, then in its bundle, before passing it to Steam. 3.0 passed the path to Steam as it is. From 3.1.0, 3.x looks up relative paths as 2.x did again, for every function that takes a file on disk: ${function.steam_ugc_set_item_content}, ${function.steam_ugc_set_item_preview}, ${function.steam_ugc_add_item_preview_file}, ${function.steam_ugc_update_item_preview_file}, ${function.steam_screenshots_add_screenshot_to_library} and ${function.steam_screenshots_add_vr_screenshot_to_library}. A relative destination for ${function.steam_remote_storage_ugc_download_to_location} goes in the save area, as in 2.x.

An absolute path, such as `game_save_id + "preview.png"`, is passed to Steam unchanged. Unlike 2.x, that includes a download destination, so a full path into the save area works.

## Failed calls still call back

When an asynchronous call can't go ahead, the 2.x function returned an error value and no async event came. In 3.x the callback always runs. If Steam isn't initialised or won't take the call, `result` is `SteamApiResult.Fail`. If Steam can't deliver the result, it's `SteamApiResult.IoFailure`. Check `result` before you use the struct's other fields.

## There is no current lobby

2.x remembered the lobby you created or joined, and the `steam_lobby_*` functions worked on it. 3.x has no current lobby: keep the lobby ID from the ${function.steam_matchmaking_create_lobby} or ${function.steam_matchmaking_join_lobby} callback, and pass it to every lobby function. That includes ${function.steam_matchmaking_leave_lobby}, which you must call yourself when the player leaves. The lobby list functions also take a lobby ID: get each one with ${function.steam_matchmaking_get_lobby_by_index}.

Lobby chat is sent and received as buffers. A received message is read with ${function.steam_matchmaking_get_lobby_chat_entry} from the ${function.steam_matchmaking_set_callback_lobby_chat_msg} callback.

## P2P networking

2.x's `steam_net_*` functions used Steam's old P2P API (`ISteamNetworking`), which Valve has deprecated. 3.x doesn't have it. Use Networking Messages (`steam_networking_messages_*`), the closest replacement: it also sends to a Steam ID, with no connection to set up. Or use Networking Sockets (`steam_networking_sockets_*`) for connection-based networking. The two APIs don't talk to each other, so a 2.x build that uses `steam_net_packet_send` can't reach a 3.x build.

| 2.x | 3.x |
|---|---|
| `steam_net_packet_send` | ${function.steam_networking_messages_send_message_to_user} |
| `steam_net_packet_receive()` and `steam_net_packet_get_*` | ${function.steam_networking_messages_receive_messages_on_channel}, or ${function.steam_networking_messages_receive_message_on_channel} for one message at a time into your buffer |
| `steam_net_accept_p2p_session` and `steam_net_set_auto_accept_p2p_sessions` | ${function.steam_networking_messages_accept_session_with_user}, from the ${function.steam_networking_messages_set_callback_session_request} callback |
| `steam_net_close_p2p_session` | ${function.steam_networking_messages_close_session_with_user} |

2.x's `steam_net_messages_*` and `steam_net_sockets_*` functions map one for one; see their tables below. One more difference: 3.x keeps any received message that doesn't fit your buffer and returns it first next time, so no message is lost. A message bigger than your whole buffer stays held: ${function.steam_networking_messages_receive_message_on_channel} keeps returning `STEAM_NETWORKING_MESSAGES_RECEIVE_DOES_NOT_FIT` (-1), and ${function.steam_networking_messages_get_last_message_size} gives the size needed. The channel stays blocked until you pass a bigger buffer or call ${function.steam_networking_messages_discard_held_message}.

## Leaderboards use handles

2.x took a leaderboard's name in every leaderboard function. In 3.x, ${function.steam_userstats_find_or_create_leaderboard} (or ${function.steam_userstats_find_leaderboard}) gives you a leaderboard handle in its callback, and the upload, download and attach functions take that handle. Find each leaderboard once, at start-up, and keep its handle. Scores are 32-bit integers, and score details are an array of integers rather than a buffer.

## Workshop (UGC) queries return results through the callback

2.x put a query's results in `async_load` as a list of maps. In 3.x the ${function.steam_ugc_send_query_ugc_request} callback gives you the query handle and the number of results, and you read each one with the `steam_ugc_get_query_ugc_*` functions before releasing the query with ${function.steam_ugc_release_query_ugc_request}. The 2.x `_ex` query functions are the same functions in 3.x, with the account and app IDs passed explicitly.

## Cloud files are buffers

`steam_file_write` and `steam_file_read` took and returned strings. ${function.steam_remote_storage_file_write} and ${function.steam_remote_storage_file_read} take a buffer. Without a count, ${function.steam_remote_storage_file_write} writes the bytes written to the buffer (up to its `buffer_tell` position), not its whole size. To read a file, size the buffer with ${function.steam_remote_storage_get_file_size} first. See the [cloud save example](#cloud-save).

## Overlay and screenshots

* `steam_activate_overlay` took an `ov_*` constant. ${function.steam_friends_activate_game_overlay} takes the dialog's name as a string: `"friends"`, `"community"`, `"players"`, `"settings"`, `"officialgamegroup"`, `"stats"` or `"achievements"`.
* There is no `steam_is_overlay_activated`. Register ${function.steam_friends_set_callback_game_overlay_activated} and keep the state yourself.
* There is no `steam_is_screenshot_requested`. Call ${function.steam_screenshots_hook_screenshots} with `true`, then handle ${function.steam_screenshots_set_callback_screenshot_requested}.

## Workshop item events

Item installs, downloads and subscription changes, which 2.x reported in the Steam Async Event, have their own `steam_ugc_set_callback_*` functions, for example ${function.steam_ugc_set_callback_item_installed}. A callback only fires once it's registered, so register these at start-up.

# Worked examples

## Stats and achievements

2.x:

```gml
// Create event
if (steam_initialised() && steam_stats_ready())
{
    games_played = steam_get_stat_int("NumGames");
}

// When a game is won
steam_set_stat_int("NumGames", games_played + 1);
steam_set_achievement("ACH_WIN_ONE_GAME");
// 2.x stored both at the end of the frame
```

3.x:

```gml
// When a game is won
var _played = steam_userstats_get_stat_int("NumGames");
if (!is_undefined(_played))
{
    steam_userstats_set_stat_int("NumGames", _played + 1);
}
steam_userstats_set_achievement("ACH_WIN_ONE_GAME");
steam_userstats_store_stats();
```

The above code reads the stat when it changes it, then sets the stat and the achievement and stores them. ${function.steam_userstats_get_stat_int} returns `undefined` until Steam has delivered the user's stats, so the code skips the stat rather than overwrite the player's real value with a count that started from 0. ${function.steam_userstats_set_callback_user_stats_received} tells you when the stats have arrived.

## A lobby with chat

2.x:

```gml
// Create a lobby
steam_lobby_create(steam_lobby_type_public, 4);

// Steam Async Event
switch (async_load[? "event_type"])
{
    case "lobby_created":
        steam_lobby_set_data("mode", "coop");
        break;
    case "lobby_chat_message":
        show_debug_message(steam_lobby_get_chat_message_text(async_load[? "message_index"]));
        break;
}

// Send a message, then leave
steam_lobby_send_chat_message("hello");
steam_lobby_leave();
```

3.x:

```gml
// Create event of a persistent controller
lobby_id = undefined;
chat_buffer = buffer_create(4096, buffer_fixed, 1);

steam_matchmaking_set_callback_lobby_chat_msg(function(_msg)
{
    var _entry = steam_matchmaking_get_lobby_chat_entry(_msg.lobby_id, _msg.chat_id, chat_buffer);
    if (!is_undefined(_entry))
    {
        buffer_seek(chat_buffer, buffer_seek_start, 0);
        show_debug_message(steam_friends_get_friend_persona_name(_entry.sender_id) + ": " + buffer_read(chat_buffer, buffer_string));
    }
});

// Create a lobby
steam_matchmaking_create_lobby(SteamMatchmakingLobbyType.Public, 4, function(_result)
{
    if (_result.result == SteamApiResult.Ok)
    {
        lobby_id = _result.lobby_id;
        steam_matchmaking_set_lobby_data(lobby_id, "mode", "coop");
    }
});

// Send a message
var _buffer = buffer_create(256, buffer_grow, 1);
buffer_write(_buffer, buffer_string, "hello");
steam_matchmaking_send_lobby_chat_msg(lobby_id, _buffer, 0, buffer_tell(_buffer));
buffer_delete(_buffer);

// Leave
steam_matchmaking_leave_lobby(lobby_id);
lobby_id = undefined;
```

The above code keeps the lobby ID from the create callback, because 3.x has no current lobby, and sends and reads chat messages as buffers. Creating a lobby also joins it.

## Cloud save

2.x:

```gml
// Save
var _data = string(global.level) + "|" + string(global.points);
steam_file_write("save.txt", _data, string_length(_data));

// Load
if (steam_file_exists("save.txt"))
{
    var _data = steam_file_read("save.txt");
}
```

3.x:

```gml
// Save
var _buffer = buffer_create(256, buffer_grow, 1);
buffer_write(_buffer, buffer_string, string(global.level) + "|" + string(global.points));
steam_remote_storage_file_write("save.txt", _buffer);
buffer_delete(_buffer);

// Load
if (steam_remote_storage_file_exists("save.txt"))
{
    var _size = steam_remote_storage_get_file_size("save.txt");
    var _buffer = buffer_create(max(_size, 1), buffer_fixed, 1);
    if (steam_remote_storage_file_read("save.txt", _buffer) == _size)
    {
        var _data = buffer_read(_buffer, buffer_string);
    }
    buffer_delete(_buffer);
}
```

The above code writes the save as a string in a buffer. With no count, ${function.steam_remote_storage_file_write} writes the bytes written to the buffer, up to its `buffer_tell` position. To load it, the code makes a buffer the size of the file, reads the file into it and reads the string back.

## Leaderboards

2.x:

```gml
steam_create_leaderboard("HighScores", lb_sort_descending, lb_disp_numeric);
// ...
steam_upload_score("HighScores", score);
```

3.x:

```gml
// At start-up
leaderboard = undefined;
steam_userstats_find_or_create_leaderboard("HighScores", SteamLeaderboardSortMethod.Descending, SteamLeaderboardDisplayType.Numeric, function(_result)
{
    if (_result.result == SteamApiResult.Ok && _result.leaderboard_found)
    {
        leaderboard = _result.leaderboard_handle;
    }
});

// Later
if (!is_undefined(leaderboard))
{
    steam_userstats_upload_leaderboard_score(leaderboard, SteamLeaderboardUploadScoreMethod.KeepBest, score, [], function(_result)
    {
        show_debug_message($"Upload result: {_result.result}");
    });
}
```

The above code finds the leaderboard once and keeps its handle, which the other leaderboard functions take instead of its name.

# Constants

2.x defined 336 constants. 3.x replaces them with enums named after the Steamworks type, so `lb_sort_descending` becomes `SteamLeaderboardSortMethod.Descending`. The values are Steam's, the same as in 2.x.

| 2.x constants | 3.x |
|---|---|
| `ov_*` | A dialog name string for ${function.steam_friends_activate_game_overlay}: `ov_friends` is `"friends"`, `ov_community` is `"community"`, `ov_players` is `"players"`, `ov_settings` is `"settings"`, `ov_gamegroup` is `"officialgamegroup"`, `ov_achievements` is `"achievements"` |
| `lb_sort_*` | `SteamLeaderboardSortMethod` |
| `lb_disp_*` | `SteamLeaderboardDisplayType` |
| `ugc_result_success` | `SteamApiResult.Ok` |
| `ugc_filetype_*` | `SteamRemoteStorageWorkshopFileType` |
| `ugc_visibility_*` | `SteamRemoteStoragePublishedFileVisibility` |
| `ugc_query_*` | `SteamUgcQuery` |
| `ugc_list_*` | `SteamUserUgcList` |
| `ugc_sortorder_*` | `SteamUserUgcListSortOrder` |
| `ugc_match_*` | `SteamUgcMatchingUgcType` |
| `steam_lobby_type_*` | `SteamMatchmakingLobbyType` |
| `steam_lobby_list_filter_*` | `SteamMatchmakingLobbyComparison` |
| `steam_lobby_list_distance_filter_*` | `SteamMatchmakingLobbyDistanceFilter` |
| `steam_lobby_member_change_*` | `SteamMatchmakingChatMemberStateChange` |
| `steam_lobby_max_chat_message_size` | None: Steam's limit is 4096 bytes |
| `steam_friends_flags_*` | `SteamFriendsFriendFlag` |
| `steam_persona_state_*` | `SteamFriendsPersonaState` |
| `steam_user_avatar_size_*` | None: there is one avatar function for each size |
| `steam_overlay_notification_position_*` | `SteamApiNotificationPosition` |
| `steam_music_playback_*` | `SteamMusicPlaybackStatus` |
| `steam_timeline_game_mode_*` | `SteamTimelineGameMode` |
| `steam_timeline_clip_priority_*` | `SteamTimelineEventClipPriority` |
| `steam_inventory_result_status_*` | `SteamApiResult` |
| `steam_inventory_result_invalid`, `steam_item_instance_id_invalid` | None: check for `undefined` or a failed result instead |
| `steam_floating_gamepad_text_input_mode_*` | `SteamUtilsFloatingGamepadTextInputMode` |
| `steam_gamepad_text_input_mode_*` | `SteamUtilsGamepadTextInputMode` |
| `steam_gamepad_text_input_line_mode_*` | `SteamUtilsGamepadTextInputLineMode` |
| `steam_input_type_*`, `steam_controller_*` | `SteamInputType` |
| `steam_input_source_mode_*` | `SteamInputControllerSourceMode` |
| `steam_input_action_origin_*` | `SteamInputActionOrigin` |
| `steam_input_xbox_origin_*` | `SteamInputXboxOrigin` |
| `steam_input_glyph_size_*` | `SteamInputGlyphSize` |
| `steam_input_glyph_style_*` | `SteamInputGlyphStyle` |
| `steam_input_led_flag_*` | `SteamInputControllerLEDFlag` |
| `steam_input_sce_pad_trigger_effect_mode_*` | `SteamInputTriggerEffectMode` |
| `steam_input_handle_all_controllers` | None: pass the controller handle |
| `steam_input_configuration_enable_*` | `SteamInputConfigurationEnable` (from 3.1.0) |
| `steam_input_controller_haptic_location_*` | `SteamInputHapticLocation` (from 3.1.0) |
| `steam_input_controller_haptic_type_*` | None: no function in the Steamworks SDK 1.65 takes a haptic type |
| `steam_input_steam_controller_pad_*` | `SteamInputControllerPad` (from 3.1.0) |
| `steam_input_action_event_*` | `SteamInputActionEventType` (from 3.1.0) |
| `steam_local_file_change_*`, `steam_local_file_path_type_*` | `SteamRemoteStorageLocalFileChangeType`, `SteamRemoteStorageFilePathType` (from 3.1.0) |
| `steam_net_connection_state_*` | `SteamNetworkingConnectionState` |
| `steam_net_connection_end_*` | `SteamNetworkingConnectionEnd` |
| `steam_net_send_flag_*` | `SteamNetworkingSendFlags` |
| `steam_net_identity_type_*` | `SteamNetworkingIdentityType` |
| `steam_net_availability_*` | `SteamNetworkingAvailability` (from 3.1.0) |
| `steam_net_packet_type_*`, `steam_net_version` | None: they belonged to the old P2P API (see [P2P networking](#p2p-networking)) |
| `steam_net_fake_ip_*` | None |

# Functions

Every function of 2.2.3, grouped as in the 2.x documentation. Where a 3.x function takes extra arguments, such as a lobby ID or a callback, its page has the details.

## Initialisation and general

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_current_game_language` | ${function.steam_apps_get_current_game_language} |  |
| `steam_available_languages` | ${function.steam_apps_get_available_game_languages} |  |
| `steam_get_persona_name` | ${function.steam_friends_get_persona_name} |  |
| `steam_get_user_persona_name` | ${function.steam_friends_request_user_information} + ${function.steam_friends_get_friend_persona_name} | Request the user's information, then read the name when it arrives |
| `steam_is_user_logged_on` | ${function.steam_user_logged_on} |  |
| `steam_get_user_steam_id` | ${function.steam_user_get_steam_id} |  |
| `steam_get_user_account_id` | ${function.steam_user_get_steam_id} | No account ID getter: the account ID is the low 32 bits of the Steam ID |
| `steam_get_app_id` | ${function.steam_utils_get_app_id} |  |
| `steam_stats_ready` | ${function.steam_userstats_set_callback_user_stats_received} | Steam loads the current user's stats at start-up; the callback says when they have arrived |
| `steam_initialised` | ${function.steam_api_is_initialized} |  |
| `steam_is_subscribed` | ${function.steam_apps_is_subscribed} |  |
| `steam_set_warning_message_hook` | ${function.steam_utils_set_callback_warning_message} |  |
| `steam_get_user_persona_name_sync` | ${function.steam_friends_get_friend_persona_name} |  |
| `steam_user_get_auth_session_ticket` | ${function.steam_user_get_auth_session_ticket} |  |
| `steam_user_cancel_auth_ticket` | ${function.steam_user_cancel_auth_ticket} |  |
| `steam_user_begin_auth_session` | ${function.steam_user_begin_auth_session} |  |
| `steam_user_end_auth_session` | ${function.steam_user_end_auth_session} |  |
| `steam_user_get_auth_ticket_for_web_api` | ${function.steam_user_request_auth_ticket_for_web_api} |  |
| `steam_get_current_beta_name` | ${function.steam_apps_get_current_beta_name} |  |
| `steam_get_num_betas` | ${function.steam_apps_get_num_betas} |  |
| `steam_get_beta_info` | ${function.steam_apps_get_beta_info} |  |
| `steam_set_active_beta` | ${function.steam_apps_set_active_beta} |  |

## Apps and management

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_update` | ${function.steam_api_run_callbacks} | Must be called every step |
| `steam_init` | - | Removed: the extension initialises Steam before the first step. ${function.steam_api_init} exists for manual use |
| `steam_shutdown` | - | Removed: the extension shuts Steam down when the game ends. ${function.steam_api_shutdown} exists for an earlier shutdown |
| `steam_get_app_ownership_ticket_data` | ${function.steam_apps_get_app_ownership_ticket_data} | Returns the ticket; the offsets of the fields in it are returning in 3.1.0 |
| `steam_user_request_encrypted_app_ticket` | ${function.steam_user_request_encrypted_app_ticket} |  |

## DLC

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_user_owns_dlc` | ${function.steam_apps_is_subscribed_app} |  |
| `steam_user_installed_dlc` | ${function.steam_apps_is_dlc_installed} |  |

## Overlay

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_activate_overlay` | ${function.steam_friends_activate_game_overlay} |  |
| `steam_is_overlay_enabled` | ${function.steam_utils_is_overlay_enabled} |  |
| `steam_is_overlay_activated` | ${function.steam_friends_set_callback_game_overlay_activated} | No getter: track the state from the callback |
| `steam_activate_overlay_browser` | ${function.steam_friends_activate_game_overlay_to_web_page} |  |
| `steam_activate_overlay_user` | ${function.steam_friends_activate_game_overlay_to_user} |  |
| `steam_activate_overlay_store` | ${function.steam_friends_activate_game_overlay_to_store} |  |
| `steam_activate_overlay_invite_dialog` | ${function.steam_friends_activate_game_overlay_invite_dialog} |  |
| `steam_set_overlay_notification_position` | ${function.steam_utils_set_overlay_notification_position} |  |
| `steam_set_overlay_notification_inset` | ${function.steam_utils_set_overlay_notification_inset} |  |

## Friends and social

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_user_set_played_with` | ${function.steam_friends_set_played_with} |  |
| `steam_get_friends_game_info` | ${function.steam_friends_get_friend_count} + ${function.steam_friends_get_friend_by_index} + ${function.steam_friends_get_friend_game_played} | Loop over the friends |
| `steam_set_rich_presence` | ${function.steam_friends_set_rich_presence} |  |
| `steam_clear_rich_presence` | ${function.steam_friends_clear_rich_presence} |  |
| `steam_get_user_avatar` | ${function.steam_friends_get_small_friend_avatar}, ${function.steam_friends_get_medium_friend_avatar} or ${function.steam_friends_get_large_friend_avatar} | One function for each size |
| `steam_image_get_size` | ${function.steam_utils_get_image_size} |  |
| `steam_image_get_rgba` | ${function.steam_utils_get_image_rgba} |  |
| `steam_image_get_bgra` | ${function.steam_utils_get_image_rgba} | Only RGBA |
| `steam_request_friend_rich_presence` | ${function.steam_friends_request_friend_rich_presence} |  |
| `steam_get_friend_rich_presence` | ${function.steam_friends_get_friend_rich_presence} |  |
| `steam_get_friend_rich_presence_key_count` | ${function.steam_friends_get_friend_rich_presence_key_count} |  |
| `steam_get_friend_rich_presence_key_by_index` | ${function.steam_friends_get_friend_rich_presence_key_by_index} |  |
| `steam_get_friends` | ${function.steam_friends_get_friend_count} + ${function.steam_friends_get_friend_by_index} | Loop over the friends |

## Stats and achievements

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_set_achievement` | ${function.steam_userstats_set_achievement} | Not stored automatically: call ${function.steam_userstats_store_stats} |
| `steam_get_achievement` | ${function.steam_userstats_get_achievement} |  |
| `steam_clear_achievement` | ${function.steam_userstats_clear_achievement} | Not stored automatically: call ${function.steam_userstats_store_stats} |
| `steam_set_stat_int` | ${function.steam_userstats_set_stat_int} | Not stored automatically: call ${function.steam_userstats_store_stats} |
| `steam_set_stat_float` | ${function.steam_userstats_set_stat_float} | Not stored automatically: call ${function.steam_userstats_store_stats} |
| `steam_set_stat_avg_rate` | ${function.steam_userstats_update_avg_rate_stat} | Not stored automatically: call ${function.steam_userstats_store_stats} |
| `steam_get_stat_int` | ${function.steam_userstats_get_stat_int} |  |
| `steam_get_stat_float` | ${function.steam_userstats_get_stat_float} |  |
| `steam_get_stat_avg_rate` | ${function.steam_userstats_get_stat_float} | An average-rate stat is read as a float |
| `steam_reset_all_stats` | ${function.steam_userstats_reset_all_stats} | Pass `false` |
| `steam_reset_all_stats_achievements` | ${function.steam_userstats_reset_all_stats} | Pass `true` |
| `steam_request_global_stats` | ${function.steam_userstats_request_global_stats} |  |
| `steam_request_global_achievement_percentages` | ${function.steam_userstats_request_global_achievement_percentages} |  |
| `steam_get_global_stat_real` | ${function.steam_userstats_global_stat_double} |  |
| `steam_get_global_stat_history_real` | ${function.steam_userstats_global_stat_history_double} |  |
| `steam_get_achievement_achieved_percent` | ${function.steam_userstats_achievement_achieved_percent} |  |
| `steam_get_next_most_achieved_achievement_info` | ${function.steam_userstats_next_most_achieved_achievement_info} |  |
| `steam_get_most_achieved_achievement_info` | ${function.steam_userstats_most_achieved_achievement_info} |  |
| `steam_get_global_stat_int` | ${function.steam_userstats_global_stat_int64} |  |
| `steam_get_global_stat_history_int` | ${function.steam_userstats_global_stat_history_int64} |  |
| `steam_indicate_achievement_progress` | ${function.steam_userstats_indicate_achievement_progress} |  |
| `steam_get_number_of_current_players` | ${function.steam_userstats_number_of_current_players} |  |
| `steam_get_achievement_progress_limits_int` | ${function.steam_userstats_achievement_progress_int} |  |
| `steam_get_achievement_progress_limits_float` | ${function.steam_userstats_achievement_progress_float} |  |

## Leaderboards

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_create_leaderboard` | ${function.steam_userstats_find_or_create_leaderboard} | Returns a leaderboard handle in its callback. Keep it: the other leaderboard functions take the handle, not the name |
| `steam_upload_score` | ${function.steam_userstats_upload_leaderboard_score} | Takes the leaderboard handle and a `SteamLeaderboardUploadScoreMethod`; the score is an int32 |
| `steam_upload_score_ext` | ${function.steam_userstats_upload_leaderboard_score} | Takes the leaderboard handle and a `SteamLeaderboardUploadScoreMethod` |
| `steam_upload_score_buffer` | ${function.steam_userstats_upload_leaderboard_score} | Takes the leaderboard handle; the details are an array of int32, not a buffer |
| `steam_upload_score_buffer_ext` | ${function.steam_userstats_upload_leaderboard_score} | Takes the leaderboard handle, a `SteamLeaderboardUploadScoreMethod`, and the details as an array of int32 |
| `steam_attach_leaderboard_ugc` | ${function.steam_userstats_attach_leaderboard_ugc} | Takes the leaderboard handle |
| `steam_download_scores` | ${function.steam_userstats_download_leaderboard_entries} | Takes the leaderboard handle and `SteamLeaderboardDataRequest.Global` |
| `steam_download_scores_around_user` | ${function.steam_userstats_download_leaderboard_entries} | Takes the leaderboard handle and `SteamLeaderboardDataRequest.GlobalAroundUser` |
| `steam_download_friends_scores` | ${function.steam_userstats_download_leaderboard_entries} | Takes the leaderboard handle and `SteamLeaderboardDataRequest.Friends` |
| `steam_get_leaderboard_entry_count` | ${function.steam_userstats_leaderboard_entry_count} |  |
| `steam_get_leaderboard_display_type` | ${function.steam_userstats_leaderboard_display_type} |  |

## Cloud (Remote Storage)

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_is_cloud_enabled_for_app` | ${function.steam_remote_storage_is_cloud_enabled_for_app} |  |
| `steam_is_cloud_enabled_for_account` | ${function.steam_remote_storage_is_cloud_enabled_for_account} |  |
| `steam_file_persisted` | ${function.steam_remote_storage_file_persisted} |  |
| `steam_get_quota_total` | ${function.steam_remote_storage_get_quota} | Returns a struct with the total and available bytes |
| `steam_get_quota_free` | ${function.steam_remote_storage_get_quota} | Returns a struct with the total and available bytes |
| `steam_file_write` | ${function.steam_remote_storage_file_write} | Takes a buffer, not a string |
| `steam_file_write_file` | - | Removed: load the file into a buffer with `buffer_load` and call ${function.steam_remote_storage_file_write} |
| `steam_file_read` | ${function.steam_remote_storage_file_read} | Reads into a buffer you pass, not a returned string |
| `steam_file_delete` | ${function.steam_remote_storage_file_delete} |  |
| `steam_file_exists` | ${function.steam_remote_storage_file_exists} |  |
| `steam_file_size` | ${function.steam_remote_storage_get_file_size} |  |
| `steam_file_share` | ${function.steam_remote_storage_file_share} | Asynchronous: the UGC handle arrives in the callback |
| `steam_get_local_file_change_count` | ${function.steam_remote_storage_get_local_file_change_count} (from 3.1.0) | The ${function.steam_remote_storage_set_callback_local_file_change} callback also receives the changes as an array |
| `steam_get_local_file_change` | ${function.steam_remote_storage_get_local_file_change} (from 3.1.0) | Returns a struct with `file`, `change_type` and `path_type` |
| `steam_file_get_list` | ${function.steam_remote_storage_get_file_count} + ${function.steam_remote_storage_get_file_name_and_size} | Loop over the files |
| `steam_file_read_buffer` | ${function.steam_remote_storage_file_read} |  |
| `steam_file_write_buffer` | ${function.steam_remote_storage_file_write} |  |

## Workshop (UGC)

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_is_screenshot_requested` | ${function.steam_screenshots_hook_screenshots} + ${function.steam_screenshots_set_callback_screenshot_requested} | No polling: hook screenshots and handle the callback |
| `steam_send_screenshot` | ${function.steam_screenshots_add_screenshot_to_library} |  |
| `steam_ugc_download` | ${function.steam_remote_storage_ugc_download_to_location} |  |
| `steam_ugc_create_item` | ${function.steam_ugc_create_item} |  |
| `steam_ugc_start_item_update` | ${function.steam_ugc_start_item_update} |  |
| `steam_ugc_submit_item_update` | ${function.steam_ugc_submit_item_update} |  |
| `steam_ugc_set_item_title` | ${function.steam_ugc_set_item_title} |  |
| `steam_ugc_set_item_description` | ${function.steam_ugc_set_item_description} |  |
| `steam_ugc_set_item_visibility` | ${function.steam_ugc_set_item_visibility} |  |
| `steam_ugc_set_item_tags` | ${function.steam_ugc_set_item_tags} |  |
| `steam_ugc_set_item_content` | ${function.steam_ugc_set_item_content} |  |
| `steam_ugc_set_item_preview` | ${function.steam_ugc_set_item_preview} |  |
| `steam_ugc_get_item_update_progress` | ${function.steam_ugc_get_item_update_progress} |  |
| `steam_ugc_subscribe_item` | ${function.steam_ugc_subscribe_item} |  |
| `steam_ugc_unsubscribe_item` | ${function.steam_ugc_unsubscribe_item} |  |
| `steam_ugc_num_subscribed_items` | ${function.steam_ugc_get_num_subscribed_items} |  |
| `steam_ugc_get_subscribed_items` | ${function.steam_ugc_get_subscribed_items} | Returns an array, not a filled ds_list |
| `steam_ugc_get_item_install_info` | ${function.steam_ugc_get_item_install_info} | Returns a struct, not a filled ds_map |
| `steam_ugc_get_item_update_info` | ${function.steam_ugc_get_item_download_info} |  |
| `steam_ugc_request_item_details` | ${function.steam_ugc_create_query_ugc_details_request} + ${function.steam_ugc_send_query_ugc_request} | A details query for the item |
| `steam_ugc_delete_item` | ${function.steam_ugc_delete_item} |  |
| `steam_ugc_create_query_user` | ${function.steam_ugc_create_query_user_ugc_request} |  |
| `steam_ugc_create_query_user_ex` | ${function.steam_ugc_create_query_user_ugc_request} | Pass the account and app IDs it takes |
| `steam_ugc_create_query_all` | ${function.steam_ugc_create_query_all_ugc_request} |  |
| `steam_ugc_create_query_all_ex` | ${function.steam_ugc_create_query_all_ugc_request} | Pass the app IDs it takes |
| `steam_ugc_query_set_cloud_filename_filter` | ${function.steam_ugc_set_cloud_file_name_filter} |  |
| `steam_ugc_query_set_match_any_tag` | ${function.steam_ugc_set_match_any_tag} |  |
| `steam_ugc_query_set_search_text` | ${function.steam_ugc_set_search_text} |  |
| `steam_ugc_query_set_ranked_by_trend_days` | ${function.steam_ugc_set_ranked_by_trend_days} |  |
| `steam_ugc_query_add_required_tag` | ${function.steam_ugc_add_required_tag} |  |
| `steam_ugc_query_add_excluded_tag` | ${function.steam_ugc_add_excluded_tag} |  |
| `steam_ugc_query_set_return_long_description` | ${function.steam_ugc_set_return_long_description} |  |
| `steam_ugc_query_set_return_total_only` | ${function.steam_ugc_set_return_total_only} |  |
| `steam_ugc_query_set_allow_cached_response` | ${function.steam_ugc_set_allow_cached_response} |  |
| `steam_ugc_send_query` | ${function.steam_ugc_send_query_ugc_request} |  |
| `steam_ugc_set_item_metadata` | ${function.steam_ugc_set_item_metadata} |  |
| `steam_ugc_query_set_return_metadata` | ${function.steam_ugc_set_return_metadata} |  |
| `steam_ugc_add_item_to_favorites` | ${function.steam_ugc_add_item_to_favorites} | Takes the app ID |
| `steam_ugc_remove_item_from_favorites` | ${function.steam_ugc_remove_item_from_favorites} | Takes the app ID |
| `steam_ugc_set_user_item_vote` | ${function.steam_ugc_set_user_item_vote} |  |
| `steam_ugc_get_user_item_vote` | ${function.steam_ugc_get_user_item_vote} |  |

## Lobbies and matchmaking

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_lobby_send_chat_message` | ${function.steam_matchmaking_send_lobby_chat_msg} | Takes the lobby ID and a buffer |
| `steam_lobby_send_chat_message_buffer` | ${function.steam_matchmaking_send_lobby_chat_msg} | Takes the lobby ID |
| `steam_lobby_get_chat_message_text` | ${function.steam_matchmaking_get_lobby_chat_entry} | Call it from the ${function.steam_matchmaking_set_callback_lobby_chat_msg} callback |
| `steam_lobby_get_chat_message_size` | ${function.steam_matchmaking_get_lobby_chat_entry} | Call it from the ${function.steam_matchmaking_set_callback_lobby_chat_msg} callback |
| `steam_lobby_get_chat_message_data` | ${function.steam_matchmaking_get_lobby_chat_entry} | Call it from the ${function.steam_matchmaking_set_callback_lobby_chat_msg} callback |
| `steam_lobby_get_lobby_id` | - | Removed: there is no current lobby. Keep the ID from the create or join callback |
| `steam_lobby_leave` | ${function.steam_matchmaking_leave_lobby} | Takes the lobby ID |
| `steam_lobby_is_owner` | ${function.steam_matchmaking_get_lobby_owner} + ${function.steam_user_get_steam_id} | Compare the lobby's owner with your own Steam ID |
| `steam_lobby_get_owner_id` | ${function.steam_matchmaking_get_lobby_owner} | Takes the lobby ID |
| `steam_lobby_set_owner_id` | ${function.steam_matchmaking_set_lobby_owner} | Takes the lobby ID |
| `steam_lobby_set_joinable` | ${function.steam_matchmaking_set_lobby_joinable} | Takes the lobby ID |
| `steam_lobby_get_member_count` | ${function.steam_matchmaking_get_num_lobby_members} | Takes the lobby ID |
| `steam_lobby_get_member_id` | ${function.steam_matchmaking_get_lobby_member_by_index} | Takes the lobby ID |
| `steam_lobby_activate_invite_overlay` | ${function.steam_friends_activate_game_overlay_invite_dialog} | Takes the lobby ID |
| `steam_lobby_list_request` | ${function.steam_matchmaking_request_lobby_list} |  |
| `steam_lobby_list_add_string_filter` | ${function.steam_matchmaking_add_request_lobby_list_string_filter} |  |
| `steam_lobby_list_add_numerical_filter` | ${function.steam_matchmaking_add_request_lobby_list_numerical_filter} |  |
| `steam_lobby_list_add_near_filter` | ${function.steam_matchmaking_add_request_lobby_list_near_value_filter} |  |
| `steam_lobby_list_add_distance_filter` | ${function.steam_matchmaking_add_request_lobby_list_distance_filter} |  |
| `steam_lobby_list_get_count` | - | Removed: the ${function.steam_matchmaking_request_lobby_list} callback gives the number of lobbies |
| `steam_lobby_list_get_data` | ${function.steam_matchmaking_get_lobby_data} | Takes the lobby ID |
| `steam_lobby_list_get_lobby_id` | ${function.steam_matchmaking_get_lobby_by_index} |  |
| `steam_lobby_list_get_lobby_owner_id` | ${function.steam_matchmaking_get_lobby_owner} | Takes the lobby ID |
| `steam_lobby_list_get_lobby_member_count` | ${function.steam_matchmaking_get_num_lobby_members} | Takes the lobby ID |
| `steam_lobby_list_get_lobby_member_id` | ${function.steam_matchmaking_get_lobby_member_by_index} | Takes the lobby ID |
| `steam_lobby_list_join` | ${function.steam_matchmaking_join_lobby} | Takes the lobby ID |
| `steam_lobby_join_id` | ${function.steam_matchmaking_join_lobby} |  |
| `steam_lobby_create` | ${function.steam_matchmaking_create_lobby} |  |
| `steam_lobby_set_data` | ${function.steam_matchmaking_set_lobby_data} | Takes the lobby ID |
| `steam_lobby_get_data` | ${function.steam_matchmaking_get_lobby_data} | Takes the lobby ID |
| `steam_lobby_request_data` | ${function.steam_matchmaking_request_lobby_data} |  |
| `steam_lobby_get_data_by_id` | ${function.steam_matchmaking_get_lobby_data} |  |
| `steam_lobby_set_type` | ${function.steam_matchmaking_set_lobby_type} | Takes the lobby ID |
| `steam_lobby_list_is_loading` | - | Removed: wait for the ${function.steam_matchmaking_request_lobby_list} callback |

## P2P networking (the old API)

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_net_set_auto_accept_p2p_sessions` | - | Removed: Steam's old P2P API. Use Networking Messages (`steam_networking_messages_*`); see "P2P networking" |
| `steam_net_accept_p2p_session` | - | Removed: Steam's old P2P API. Use Networking Messages (`steam_networking_messages_*`); see "P2P networking" |
| `steam_net_close_p2p_session` | - | Removed: Steam's old P2P API. Use Networking Messages (`steam_networking_messages_*`); see "P2P networking" |
| `steam_net_packet_set_type` | - | Removed: Steam's old P2P API. Use Networking Messages (`steam_networking_messages_*`); see "P2P networking" |
| `steam_net_packet_send` | - | Removed: Steam's old P2P API. Use Networking Messages (`steam_networking_messages_*`); see "P2P networking" |
| `steam_net_packet_receive` | - | Removed: Steam's old P2P API. Use Networking Messages (`steam_networking_messages_*`); see "P2P networking" |
| `steam_net_packet_get_size` | - | Removed: Steam's old P2P API. Use Networking Messages (`steam_networking_messages_*`); see "P2P networking" |
| `steam_net_packet_get_data` | - | Removed: Steam's old P2P API. Use Networking Messages (`steam_networking_messages_*`); see "P2P networking" |
| `steam_net_packet_get_sender_id` | - | Removed: Steam's old P2P API. Use Networking Messages (`steam_networking_messages_*`); see "P2P networking" |

## Networking Messages

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_net_messages_receive_on_channel` | ${function.steam_networking_messages_receive_messages_on_channel} | Or ${function.steam_networking_messages_receive_message_on_channel} for one message at a time into your buffer |
| `steam_net_messages_close_channel` | ${function.steam_networking_messages_close_channel_with_user} |  |
| `steam_net_messages_close_session` | ${function.steam_networking_messages_close_session_with_user} |  |
| `steam_net_messages_accept_session` | ${function.steam_networking_messages_accept_session_with_user} |  |
| `steam_net_messages_send` | ${function.steam_networking_messages_send_message_to_user} |  |
| `steam_net_messages_register_callbacks` | ${function.steam_networking_messages_set_callback_session_request} | And the matching failed-session callback |
| `steam_net_messages_unregister_callbacks` | ${function.steam_networking_messages_clear_callback_session_request} |  |
| `steam_net_messages_get_last_size` | ${function.steam_networking_messages_get_last_message_size} | The size of the last message read with ${function.steam_networking_messages_receive_message_on_channel} |
| `steam_net_messages_get_last_steam_id` | ${function.steam_networking_messages_get_last_message_steam_id} | The sender of the last message read with ${function.steam_networking_messages_receive_message_on_channel} |

## Networking Sockets

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_net_sockets_create_listen_socket_ip` | ${function.steam_networking_sockets_create_listen_socket_ip} | The port comes first, and the address to bind to is an optional second argument (from 3.1.0) |
| `steam_net_sockets_connect_by_ip` | ${function.steam_networking_sockets_connect_by_ip_address} |  |
| `steam_net_sockets_create_listen_socket_p2p` | ${function.steam_networking_sockets_create_listen_socket_p2p} |  |
| `steam_net_sockets_connect_p2p` | ${function.steam_networking_sockets_connect_p2p} |  |
| `steam_net_sockets_accept_connection` | ${function.steam_networking_sockets_accept_connection} |  |
| `steam_net_sockets_close_connection` | ${function.steam_networking_sockets_close_connection} |  |
| `steam_net_sockets_create_socket_pair` | ${function.steam_networking_sockets_create_socket_pair} |  |
| `steam_net_sockets_send_message` | ${function.steam_networking_sockets_send_message_to_connection} |  |
| `steam_net_sockets_send_messages` | ${function.steam_networking_sockets_send_messages} (from 3.1.0) | Returns an array with each connection's result and message number |
| `steam_net_sockets_flush_messages_on_connection` | ${function.steam_networking_sockets_flush_messages_on_connection} |  |
| `steam_net_sockets_recv_messages_on_connection` | ${function.steam_networking_sockets_receive_messages_on_connection} |  |
| `steam_net_sockets_create_poll_group` | ${function.steam_networking_sockets_create_poll_group} |  |
| `steam_net_sockets_destroy_poll_group` | ${function.steam_networking_sockets_destroy_poll_group} |  |
| `steam_net_sockets_set_connection_poll_group` | ${function.steam_networking_sockets_set_connection_poll_group} |  |
| `steam_net_sockets_recv_messages_on_poll_group` | ${function.steam_networking_sockets_receive_messages_on_poll_group} |  |
| `steam_net_sockets_get_connection_info` | ${function.steam_networking_sockets_get_connection_info} |  |
| `steam_net_sockets_get_connection_real_time_status` | ${function.steam_networking_sockets_get_connection_real_time_status} (from 3.1.0) | Returns `undefined` on failure instead of the result code, and the lanes' queues when you pass `lane_count` |
| `steam_net_sockets_get_detailed_connection_status` | ${function.steam_networking_sockets_get_detailed_connection_status} |  |
| `steam_net_sockets_set_connection_user_data` | ${function.steam_networking_sockets_set_connection_user_data} |  |
| `steam_net_sockets_get_connection_user_data` | ${function.steam_networking_sockets_get_connection_user_data} |  |
| `steam_net_sockets_set_connection_name` | ${function.steam_networking_sockets_set_connection_name} |  |
| `steam_net_sockets_get_connection_name` | ${function.steam_networking_sockets_get_connection_name} |  |
| `steam_net_sockets_configure_connection_lanes` | ${function.steam_networking_sockets_configure_connection_lanes} (from 3.1.0) | Takes arrays of priorities and weights instead of a lane count and two buffers. Send on a lane with the `lane` argument of ${function.steam_networking_sockets_send_messages} |
| `steam_net_sockets_get_listen_socket_address` | ${function.steam_networking_sockets_get_listen_socket_address} |  |
| `steam_net_sockets_init_authentication` | ${function.steam_networking_sockets_init_authentication} (from 3.1.0) |  |
| `steam_net_sockets_get_authentication_status` | ${function.steam_networking_sockets_get_authentication_status} (from 3.1.0) | Returns a struct with the `availability` and Steam's `debug_message` |
| `steam_net_sockets_close_listen_socket` | ${function.steam_networking_sockets_close_listen_socket} |  |

## Inventory

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_inventory_result_get_status` | ${function.steam_inventory_get_result_status} |  |
| `steam_inventory_result_get_unix_timestamp` | ${function.steam_inventory_get_result_timestamp} |  |
| `steam_inventory_result_get_item_property` | ${function.steam_inventory_get_result_item_property} |  |
| `steam_inventory_result_get_items` | ${function.steam_inventory_get_result_items} |  |
| `steam_inventory_result_destroy` | ${function.steam_inventory_destroy_result} |  |
| `steam_inventory_trigger_item_drop` | ${function.steam_inventory_trigger_item_drop} |  |
| `steam_inventory_add_promo_item` | ${function.steam_inventory_add_promo_item} |  |
| `steam_inventory_add_promo_items` | ${function.steam_inventory_add_promo_items} |  |
| `steam_inventory_consume_item` | ${function.steam_inventory_consume_item} |  |
| `steam_inventory_exchange_items` | ${function.steam_inventory_exchange_items} |  |
| `steam_inventory_generate_items` | ${function.steam_inventory_generate_items} |  |
| `steam_inventory_get_all_items` | ${function.steam_inventory_get_all_items} |  |
| `steam_inventory_start_purchase` | ${function.steam_inventory_start_purchase} |  |
| `steam_inventory_request_eligible_promo_item_defs` | ${function.steam_inventory_request_eligible_promo_item_definition_ids} |  |
| `steam_inventory_get_items_by_id` | ${function.steam_inventory_get_items_by_id} |  |
| `steam_inventory_start_update_properties` | ${function.steam_inventory_start_update_properties} |  |
| `steam_inventory_set_property_bool` | ${function.steam_inventory_set_property_bool} |  |
| `steam_inventory_set_property_float` | ${function.steam_inventory_set_property_float} |  |
| `steam_inventory_set_property_int` | ${function.steam_inventory_set_property_int64} |  |
| `steam_inventory_set_property_string` | ${function.steam_inventory_set_property_string} |  |
| `steam_inventory_remove_property` | ${function.steam_inventory_remove_property} |  |
| `steam_inventory_submit_update_properties` | ${function.steam_inventory_submit_update_properties} |  |
| `steam_inventory_load_item_definitions` | ${function.steam_inventory_load_item_definitions} |  |
| `steam_inventory_get_item_price` | ${function.steam_inventory_get_item_price} |  |
| `steam_inventory_get_items_with_prices` | ${function.steam_inventory_get_items_with_prices} |  |
| `steam_inventory_request_prices` | ${function.steam_inventory_request_prices} |  |
| `steam_inventory_transfer_item_quantity` | ${function.steam_inventory_transfer_item_quantity} |  |
| `steam_inventory_get_item_definition_property` | ${function.steam_inventory_get_item_definition_property} |  |

## Input

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_input_init` | ${function.steam_input_init} |  |
| `steam_input_shutdown` | ${function.steam_input_shutdown} |  |
| `steam_input_set_input_action_manifest_file_path` | ${function.steam_input_set_input_action_manifest_file_path} | From 3.1.0. The path must be absolute. A game without an official configuration on the Steamworks partner site needs it, or Steam has no actions for its controllers |
| `steam_input_run_frame` | ${function.steam_input_run_frame} |  |
| `steam_input_wait_for_data` | ${function.steam_input_wait_for_data} | From 3.1.0. It blocks the game while it waits |
| `steam_input_new_data_available` | ${function.steam_input_new_data_available} | From 3.1.0 |
| `steam_input_get_connected_controllers` | ${function.steam_input_get_connected_controllers} |  |
| `steam_input_enable_device_callbacks` | - | Removed: ${function.steam_input_init} turns device events on. Set the callbacks with ${function.steam_input_set_callback_device_connected} and ${function.steam_input_set_callback_device_disconnected} |
| `steam_input_enable_action_event_callbacks` | ${function.steam_input_set_callback_action_event} | From 3.1.0. Pass the function to call |
| `steam_input_get_action_set_handle` | ${function.steam_input_get_action_set_handle} |  |
| `steam_input_activate_action_set` | ${function.steam_input_activate_action_set} |  |
| `steam_input_get_current_action_set` | ${function.steam_input_get_current_action_set} |  |
| `steam_input_activate_action_set_layer` | ${function.steam_input_activate_action_set_layer} |  |
| `steam_input_deactivate_action_set_layer` | ${function.steam_input_deactivate_action_set_layer} |  |
| `steam_input_deactivate_all_action_set_layers` | ${function.steam_input_deactivate_all_action_set_layers} |  |
| `steam_input_get_active_action_set_layers` | ${function.steam_input_get_active_action_set_layers} |  |
| `steam_input_get_digital_action_handle` | ${function.steam_input_get_digital_action_handle} |  |
| `steam_input_get_digital_action_data` | ${function.steam_input_get_digital_action_data} |  |
| `steam_input_get_digital_action_origins` | ${function.steam_input_get_digital_action_origins} |  |
| `steam_input_get_string_for_digital_action_name` | ${function.steam_input_get_string_for_digital_action_name} | From 3.1.0 |
| `steam_input_get_analog_action_handle` | ${function.steam_input_get_analog_action_handle} |  |
| `steam_input_get_analog_action_data` | ${function.steam_input_get_analog_action_data} |  |
| `steam_input_get_analog_action_origins` | ${function.steam_input_get_analog_action_origins} |  |
| `steam_input_get_glyph_png_for_action_origin` | ${function.steam_input_get_glyph_png_for_action_origin} |  |
| `steam_input_get_glyph_svg_for_action_origin` | ${function.steam_input_get_glyph_svg_for_action_origin} |  |
| `steam_input_get_glyph_for_action_origin_legacy` | ${function.steam_input_get_glyph_for_action_origin_legacy} | From 3.1.0 |
| `steam_input_get_string_for_action_origin` | ${function.steam_input_get_string_for_action_origin} |  |
| `steam_input_get_string_for_analog_action_name` | ${function.steam_input_get_string_for_analog_action_name} | From 3.1.0 |
| `steam_input_stop_analog_action_momentum` | ${function.steam_input_stop_analog_action_momentum} |  |
| `steam_input_get_motion_data` | ${function.steam_input_get_motion_data} |  |
| `steam_input_trigger_vibration` | ${function.steam_input_trigger_vibration} |  |
| `steam_input_trigger_vibration_extended` | ${function.steam_input_trigger_vibration_extended} |  |
| `steam_input_trigger_simple_haptic_event` | ${function.steam_input_trigger_simple_haptic_event} | From 3.1.0. The location is a `SteamInputHapticLocation` |
| `steam_input_set_led_color` | ${function.steam_input_set_led_color} |  |
| `steam_input_trigger_haptic_pulse_legacy` | ${function.steam_input_trigger_haptic_pulse_legacy} | From 3.1.0. The pad is a `SteamInputControllerPad` |
| `steam_input_trigger_repeated_haptic_pulse_legacy` | ${function.steam_input_trigger_repeated_haptic_pulse_legacy} | From 3.1.0. The pad is a `SteamInputControllerPad` |
| `steam_input_show_binding_panel` | ${function.steam_input_show_binding_panel} |  |
| `steam_input_get_input_type_for_handle` | ${function.steam_input_get_input_type_for_handle} |  |
| `steam_input_get_controller_for_gamepad_index` | ${function.steam_input_get_controller_for_gamepad_index} |  |
| `steam_input_get_gamepad_index_for_controller` | ${function.steam_input_get_gamepad_index_for_controller} |  |
| `steam_input_get_string_for_xbox_origin` | ${function.steam_input_get_string_for_xbox_origin} | From 3.1.0 |
| `steam_input_get_glyph_for_xbox_origin` | ${function.steam_input_get_glyph_for_xbox_origin} | From 3.1.0 |
| `steam_input_get_action_origin_from_xbox_origin` | ${function.steam_input_get_action_origin_from_xbox_origin} |  |
| `steam_input_translate_action_origin` | ${function.steam_input_translate_action_origin} |  |
| `steam_input_get_device_binding_revision` | ${function.steam_input_get_device_binding_revision} |  |
| `steam_input_get_remote_play_session_id` | ${function.steam_input_get_remote_play_session_id} |  |
| `steam_input_get_session_input_configuration_settings` | ${function.steam_input_get_session_input_configuration_settings} | From 3.1.0. Returns a bitmask of `SteamInputConfigurationEnable` |
| `steam_input_set_dualsense_trigger_effect` | ${function.steam_input_set_dualsense_trigger_effect} |  |

## Utilities

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_show_floating_gamepad_text_input` | ${function.steam_utils_show_floating_gamepad_text_input} |  |
| `steam_show_gamepad_text_input` | ${function.steam_utils_show_gamepad_text_input} |  |
| `steam_get_entered_gamepad_text_input` | ${function.steam_utils_get_entered_gamepad_text_input} |  |
| `steam_utils_enable_callbacks` | - | Removed: callbacks are always on. Register the ones you want with the `steam_*_set_callback_*` functions |
| `steam_utils_is_steam_running_on_steam_deck` | ${function.steam_utils_is_steam_running_on_steam_deck} |  |
| `steam_dismiss_floating_gamepad_text_input` | ${function.steam_utils_dismiss_floating_gamepad_text_input} |  |
| `steam_utils_is_steam_in_big_picture_mode` | ${function.steam_utils_is_steam_in_big_picture_mode} |  |
| `steam_utils_set_game_launcher_mode` | ${function.steam_utils_set_game_launcher_mode} |  |
| `steam_utils_get_server_real_time` | ${function.steam_utils_get_server_real_time} |  |
| `steam_utils_get_steam_ui_language` | ${function.steam_utils_get_steam_ui_language} |  |

## Music

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_music_is_enabled` | ${function.steam_music_is_enabled} |  |
| `steam_music_is_playing` | ${function.steam_music_is_playing} |  |
| `steam_music_play` | ${function.steam_music_play} |  |
| `steam_music_play_previous` | ${function.steam_music_play_previous} |  |
| `steam_music_play_next` | ${function.steam_music_play_next} |  |
| `steam_music_pause` | ${function.steam_music_pause} |  |
| `steam_music_set_volume` | ${function.steam_music_set_volume} |  |
| `steam_music_get_status` | ${function.steam_music_get_playback_status} |  |

## Parties

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_parties_get_num_available_beacon_locations` | ${function.steam_parties_get_num_available_beacon_locations} |  |
| `steam_parties_get_available_beacon_locations` | ${function.steam_parties_get_available_beacon_locations} |  |
| `steam_parties_get_num_active_beacons` | ${function.steam_parties_get_num_active_beacons} |  |
| `steam_parties_get_beacon_by_index` | ${function.steam_parties_get_beacon_by_index} |  |
| `steam_parties_get_beacon_details` | ${function.steam_parties_get_beacon_details} |  |
| `steam_parties_get_beacon_location_data` | ${function.steam_parties_get_beacon_location_data} |  |
| `steam_parties_create_beacon` | ${function.steam_parties_create_beacon} |  |
| `steam_parties_on_reservation_completed` | ${function.steam_parties_on_reservation_completed} |  |
| `steam_parties_destroy_beacon` | ${function.steam_parties_destroy_beacon} |  |
| `steam_parties_change_num_open_slots` | ${function.steam_parties_change_num_open_slots} |  |
| `steam_parties_join_party` | ${function.steam_parties_join_party} |  |

## Timeline

| 2.x | 3.x | Notes |
|---|---|---|
| `steam_timeline_set_state_description` | ${function.steam_timeline_set_timeline_tooltip} |  |
| `steam_timeline_clear_state_description` | ${function.steam_timeline_clear_timeline_tooltip} |  |
| `steam_timeline_add_event` | ${function.steam_timeline_add_range_timeline_event} |  |
| `steam_timeline_set_game_mode` | ${function.steam_timeline_set_timeline_game_mode} |  |
| `steam_timeline_add_instantaneous_event` | ${function.steam_timeline_add_instantaneous_timeline_event} |  |
| `steam_timeline_remove_event` | ${function.steam_timeline_remove_timeline_event} |  |
| `steam_timeline_start_event` | ${function.steam_timeline_start_range_timeline_event} |  |
| `steam_timeline_update_event` | ${function.steam_timeline_update_range_timeline_event} |  |
| `steam_timeline_end_event` | ${function.steam_timeline_end_range_timeline_event} |  |
| `steam_timeline_event_recording_exists` | ${function.steam_timeline_does_event_recording_exist} |  |
| `steam_timeline_event_open_overlay` | ${function.steam_timeline_open_overlay_to_timeline_event} |  |
| `steam_timeline_game_phase_start` | ${function.steam_timeline_start_game_phase} |  |
| `steam_timeline_game_phase_end` | ${function.steam_timeline_end_game_phase} |  |
| `steam_timeline_game_phase_add_tag` | ${function.steam_timeline_add_game_phase_tag} |  |
| `steam_timeline_game_phase_set_attribute` | ${function.steam_timeline_set_game_phase_attribute} |  |
| `steam_timeline_game_phase_set_id` | ${function.steam_timeline_set_game_phase_id} |  |
| `steam_timeline_game_phase_recording_exists` | ${function.steam_timeline_does_game_phase_recording_exist} |  |
| `steam_timeline_game_phase_open_overlay` | ${function.steam_timeline_open_overlay_to_game_phase} |  |
