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
 * @function steam_remote_play_show_remote_play_together_ui
 * @description > **Steamworks Function**: [ISteamRemotePlay::ShowRemotePlayTogetherUI](https://partner.steamgames.com/doc/api/ISteamRemotePlay#ShowRemotePlayTogetherUI)
 *
 * This function opens the Remote Play Together invite UI in the Steam overlay, where the player picks friends to invite.
 *
 * It returns `false`, with the reason in ${function.steam_api_last_error}, if Steam can't show it, for example if the game isn't set up for Remote Play Together.
 *
 * @returns {Bool}
 * @function_end
 */

/**
 * @function steam_remote_play_send_remote_play_together_invite
 * @description > **Steamworks Function**: [ISteamRemotePlay::BSendRemotePlayTogetherInvite](https://partner.steamgames.com/doc/api/ISteamRemotePlay#BSendRemotePlayTogetherInvite)
 *
 * This function invites a friend to play this game with Remote Play Together.
 *
 * With a Steam ID of 0 it creates a guest invite instead: a link that anyone can open to join as a guest, even without a Steam account. The link is passed to the callback set with ${function.steam_remote_play_set_callback_remote_play_together_guest_invite}.
 *
 * It returns `false`, with the reason in ${function.steam_api_last_error}, if Steam can't send the invite, for example if the game isn't set up for Remote Play Together.
 *
 * @param {Real} steam_id The Steam ID of the friend to invite, or 0 for a guest invite.
 * @returns {Bool}
 *
 * @example
 * ```gml
 * steam_remote_play_set_callback_remote_play_together_guest_invite(function(_data)
 * {
 *     clipboard_set_text(_data.connect_url);
 *     show_debug_message("Guest invite link copied: " + _data.connect_url);
 * });
 * steam_remote_play_send_remote_play_together_invite(0);
 * ```
 * The above code creates a guest invite and copies its link to the clipboard.
 * @function_end
 */

/**
 * @function steam_remote_play_set_callback_remote_play_together_guest_invite
 * @description > **Steamworks Function**: N / A
 *
 * This function sets the function to be called when Steam has created a guest invite, after ${function.steam_remote_play_send_remote_play_together_invite} with a Steam ID of 0.
 *
 * The callback can be set before ${function.steam_api_init}.
 *
 * @param {Function} callback The function to call.
 *
 * @event callback
 * @desc > **Steamworks Callback**: [ISteamRemotePlay::SteamRemotePlayTogetherGuestInvite_t](https://partner.steamgames.com/doc/api/ISteamRemotePlay#SteamRemotePlayTogetherGuestInvite_t)
 *
 * Called when a guest invite has been created.
 *
 * @member {Struct.SteamRemotePlayTogetherGuestInvite} result The details.
 * @event_end
 * @function_end
 */

/**
 * @function steam_remote_play_clear_callback_remote_play_together_guest_invite
 * @description > **Steamworks Function**: N / A
 *
 * This function clears the callback function previously set using ${function.steam_remote_play_set_callback_remote_play_together_guest_invite}.
 *
 * @function_end
 */

/**
 * @function steam_remote_play_enable_remote_play_together_direct_input
 * @description > **Steamworks Function**: [ISteamRemotePlay::BEnableRemotePlayTogetherDirectInput](https://partner.steamgames.com/doc/api/ISteamRemotePlay#BEnableRemotePlayTogetherDirectInput)
 *
 * This function turns on direct input for Remote Play Together. Normally a guest's mouse and keyboard are merged with the local player's, so everyone moves the same cursor. With direct input, guests' mouse and keyboard input no longer reaches GameMaker's own input functions; the game reads it with ${function.steam_remote_play_get_input} instead, and can give each guest their own cursor.
 *
 * It returns `false`, with the reason in ${function.steam_api_last_error}, if Steam can't turn it on.
 *
 * [[Note: Controllers aren't affected: guests' controllers still appear as local controllers.]]
 *
 * @returns {Bool}
 * @function_end
 */

/**
 * @function steam_remote_play_disable_remote_play_together_direct_input
 * @description > **Steamworks Function**: [ISteamRemotePlay::DisableRemotePlayTogetherDirectInput](https://partner.steamgames.com/doc/api/ISteamRemotePlay#DisableRemotePlayTogetherDirectInput)
 *
 * This function turns off direct input (see ${function.steam_remote_play_enable_remote_play_together_direct_input}): guests' mouse and keyboard input is merged with the local player's again.
 *
 * @function_end
 */

/**
 * @function steam_remote_play_get_input
 * @description > **Steamworks Function**: [ISteamRemotePlay::GetInput](https://partner.steamgames.com/doc/api/ISteamRemotePlay#GetInput)
 *
 * This function returns the Remote Play Together mouse and keyboard events waiting, oldest first, as an array of ${struct.SteamRemotePlayInput}. Call it every step while direct input is on (see ${function.steam_remote_play_enable_remote_play_together_direct_input}); the array is empty when it's off or nothing is waiting.
 *
 * It returns at most `max_events` events (100 if you leave it out); the rest stay for the next call. `max_events` can be up to 100: more than that returns an empty array, with the reason in ${function.steam_api_last_error}.
 *
 * @param {Real} [max_events] The most events to return, up to 100. The default is 100.
 * @returns {Array[Struct.SteamRemotePlayInput]}
 *
 * @example
 * ```gml
 * var _events = steam_remote_play_get_input();
 * for (var i = 0; i < array_length(_events); i++)
 * {
 *     var _e = _events[i];
 *     if (_e.type == SteamRemotePlayInputType.MouseMotion && _e.mouse_absolute)
 *     {
 *         guest_x[$ string(_e.session_id)] = _e.mouse_x * room_width;
 *         guest_y[$ string(_e.session_id)] = _e.mouse_y * room_height;
 *     }
 * }
 * ```
 * The above code, in a Step event, keeps each guest's cursor position in the room.
 * @function_end
 */

/**
 * @function steam_remote_play_set_mouse_visibility
 * @description > **Steamworks Function**: [ISteamRemotePlay::SetMouseVisibility](https://partner.steamgames.com/doc/api/ISteamRemotePlay#SetMouseVisibility)
 *
 * This function shows or hides a Remote Play Together guest's mouse cursor. It only works while direct input is on (see ${function.steam_remote_play_enable_remote_play_together_direct_input}).
 *
 * @param {Real} session_id The ID of the guest's session.
 * @param {Bool} visible Whether to show the cursor.
 * @function_end
 */

/**
 * @function steam_remote_play_set_mouse_position
 * @description > **Steamworks Function**: [ISteamRemotePlay::SetMousePosition](https://partner.steamgames.com/doc/api/ISteamRemotePlay#SetMousePosition)
 *
 * This function moves a Remote Play Together guest's mouse cursor. The position is relative to the game window: 0, 0 is the top left and 1, 1 the bottom right. It only works while direct input is on (see ${function.steam_remote_play_enable_remote_play_together_direct_input}).
 *
 * You don't need it to follow the guest's mouse; it's for warping the cursor somewhere, for example to the middle of the window.
 *
 * @param {Real} session_id The ID of the guest's session.
 * @param {Real} x The horizontal position, from 0 to 1.
 * @param {Real} y The vertical position, from 0 to 1.
 * @function_end
 */

/**
 * @function steam_remote_play_create_mouse_cursor
 * @description > **Steamworks Function**: [ISteamRemotePlay::CreateMouseCursor](https://partner.steamgames.com/doc/api/ISteamRemotePlay#CreateMouseCursor)
 *
 * This function makes a mouse cursor image for ${function.steam_remote_play_set_mouse_cursor} from pixels in a buffer, and returns its ID. It only works while direct input is on (see ${function.steam_remote_play_enable_remote_play_together_direct_input}).
 *
 * The buffer holds `width` × `height` pixels from `buffer_offset`, row by row with no gaps, 4 bytes a pixel in the order red, green, blue, alpha.
 *
 * It returns 0, with the reason in ${function.steam_api_last_error}, if the sizes are wrong (each from 1 to 1024, with the hot spot inside), the buffer is too small, or Steam can't make the cursor.
 *
 * @param {Real} width The cursor's width in pixels.
 * @param {Real} height The cursor's height in pixels.
 * @param {Real} hot_x The x of the cursor's hot spot (the pixel that points), from the left.
 * @param {Real} hot_y The y of the cursor's hot spot, from the top.
 * @param {Id.Buffer} pixels The buffer with the pixels.
 * @param {Real} [buffer_offset] Where in the buffer the pixels start, in bytes. The default is 0.
 * @returns {Real}
 * @function_end
 */

/**
 * @function steam_remote_play_set_mouse_cursor
 * @description > **Steamworks Function**: [ISteamRemotePlay::SetMouseCursor](https://partner.steamgames.com/doc/api/ISteamRemotePlay#SetMouseCursor)
 *
 * This function gives a Remote Play Together guest a cursor made with ${function.steam_remote_play_create_mouse_cursor}. It only works while direct input is on (see ${function.steam_remote_play_enable_remote_play_together_direct_input}).
 *
 * @param {Real} session_id The ID of the guest's session.
 * @param {Real} cursor_id The cursor's ID.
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
 * @enum SteamRemotePlayInputType
 * @description > **Steamworks Enum**: [ERemotePlayInputType](https://partner.steamgames.com/doc/api/ISteamRemotePlay#ERemotePlayInputType)
 *
 * This enum is the kind of a Remote Play Together input event (the `type` of ${struct.SteamRemotePlayInput}).
 *
 * @member Unknown An event Steam didn't name.
 * @member MouseMotion The mouse moved.
 * @member MouseButtonDown A mouse button was pressed.
 * @member MouseButtonUp A mouse button was released.
 * @member MouseWheel The mouse wheel turned.
 * @member KeyDown A key was pressed.
 * @member KeyUp A key was released.
 * @enum_end
 */

/**
 * @enum SteamRemotePlayMouseButton
 * @description > **Steamworks Enum**: [ERemotePlayMouseButton](https://partner.steamgames.com/doc/api/ISteamRemotePlay#ERemotePlayMouseButton)
 *
 * This enum is a mouse button in a Remote Play Together input event. The values are bit flags, so they can be combined to keep track of the buttons held.
 *
 * @member None Not a mouse button event.
 * @member Left The left button.
 * @member Right The right button.
 * @member Middle The middle button.
 * @member X1 The first side button.
 * @member X2 The second side button.
 * @enum_end
 */

/**
 * @enum SteamRemotePlayMouseWheelDirection
 * @description > **Steamworks Enum**: [ERemotePlayMouseWheelDirection](https://partner.steamgames.com/doc/api/ISteamRemotePlay#ERemotePlayMouseWheelDirection)
 *
 * This enum is the direction of a mouse wheel event.
 *
 * @member None Not a mouse wheel event.
 * @member Up Up.
 * @member Down Down.
 * @member Left Left.
 * @member Right Right.
 * @enum_end
 */

/**
 * @enum SteamRemotePlayKeyModifier
 * @description > **Steamworks Enum**: [ERemotePlayKeyModifier](https://partner.steamgames.com/doc/api/ISteamRemotePlay#ERemotePlayKeyModifier)
 *
 * This enum is the modifier keys held during a key event, as bit flags in the `key_modifiers` of ${struct.SteamRemotePlayInput}. Test one with `&`, for example `(_e.key_modifiers & SteamRemotePlayKeyModifier.LeftShift) != 0`.
 *
 * @member None No modifier.
 * @member LeftShift Left Shift.
 * @member RightShift Right Shift.
 * @member LeftControl Left Control.
 * @member RightControl Right Control.
 * @member LeftAlt Left Alt.
 * @member RightAlt Right Alt.
 * @member LeftGUI The left Windows or Command key.
 * @member RightGUI The right Windows or Command key.
 * @member NumLock Num Lock is on.
 * @member CapsLock Caps Lock is on.
 * @enum_end
 */

/**
 * @enum SteamRemotePlayScancode
 * @description > **Steamworks Enum**: [ERemotePlayScancode](https://partner.steamgames.com/doc/api/ISteamRemotePlay#ERemotePlayScancode)
 *
 * This enum has the commonest key scancodes in the `key_scancode` of ${struct.SteamRemotePlayInput}. Scancodes are USB keyboard codes (the Keyboard/Keypad page, 0x07), and name a key by where it is on the keyboard, not what it types, so a key event can have a scancode that isn't listed here. For the character a key typed, use `key_code`.
 *
 * @member Unknown Not a key (scancode 0).
 * @member A The A key (scancode 4).
 * @member B The B key (scancode 5).
 * @member C The C key (scancode 6).
 * @member D The D key (scancode 7).
 * @member E The E key (scancode 8).
 * @member F The F key (scancode 9).
 * @member G The G key (scancode 10).
 * @member H The H key (scancode 11).
 * @member I The I key (scancode 12).
 * @member J The J key (scancode 13).
 * @member K The K key (scancode 14).
 * @member L The L key (scancode 15).
 * @member M The M key (scancode 16).
 * @member N The N key (scancode 17).
 * @member O The O key (scancode 18).
 * @member P The P key (scancode 19).
 * @member Q The Q key (scancode 20).
 * @member R The R key (scancode 21).
 * @member S The S key (scancode 22).
 * @member T The T key (scancode 23).
 * @member U The U key (scancode 24).
 * @member V The V key (scancode 25).
 * @member W The W key (scancode 26).
 * @member X The X key (scancode 27).
 * @member Y The Y key (scancode 28).
 * @member Z The Z key (scancode 29).
 * @member Num1 The 1 key (scancode 30).
 * @member Num2 The 2 key (scancode 31).
 * @member Num3 The 3 key (scancode 32).
 * @member Num4 The 4 key (scancode 33).
 * @member Num5 The 5 key (scancode 34).
 * @member Num6 The 6 key (scancode 35).
 * @member Num7 The 7 key (scancode 36).
 * @member Num8 The 8 key (scancode 37).
 * @member Num9 The 9 key (scancode 38).
 * @member Num0 The 0 key (scancode 39).
 * @member Return The Return key (scancode 40).
 * @member Escape The Escape key (scancode 41).
 * @member Backspace The Backspace key (scancode 42).
 * @member Tab The Tab key (scancode 43).
 * @member Space The Space key (scancode 44).
 * @member Minus The Minus key (scancode 45).
 * @member Equals The Equals key (scancode 46).
 * @member LeftBracket The LeftBracket key (scancode 47).
 * @member RightBracket The RightBracket key (scancode 48).
 * @member Backslash The Backslash key (scancode 49).
 * @member Semicolon The Semicolon key (scancode 51).
 * @member Apostrophe The Apostrophe key (scancode 52).
 * @member Grave The Grave key (scancode 53).
 * @member Comma The Comma key (scancode 54).
 * @member Period The Period key (scancode 55).
 * @member Slash The Slash key (scancode 56).
 * @member CapsLock The CapsLock key (scancode 57).
 * @member F1 The F1 key (scancode 58).
 * @member F2 The F2 key (scancode 59).
 * @member F3 The F3 key (scancode 60).
 * @member F4 The F4 key (scancode 61).
 * @member F5 The F5 key (scancode 62).
 * @member F6 The F6 key (scancode 63).
 * @member F7 The F7 key (scancode 64).
 * @member F8 The F8 key (scancode 65).
 * @member F9 The F9 key (scancode 66).
 * @member F10 The F10 key (scancode 67).
 * @member F11 The F11 key (scancode 68).
 * @member F12 The F12 key (scancode 69).
 * @member Insert The Insert key (scancode 73).
 * @member Home The Home key (scancode 74).
 * @member PageUp The PageUp key (scancode 75).
 * @member Delete The Delete key (scancode 76).
 * @member End The End key (scancode 77).
 * @member PageDown The PageDown key (scancode 78).
 * @member Right The Right key (scancode 79).
 * @member Left The Left key (scancode 80).
 * @member Down The Down key (scancode 81).
 * @member Up The Up key (scancode 82).
 * @member KeypadDivide The KeypadDivide key (scancode 84).
 * @member KeypadMultiply The KeypadMultiply key (scancode 85).
 * @member KeypadMinus The KeypadMinus key (scancode 86).
 * @member KeypadPlus The KeypadPlus key (scancode 87).
 * @member KeypadEnter The KeypadEnter key (scancode 88).
 * @member Keypad1 The Keypad1 key (scancode 89).
 * @member Keypad2 The Keypad2 key (scancode 90).
 * @member Keypad3 The Keypad3 key (scancode 91).
 * @member Keypad4 The Keypad4 key (scancode 92).
 * @member Keypad5 The Keypad5 key (scancode 93).
 * @member Keypad6 The Keypad6 key (scancode 94).
 * @member Keypad7 The Keypad7 key (scancode 95).
 * @member Keypad8 The Keypad8 key (scancode 96).
 * @member Keypad9 The Keypad9 key (scancode 97).
 * @member Keypad0 The Keypad0 key (scancode 98).
 * @member KeypadPeriod The KeypadPeriod key (scancode 99).
 * @member LeftControl The LeftControl key (scancode 224).
 * @member LeftShift The LeftShift key (scancode 225).
 * @member LeftAlt The LeftAlt key (scancode 226).
 * @member LeftGUI The LeftGUI key (scancode 227).
 * @member RightControl The RightControl key (scancode 228).
 * @member RightShift The RightShift key (scancode 229).
 * @member RightAlt The RightALT key (scancode 230).
 * @member RightGUI The RightGUI key (scancode 231).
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

/**
 * @struct SteamRemotePlayInput
 * @description > **Steamworks Struct**: [RemotePlayInput_t](https://partner.steamgames.com/doc/api/ISteamRemotePlay#RemotePlayInput_t)
 *
 * This struct is one Remote Play Together input event, from ${function.steam_remote_play_get_input}. Only the members for the event's `type` are set; the others are 0 or `false`.
 *
 * @member {Real} session_id The ID of the session the input came from.
 * @member {Enum.SteamRemotePlayInputType} type The kind of event.
 * @member {Bool} mouse_absolute `MouseMotion`: whether `mouse_x` and `mouse_y` are set.
 * @member {Real} mouse_x `MouseMotion`: the mouse's horizontal position across the game window, from 0 to 1, if `mouse_absolute` is `true`.
 * @member {Real} mouse_y `MouseMotion`: the mouse's vertical position down the game window, from 0 to 1, if `mouse_absolute` is `true`.
 * @member {Real} mouse_delta_x `MouseMotion`: how far the mouse moved horizontally.
 * @member {Real} mouse_delta_y `MouseMotion`: how far the mouse moved vertically.
 * @member {Enum.SteamRemotePlayMouseButton} mouse_button `MouseButtonDown` and `MouseButtonUp`: the button.
 * @member {Enum.SteamRemotePlayMouseWheelDirection} wheel_direction `MouseWheel`: the direction.
 * @member {Real} wheel_amount `MouseWheel`: how far the wheel turned; 1 is one click.
 * @member {Real} key_scancode `KeyDown` and `KeyUp`: the key's USB scancode (see ${constant.SteamRemotePlayScancode}).
 * @member {Real} key_modifiers `KeyDown` and `KeyUp`: the modifier keys held, as ${constant.SteamRemotePlayKeyModifier} flags.
 * @member {Real} key_code `KeyDown` and `KeyUp`: the character the key typed, as a Unicode code point for `chr`, or 0 if it isn't a character key (for example an arrow key).
 * @struct_end
 */

/**
 * @struct SteamRemotePlayTogetherGuestInvite
 * @description > **Steamworks Struct**: [SteamRemotePlayTogetherGuestInvite_t](https://partner.steamgames.com/doc/api/ISteamRemotePlay#SteamRemotePlayTogetherGuestInvite_t)
 *
 * This struct is passed to the callback set with ${function.steam_remote_play_set_callback_remote_play_together_guest_invite}.
 *
 * @member {String} connect_url The link a guest opens to join.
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
 * The game can also invite players to Remote Play Together (${function.steam_remote_play_show_remote_play_together_ui}, ${function.steam_remote_play_send_remote_play_together_invite}), and with direct input (${function.steam_remote_play_enable_remote_play_together_direct_input}) give each guest their own mouse cursor instead of sharing the local player's.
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
