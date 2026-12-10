## IMPORTANT

- This extension is to be used with GameMaker **2026.0 LTS** or newer
- Requires Steamworks SDK version 1.65
- Works with **Windows**, **macOS** and **Ubuntu**.
- macOS (VM) is only supported when building from a macOS host; from a Windows host use YYC.
- **Version 3.0.0 is a breaking change**: the extension has been fully rewritten, with the native
  bindings generated from a single GMIDL spec and the API organised by Steamworks interface (Apps,
  Friends, Matchmaking, Remote Storage, User Stats, ...). Function names and signatures differ from
  2.x, and results are delivered to a GML callback function instead of the Steam Async Event, so
  moving an existing project across is a migration rather than a drop-in upgrade. Projects that need
  the old API should stay on the final 2.2.x release. The migration guide in the documentation maps
  every 2.x function to its 3.x replacement.
- Games built with **GMRT** need **GMRT v0.23** or newer.
- **Steam Input needs in-game actions.** A game without an official Steam Input configuration published on the Steamworks partner site must give Steam an action manifest with `steam_input_set_input_action_manifest_file_path` (new in 3.1.0). Without one, Steam has no actions for the player's controller: action names are empty, no action events arrive and DualSense trigger effects aren't felt. This includes testing with app 480. The demo shows how.
- **Debug on `Auto` now covers runs from the IDE** (#274). Leave **Debug** on `Auto`: a game run from the IDE uses Steam directly, and an exported build is still started through Steam, which checks the user owns the game. On GMRT this needs a GMRT release that reports IDE runs to extensions; with an older one, set **Debug** to `Enabled` while developing and back to `Auto` before publishing.
- The Windows DLL is signed by YoYo Games (#258).

## NEW IN 3.1.0

- **Steam Input** (back from 2.x):
  - `steam_input_set_input_action_manifest_file_path`, the action-name strings, `steam_input_get_string_for_xbox_origin`, `steam_input_get_glyph_for_xbox_origin`, `steam_input_get_glyph_for_action_origin_legacy`, `steam_input_get_session_input_configuration_settings`, `steam_input_wait_for_data` and `steam_input_new_data_available`.
  - Haptics: `steam_input_trigger_simple_haptic_event`, `steam_input_trigger_haptic_pulse_legacy` and `steam_input_trigger_repeated_haptic_pulse_legacy`.
  - Callbacks for configuration loaded, gamepad slot change and action events. Device connected and disconnected events now come from Steam's own callbacks, so a game no longer has to call `steam_input_run_frame` to get them. Set the connected callback before `steam_input_init` to hear about controllers that are already connected.
  - A new **Steam Input** extension option. On `Auto`, Steam Input is initialised as soon as the Steam API is. The default is `Manual`, as in 3.0.x.
- **Networking Sockets** (back from 2.x):
  - `steam_networking_sockets_send_messages` sends the same message to several connections in one call, optionally on a lane.
  - Lanes: `steam_networking_sockets_configure_connection_lanes`, and a `lane` field on received messages.
  - `steam_networking_sockets_get_connection_real_time_status`, with per-lane status.
  - `steam_networking_sockets_create_listen_socket_ip` takes an optional local address to bind to.
  - `steam_networking_sockets_get_identity`.
  - `steam_networking_sockets_init_authentication` and `steam_networking_sockets_get_authentication_status`. Call them before connecting by IP address, or the handshake can fail with "Bad cert".
- **Remote Storage:** `steam_remote_storage_get_local_file_change_count` and `steam_remote_storage_get_local_file_change` are back. The local file change callback now receives the changes as an array.
- **Also back:** `steam_apps_get_app_ownership_ticket` (with the ticket's offsets), `steam_friends_get_clan_by_index`, the lobby member limit functions and `SteamMatchmakingLobbyType.PrivateUnique`.
- **Relative file paths are looked up as in 2.x** (#201). The seven functions that take a path on disk (Workshop item content and previews, screenshots, and `steam_remote_storage_ugc_download_to_location`) look up a relative path in the save area, then in the game's bundle. An absolute path is used as given, so a full path into the save area works as a download destination.

## FIXES IN 3.1.0

- **Debug option:** its description says what `Auto` and `Enabled` do. When `Auto` closes a game that wasn't started by Steam, so Steam can launch its own installed copy, the extension prints a warning saying why. Before, the game just vanished. An init failure now asks whether Steam is running and signed in.
- `steam_friends_activate_game_overlay_to_web_page` works without `mode`, as documented (#275).
- Struct-returning functions no longer leave an `_inst` variable on the calling instance (#266).
- **Demo:**
  - "Join Game" from the Steam friends list joins the friend's lobby, whether the demo is running or Steam starts it (#277).
  - Creating a Workshop item uploads its files (#276).
  - It no longer calls `steam_api_restart_app_if_necessary` after init, which relaunched IDE runs through Steam and could start Steam itself (#283).
  - It gives Steam an action manifest, so the Steam Input room has actions, and it loads each glyph sprite once instead of every frame.
- **Docs:** `include_locally_disabled` is required in `steam_ugc_get_num_subscribed_items` and `steam_ugc_get_subscribed_items` (the docs said it was optional).

For the fixes in 3.0.2, see that release's notes.

## CHANGES SINCE ${releaseOldVersion}

https://github.com/YoYoGames/GMEXT-Steamworks/compare/${releaseOldVersion}...${releaseNewVersion}

## DESCRIPTION

Steamworks is a set of tools and services that help game developers and publishers build their games and get the most out of distributing on Steam.

## FEATURES

- Steam API (initialisation, callbacks, shutdown)
- Apps (ownership, DLC, betas, languages)
- Friends and Overlay
- Input
- Inventory
- Matchmaking and Lobbies
- Music
- Networking, Networking Messages and Networking Sockets
- Parties
- Remote Storage (Cloud)
- Screenshots
- Timeline
- UGC (Workshop)
- User (authentication tickets)
- User Stats (stats, achievements and leaderboards)
- Utilities

## DOCUMENTATION

The full documentation of the API is included in the extension asset (included files).
