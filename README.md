# GMEXT-Steamworks
Repository for GameMaker's Steamworks Extension

This repository was created with the intent of presenting users with the latest version available of the extension (even previous to marketplace updates) and also provide a way for the community to contribute with bug fixes and feature implementation.

This extension will work on Windows, macOS and Linux.

> [!IMPORTANT]
> **Version 3.0.0 is a breaking change.** The extension has been fully rewritten, with the native
> bindings generated from a single GMIDL spec and the API organised by Steamworks interface (Apps,
> Friends, Matchmaking, Remote Storage, User Stats, ...). Function names and signatures differ from
> 2.x, and results are delivered to a GML callback function instead of the Steam Async Event.
> Projects upgrading from an earlier (2.x) version will need to rewrite their Steamworks code, and
> projects that need the old API should stay on the final 2.2.2 release. Check
> [the documentation](../../wiki) for the current API.
> The [migration guide](../../wiki/migration_guide) lists every 2.x function with its 3.x
> replacement, and the behaviour changes to check when porting.

SOURCE CODE: `source/Steamworks_gml/extensions/Steamworks/source/` (`spec.gmidl` API contract, hand-written
native implementation in `src/`, CMake build files)

All platforms (Windows, macOS, Linux, iOS, tvOS, Android) build from this single source folder via CMake
presets (`CMakePresets.json`) - there are no separate per-platform IDE project folders. See
`CMakePresets.json` for the full list of presets, or run `cmake --list-presets` from the source folder.

After compilation the exported dll/dylib/so file is automatically copied into the extension folder inside the included GameMaker project folder.

The shipped `libSteamworks.so` is built in the Steam Linux Runtime 1.0 (scout) SDK so it loads in every Steam Linux runtime: run
`source/Steamworks_gml/extensions/Steamworks/source/cmake/linux/build_scout.sh` (needs Docker). A build made with a newer
toolchain will need that toolchain's glibc and libstdc++ at run time.

## Requirements

In order to compile for Windows/macOS/Linux you are required to [download the Steam SDK v1.65](https://partner.steamgames.com/dashboard) and place it inside `source/Steamworks_sdk/`

> [!IMPORTANT]
> This version requires Steamworks SDK version v1.65 and won't work correctly with previous versions of the SDK. If for any reason you need to keep using a previous SDK version please refrain from updating to this version.
>
> Since version 2.1.X:
>
> * `steam_user_get_auth_session_ticket` can no longer be used for HTTP Web API purposes, this is now only for Game Server authentication (NOT HTTP, this is related to Steam Networking).
> * `steam_user_get_auth_ticket_for_web_api` must now be used for HTTP Web API, along with the identity parameter (not required but heavily recommended by Valve)

## Documentation

* Check [the documentation](../../wiki)

The online documentation is regularly updated to ensure it contains the most current information. For those who prefer a different format, we also offer a HTML version. This HTML is directly converted from the GitHub Wiki content, ensuring consistency, although it may follow slightly behind in updates.

We encourage users to refer primarily to the GitHub Wiki for the latest information and updates. The HTML version, included with the extension and within the demo project's data files, serves as a secondary, static reference.

Additionally, if you're contributing new features through PR (Pull Requests), we kindly ask that you also provide accompanying documentation for these features, to maintain the comprehensiveness and usefulness of our resources.

