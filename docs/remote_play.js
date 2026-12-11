/**
 * @function steam_remote_play_get_session_count
 * @description > **Steamworks Function**: [ISteamRemotePlay::GetSessionCount](https://partner.steamgames.com/doc/api/ISteamRemotePlay#GetSessionCount)
 *
 * This function returns the number of Remote Play sessions connected now: players streaming this game to another device with Steam Remote Play, including Remote Play Together guests.
 *
 * @returns {Real}
 * @function_end
 */

/**
 * @function steam_remote_play_get_session_id
 * @description > **Steamworks Function**: [ISteamRemotePlay::GetSessionID](https://partner.steamgames.com/doc/api/ISteamRemotePlay#GetSessionID)
 *
 * This function returns the ID of the session at an index, from 0 to ${function.steam_remote_play_get_session_count} - 1. It returns 0 if the index is out of range.
 *
 * A session keeps its ID while it's connected; the index can change when another session connects or disconnects.
 *
 * @param {Real} index The index of the session, from 0.
 * @returns {Real}
 *
 * @example
 * ```gml
 * for (var i = 0; i < steam_remote_play_get_session_count(); i++)
 * {
 *     var _info = steam_remote_play_get_session_info(steam_remote_play_get_session_id(i));
 *     if (is_undefined(_info)) continue; // it disconnected
 *     show_debug_message($"{_info.client_name}: {_info.client_resolution_width}x{_info.client_resolution_height}");
 * }
 * ```
 * The above code prints the device and resolution of each Remote Play session.
 * @function_end
 */

/**
 * @function steam_remote_play_get_session_info
 * @description > **Steamworks Function**: [ISteamRemotePlay](https://partner.steamgames.com/doc/api/ISteamRemotePlay): BSessionRemotePlayTogether, GetSessionSteamID, GetSessionGuestID, GetSessionClientName, GetSessionClientFormFactor, BGetSessionClientResolution
 *
 * This function returns the player and the device of a Remote Play session, from its ID (see ${function.steam_remote_play_get_session_id}).
 *
 * It returns `undefined` if no session has that ID, for example once the session has disconnected, with the reason in ${function.steam_api_last_error}.
 *
 * @param {Real} session_id The ID of the session.
 * @returns {Struct.SteamRemotePlaySessionInfo}
 * @function_end
 */

/**
 * @function steam_remote_play_get_small_session_avatar
 * @description > **Steamworks Function**: [ISteamRemotePlay::GetSmallSessionAvatar](https://partner.steamgames.com/doc/api/ISteamRemotePlay#GetSmallSessionAvatar)
 *
 * This function returns the small (32x32) avatar of the player in a Remote Play session, as an image handle for ${function.steam_utils_get_image_size} and ${function.steam_utils_get_image_rgba}.
 *
 * It returns 0 if no session has that ID, and -1 while Steam is still loading the avatar. The callback set with ${function.steam_remote_play_set_callback_session_avatar_loaded} runs once it has loaded; call this function again then.
 *
 * @param {Real} session_id The ID of the session.
 * @returns {Real}
 * @function_end
 */

/**
 * @function steam_remote_play_get_medium_session_avatar
 * @description > **Steamworks Function**: [ISteamRemotePlay::GetMediumSessionAvatar](https://partner.steamgames.com/doc/api/ISteamRemotePlay#GetMediumSessionAvatar)
 *
 * This function returns the medium (64x64) avatar of the player in a Remote Play session, as an image handle for ${function.steam_utils_get_image_size} and ${function.steam_utils_get_image_rgba}.
 *
 * It returns 0 if no session has that ID, and -1 while Steam is still loading the avatar. The callback set with ${function.steam_remote_play_set_callback_session_avatar_loaded} runs once it has loaded; call this function again then.
 *
 * @param {Real} session_id The ID of the session.
 * @returns {Real}
 * @function_end
 */

/**
 * @function steam_remote_play_get_large_session_avatar
 * @description > **Steamworks Function**: [ISteamRemotePlay::GetLargeSessionAvatar](https://partner.steamgames.com/doc/api/ISteamRemotePlay#GetLargeSessionAvatar)
 *
 * This function returns the large (184x184) avatar of the player in a Remote Play session, as an image handle for ${function.steam_utils_get_image_size} and ${function.steam_utils_get_image_rgba}.
 *
 * It returns 0 if no session has that ID, and -1 while Steam is still loading the avatar. The callback set with ${function.steam_remote_play_set_callback_session_avatar_loaded} runs once it has loaded; call this function again then.
 *
 * @param {Real} session_id The ID of the session.
 * @returns {Real}
 * @function_end
 */

/**
 * @function steam_remote_play_set_callback_session_connected
 * @description > **Steamworks Function**: N / A
 *
 * This function sets the function to be called whenever a Remote Play session connects.
 *
 * The callback can be set before ${function.steam_api_init}.
 *
 * @param {Function} callback The function to call.
 *
 * @event callback
 * @desc > **Steamworks Callback**: [ISteamRemotePlay::SteamRemotePlaySessionConnected_t](https://partner.steamgames.com/doc/api/ISteamRemotePlay#SteamRemotePlaySessionConnected_t)
 *
 * Called whenever a Remote Play session connects.
 *
 * @member {Struct.SteamRemotePlaySessionChanged} result The details.
 * @event_end
 * @function_end
 */

/**
 * @function steam_remote_play_clear_callback_session_connected
 * @description > **Steamworks Function**: N / A
 *
 * This function clears the callback function previously set using ${function.steam_remote_play_set_callback_session_connected}.
 *
 * @function_end
 */

/**
 * @function steam_remote_play_set_callback_session_disconnected
 * @description > **Steamworks Function**: N / A
 *
 * This function sets the function to be called whenever a Remote Play session disconnects.
 *
 * The callback can be set before ${function.steam_api_init}.
 *
 * @param {Function} callback The function to call.
 *
 * @event callback
 * @desc > **Steamworks Callback**: [ISteamRemotePlay::SteamRemotePlaySessionDisconnected_t](https://partner.steamgames.com/doc/api/ISteamRemotePlay#SteamRemotePlaySessionDisconnected_t)
 *
 * Called whenever a Remote Play session disconnects.
 *
 * @member {Struct.SteamRemotePlaySessionChanged} result The details.
 * @event_end
 * @function_end
 */

/**
 * @function steam_remote_play_clear_callback_session_disconnected
 * @description > **Steamworks Function**: N / A
 *
 * This function clears the callback function previously set using ${function.steam_remote_play_set_callback_session_disconnected}.
 *
 * @function_end
 */

/**
 * @function steam_remote_play_set_callback_session_avatar_loaded
 * @description > **Steamworks Function**: N / A
 *
 * This function sets the function to be called whenever the avatar of the player in a Remote Play session has loaded, after one of the session avatar functions returned -1.
 *
 * The callback can be set before ${function.steam_api_init}.
 *
 * @param {Function} callback The function to call.
 *
 * @event callback
 * @desc > **Steamworks Callback**: [ISteamRemotePlay::SteamRemotePlaySessionAvatarLoaded_t](https://partner.steamgames.com/doc/api/ISteamRemotePlay#SteamRemotePlaySessionAvatarLoaded_t)
 *
 * Called whenever the avatar of the player in a Remote Play session has loaded, after one of the session avatar functions returned -1.
 *
 * @member {Struct.SteamRemotePlaySessionAvatarLoaded} result The details.
 * @event_end
 * @function_end
 */

/**
 * @function steam_remote_play_clear_callback_session_avatar_loaded
 * @description > **Steamworks Function**: N / A
 *
 * This function clears the callback function previously set using ${function.steam_remote_play_set_callback_session_avatar_loaded}.
 *
 * @function_end
 */

/**
 * @enum SteamRemotePlayFormFactor
 * @description > **Steamworks Enum**: [ESteamDeviceFormFactor](https://partner.steamgames.com/doc/api/ISteamRemotePlay#ESteamDeviceFormFactor)
 *
 * This enum is the kind of device a Remote Play session is streaming to.
 *
 * @member Unknown Steam doesn't know.
 * @member Phone A phone.
 * @member Tablet A tablet.
 * @member Computer A computer.
 * @member TV A TV.
 * @member VRHeadset A VR headset.
 * @enum_end
 */

/**
 * @struct SteamRemotePlaySessionInfo
 * @description > **Steamworks Struct**: N / A
 *
 * This struct describes a Remote Play session, as returned by ${function.steam_remote_play_get_session_info}.
 *
 * @member {Real} session_id The ID of the session.
 * @member {Real} steam_id The Steam ID of the player in the session.
 * @member {Real} guest_id The player's guest ID if they joined with a Remote Play Together invite, otherwise 0.
 * @member {Bool} remote_play_together Whether the player joined with a Remote Play Together invitation.
 * @member {String} client_name The name of the device the player is on.
 * @member {Enum.SteamRemotePlayFormFactor} client_form_factor The kind of device the player is on.
 * @member {Real} client_resolution_width The device's width in pixels, or 0 if Steam doesn't know it.
 * @member {Real} client_resolution_height The device's height in pixels, or 0 if Steam doesn't know it.
 * @struct_end
 */

/**
 * @struct SteamRemotePlaySessionChanged
 * @description > **Steamworks Struct**: [SteamRemotePlaySessionConnected_t](https://partner.steamgames.com/doc/api/ISteamRemotePlay#SteamRemotePlaySessionConnected_t), [SteamRemotePlaySessionDisconnected_t](https://partner.steamgames.com/doc/api/ISteamRemotePlay#SteamRemotePlaySessionDisconnected_t)
 *
 * This struct is passed to the callbacks set with ${function.steam_remote_play_set_callback_session_connected} and ${function.steam_remote_play_set_callback_session_disconnected}.
 *
 * @member {Real} session_id The ID of the session that connected or disconnected.
 * @struct_end
 */

/**
 * @struct SteamRemotePlaySessionAvatarLoaded
 * @description > **Steamworks Struct**: [SteamRemotePlaySessionAvatarLoaded_t](https://partner.steamgames.com/doc/api/ISteamRemotePlay#SteamRemotePlaySessionAvatarLoaded_t)
 *
 * This struct is passed to the callback set with ${function.steam_remote_play_set_callback_session_avatar_loaded}.
 *
 * @member {Real} session_id The ID of the session whose avatar has loaded.
 * @member {Real} image The image handle, for ${function.steam_utils_get_image_size} and ${function.steam_utils_get_image_rgba}.
 * @member {Real} width The image's width in pixels.
 * @member {Real} height The image's height in pixels.
 * @struct_end
 */

// MODULE

/**
 * @module remote_play
 * @title Remote Play
 * @desc > **Steamworks Interface**: [ISteamRemotePlay](https://partner.steamgames.com/doc/api/ISteamRemotePlay)
 * 
 * This module contains functions for [Steam Remote Play](https://partner.steamgames.com/doc/features/remoteplay): players streaming the game from their computer to another device, and [Remote Play Together](https://partner.steamgames.com/doc/features/remoteplay_together) guests playing it with them.
 * 
 * A game doesn't need any of these functions for Remote Play to work. They tell it who is streaming and to what kind of device, for example to show the guests' names and avatars, or to size the interface for a phone.
 * 
 * @section_func Functions
 * @desc These are the functions of the Remote Play module:
 * @ref steam_remote_play_*
 * @section_end
 * 
 * @section_const Constants
 * @desc These are the constants and enums of the Remote Play module:
 * @ref SteamRemotePlay*
 * @section_end
 * 
 * @section_struct Structs
 * @desc These are the structs of the Remote Play module:
 * @ref SteamRemotePlay*
 * @section_end
 * @module_end
 */
