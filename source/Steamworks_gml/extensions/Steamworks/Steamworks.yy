{
  "$GMExtension": "v1",
  "%Name": "Steamworks",
  "androidactivityinject": "",
  "androidclassname": "",
  "androidcodeinjection": "",
  "androidinject": "",
  "androidmanifestinject": "",
  "androidPermissions": [],
  "androidProps": false,
  "androidsourcedir": "",
  "author": "",
  "classname": "",
  "ConfigValues": {},
  "copyToTargets": 194,
  "description": "",
  "exportToGame": true,
  "extensionVersion": "3.1.0",
  "files": [
    {
      "$GMExtensionFile": "v1",
      "%Name": "Steamworks.ext",
      "constants": [],
      "copyToTargets": 194,
      "filename": "Steamworks.ext",
      "final": "steam_api_shutdown",
      "functions": [
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_api_last_error",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {String}",
          "externalName": "__EXT_NATIVE__steam_api_last_error",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_api_last_error",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_api_is_initialized",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_api_is_initialized",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_api_is_initialized",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_api_init",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} own_app_id\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_api_init",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "steam_api_init",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_api_release_current_thread_memory",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_api_release_current_thread_memory",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_api_release_current_thread_memory",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_api_restart_app_if_necessary",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} own_app_id\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_api_restart_app_if_necessary",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "steam_api_restart_app_if_necessary",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_api_run_callbacks",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_api_run_callbacks",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_api_run_callbacks",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_api_shutdown",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_api_shutdown",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_api_shutdown",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_activate_game_overlay",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} dialog\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_activate_game_overlay",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_activate_game_overlay",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_activate_game_overlay_invite_dialog",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_activate_game_overlay_invite_dialog",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_activate_game_overlay_invite_dialog",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_activate_game_overlay_to_store",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_activate_game_overlay_to_store",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_activate_game_overlay_to_store",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_activate_game_overlay_to_user",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_activate_game_overlay_to_user",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_activate_game_overlay_to_user",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_activate_game_overlay_to_web_page",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_activate_game_overlay_to_web_page",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_activate_game_overlay_to_web_page",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_clear_rich_presence",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_clear_rich_presence",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_clear_rich_presence",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_close_clan_chat_window_in_steam",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_close_clan_chat_window_in_steam",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_close_clan_chat_window_in_steam",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_download_clan_activity_counts",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_download_clan_activity_counts",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_download_clan_activity_counts",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_enumerate_following_list",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_enumerate_following_list",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_enumerate_following_list",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_set_callback_avatar_image_loaded",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_set_callback_avatar_image_loaded",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_set_callback_avatar_image_loaded",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_clear_callback_avatar_image_loaded",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_clear_callback_avatar_image_loaded",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_clear_callback_avatar_image_loaded",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_chat_member_by_index",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_chat_member_by_index",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_chat_member_by_index",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_clan_activity_counts",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_clan_activity_counts",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_clan_activity_counts",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_clan_chat_member_count",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_clan_chat_member_count",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_clan_chat_member_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_clan_chat_message",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_clan_chat_message",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_clan_chat_message",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_get_clan_count",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_clan_count",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_get_clan_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_clan_by_index",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} index\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_clan_by_index",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_clan_by_index",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_clan_name",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_friends_get_clan_name",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_clan_name",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_clan_officer_by_index",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_clan_officer_by_index",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_clan_officer_by_index",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_clan_officer_count",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_clan_officer_count",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_clan_officer_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_clan_owner",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_clan_owner",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_clan_owner",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_clan_tag",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_friends_get_clan_tag",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_clan_tag",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_coplay_friend",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} coplay_friend\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_coplay_friend",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_coplay_friend",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_get_coplay_friend_count",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_coplay_friend_count",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_get_coplay_friend_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_follower_count",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_follower_count",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_follower_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_by_index",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_by_index",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_by_index",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_coplay_game",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_coplay_game",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_coplay_game",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_coplay_time",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_coplay_time",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_coplay_time",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_count",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_count",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_count_from_source",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_count_from_source",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_count_from_source",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_from_source_by_index",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_from_source_by_index",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_from_source_by_index",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_game_played",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_game_played",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_game_played",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_message",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_message",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_message",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_persona_name",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_persona_name",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_persona_name",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_persona_name_history",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_persona_name_history",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_persona_name_history",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_persona_state",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_persona_state",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_persona_state",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_relationship",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_relationship",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_relationship",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_rich_presence",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_rich_presence",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_rich_presence",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_rich_presence_key_by_index",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_rich_presence_key_by_index",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_rich_presence_key_by_index",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_rich_presence_key_count",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_rich_presence_key_count",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_rich_presence_key_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_get_friends_group_count",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friends_group_count",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_get_friends_group_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_get_friends_group_id_by_index",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} fg\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friends_group_id_by_index",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_get_friends_group_id_by_index",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_get_friends_group_name",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} friends_group_id\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friends_group_name",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_get_friends_group_name",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friend_steam_level",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friend_steam_level",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friend_steam_level",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_large_friend_avatar",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_large_friend_avatar",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_large_friend_avatar",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_medium_friend_avatar",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_medium_friend_avatar",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_medium_friend_avatar",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_get_friends_group_members_count",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} friends_group_id\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friends_group_members_count",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_get_friends_group_members_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_friends_group_members_list",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} friends_group_id\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_friends_group_members_list",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_friends_group_members_list",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_get_persona_name",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {String}",
          "externalName": "__EXT_NATIVE__steam_friends_get_persona_name",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_get_persona_name",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_persona_state",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_persona_state",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_persona_state",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_player_nickname",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_friends_get_player_nickname",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_player_nickname",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_get_small_friend_avatar",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_get_small_friend_avatar",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_get_small_friend_avatar",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_has_friend",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_has_friend",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_has_friend",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_invite_user_to_game",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_invite_user_to_game",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_invite_user_to_game",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_is_clan_chat_admin",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_is_clan_chat_admin",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_is_clan_chat_admin",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_is_clan_public",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_is_clan_public",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_is_clan_public",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_is_clan_official_game_group",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_is_clan_official_game_group",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_is_clan_official_game_group",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_is_clan_chat_window_open_in_steam",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_is_clan_chat_window_open_in_steam",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_is_clan_chat_window_open_in_steam",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_is_following",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_is_following",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_is_following",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_request_clan_officer_list",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_request_clan_officer_list",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_request_clan_officer_list",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_request_friend_rich_presence",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_request_friend_rich_presence",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_request_friend_rich_presence",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_request_user_information",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_request_user_information",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_request_user_information",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_set_in_game_voice_speaking",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_set_in_game_voice_speaking",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_set_in_game_voice_speaking",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_set_played_with",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_set_played_with",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_set_played_with",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_set_rich_presence",
          "argCount": 2,
          "args": [
            1,
            1
          ],
          "documentation": "@param {String} key\r\n@param {String} value\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_set_rich_presence",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_set_rich_presence",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_set_callback_persona_state_change",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_set_callback_persona_state_change",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_set_callback_persona_state_change",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_clear_callback_persona_state_change",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_clear_callback_persona_state_change",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_clear_callback_persona_state_change",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_set_callback_game_overlay_activated",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_set_callback_game_overlay_activated",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_set_callback_game_overlay_activated",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_clear_callback_game_overlay_activated",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_clear_callback_game_overlay_activated",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_clear_callback_game_overlay_activated",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_set_callback_game_rich_presence_join_requested",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_set_callback_game_rich_presence_join_requested",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_set_callback_game_rich_presence_join_requested",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_clear_callback_game_rich_presence_join_requested",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_clear_callback_game_rich_presence_join_requested",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_clear_callback_game_rich_presence_join_requested",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_set_callback_game_lobby_join_requested",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_set_callback_game_lobby_join_requested",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_set_callback_game_lobby_join_requested",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_clear_callback_game_lobby_join_requested",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_clear_callback_game_lobby_join_requested",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_clear_callback_game_lobby_join_requested",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_set_callback_friend_rich_presence_update",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_set_callback_friend_rich_presence_update",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_set_callback_friend_rich_presence_update",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_clear_callback_friend_rich_presence_update",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_clear_callback_friend_rich_presence_update",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_clear_callback_friend_rich_presence_update",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_friends_set_callback_game_server_change_requested",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_set_callback_game_server_change_requested",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_friends_set_callback_game_server_change_requested",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_friends_clear_callback_game_server_change_requested",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_friends_clear_callback_game_server_change_requested",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_friends_clear_callback_game_server_change_requested",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_get_dlc_data_by_index",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} dlc\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_dlc_data_by_index",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_get_dlc_data_by_index",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_is_app_installed",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} app_id\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_is_app_installed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_is_app_installed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_is_dlc_installed",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} app_id\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_is_dlc_installed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_is_dlc_installed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_is_low_violence",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_is_low_violence",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_is_low_violence",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_is_subscribed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_is_subscribed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_is_subscribed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_is_subscribed_app",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} app_id\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_is_subscribed_app",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_is_subscribed_app",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_is_subscribed_from_family_sharing",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_is_subscribed_from_family_sharing",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_is_subscribed_from_family_sharing",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_is_subscribed_from_free_weekend",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_is_subscribed_from_free_weekend",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_is_subscribed_from_free_weekend",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_is_timed_trial",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_is_timed_trial",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_is_timed_trial",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_is_vac_banned",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_is_vac_banned",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_is_vac_banned",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_get_app_build_id",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_app_build_id",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_get_app_build_id",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_get_app_install_dir",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} app_id\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_app_install_dir",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_get_app_install_dir",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_get_app_owner",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_app_owner",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_get_app_owner",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_get_available_game_languages",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {String}",
          "externalName": "__EXT_NATIVE__steam_apps_get_available_game_languages",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_get_available_game_languages",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_get_current_beta_name",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_current_beta_name",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_get_current_beta_name",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_get_num_betas",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_num_betas",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_get_num_betas",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_get_beta_info",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} beta_index\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_beta_info",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_get_beta_info",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_set_active_beta",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} beta_name\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_set_active_beta",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_set_active_beta",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_get_current_game_language",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {String}",
          "externalName": "__EXT_NATIVE__steam_apps_get_current_game_language",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_get_current_game_language",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_get_dlc_count",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_dlc_count",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_get_dlc_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_get_dlc_download_progress",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} app_id\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_dlc_download_progress",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_get_dlc_download_progress",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_get_app_ownership_ticket_data",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_app_ownership_ticket_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_get_app_ownership_ticket_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_get_app_ownership_ticket",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_app_ownership_ticket",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_get_app_ownership_ticket",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_get_earliest_purchase_unix_time",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} app_id\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_earliest_purchase_unix_time",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_get_earliest_purchase_unix_time",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_get_file_details",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_file_details",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_get_file_details",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_get_installed_depots",
          "argCount": 4,
          "args": [
            2,
            2,
            1,
            2
          ],
          "documentation": "@param {Real} app_id\r\n@param {Real} max_depots\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_installed_depots",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_get_installed_depots",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_get_launch_command_line",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_get_launch_command_line",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_get_launch_command_line",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_get_launch_query_param",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} key\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_apps_get_launch_query_param",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_get_launch_query_param",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_install_dlc",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} app_id\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_install_dlc",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_install_dlc",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_mark_content_corrupt",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} missing_files_only\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_mark_content_corrupt",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_mark_content_corrupt",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_uninstall_dlc",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} app_id\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_uninstall_dlc",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_uninstall_dlc",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_apps_set_callback_dlc_installed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_set_callback_dlc_installed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_apps_set_callback_dlc_installed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_apps_clear_callback_dlc_installed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_apps_clear_callback_dlc_installed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_apps_clear_callback_dlc_installed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_screenshots_add_screenshot_to_library",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_screenshots_add_screenshot_to_library",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_screenshots_add_screenshot_to_library",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_screenshots_add_vr_screenshot_to_library",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_screenshots_add_vr_screenshot_to_library",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_screenshots_add_vr_screenshot_to_library",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_screenshots_hook_screenshots",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} hook\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_screenshots_hook_screenshots",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_screenshots_hook_screenshots",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_screenshots_is_screenshots_hooked",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_screenshots_is_screenshots_hooked",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_screenshots_is_screenshots_hooked",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_screenshots_set_location",
          "argCount": 2,
          "args": [
            2,
            1
          ],
          "documentation": "@param {Real} screenshot\r\n@param {String} location\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_screenshots_set_location",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_screenshots_set_location",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_screenshots_tag_published_file",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_screenshots_tag_published_file",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_screenshots_tag_published_file",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_screenshots_tag_user",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_screenshots_tag_user",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_screenshots_tag_user",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_screenshots_trigger_screenshot",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_screenshots_trigger_screenshot",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_screenshots_trigger_screenshot",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_screenshots_write_screenshot",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_screenshots_write_screenshot",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_screenshots_write_screenshot",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_screenshots_set_callback_screenshot_ready",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_screenshots_set_callback_screenshot_ready",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_screenshots_set_callback_screenshot_ready",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_screenshots_set_callback_screenshot_requested",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_screenshots_set_callback_screenshot_requested",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_screenshots_set_callback_screenshot_requested",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_screenshots_clear_callback_screenshot_ready",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_screenshots_clear_callback_screenshot_ready",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_screenshots_clear_callback_screenshot_ready",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_screenshots_clear_callback_screenshot_requested",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_screenshots_clear_callback_screenshot_requested",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_screenshots_clear_callback_screenshot_requested",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_advertise_game",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_advertise_game",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_advertise_game",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_begin_auth_session",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_begin_auth_session",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_begin_auth_session",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_is_behind_nat",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_is_behind_nat",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_is_behind_nat",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_is_phone_identifying",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_is_phone_identifying",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_is_phone_identifying",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_is_phone_requiring_verification",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_is_phone_requiring_verification",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_is_phone_requiring_verification",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_is_phone_verified",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_is_phone_verified",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_is_phone_verified",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_is_two_factor_enabled",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_is_two_factor_enabled",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_is_two_factor_enabled",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_logged_on",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_logged_on",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_logged_on",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_set_duration_control_online_state",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_set_duration_control_online_state",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_set_duration_control_online_state",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_cancel_auth_ticket",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} auth_ticket_handle\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_cancel_auth_ticket",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_cancel_auth_ticket",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_decompress_voice",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_decompress_voice",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_decompress_voice",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_end_auth_session",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_end_auth_session",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_end_auth_session",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_get_auth_session_ticket",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_get_auth_session_ticket",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_get_auth_session_ticket",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_get_h_steam_user",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_get_h_steam_user",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_get_h_steam_user",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_get_player_steam_level",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_get_player_steam_level",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_get_player_steam_level",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_get_steam_id",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_get_steam_id",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_get_steam_id",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_get_user_data_folder",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {String}",
          "externalName": "__EXT_NATIVE__steam_user_get_user_data_folder",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_get_user_data_folder",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_decode_steam_id",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_decode_steam_id",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_decode_steam_id",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_start_voice_recording",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_start_voice_recording",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_start_voice_recording",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_stop_voice_recording",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_stop_voice_recording",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_stop_voice_recording",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_get_voice_optimal_sample_rate",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_get_voice_optimal_sample_rate",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_get_voice_optimal_sample_rate",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_get_available_voice",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_get_available_voice",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_get_available_voice",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_get_voice",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_get_voice",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_get_voice",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_request_encrypted_app_ticket",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_request_encrypted_app_ticket",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_request_encrypted_app_ticket",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_get_encrypted_app_ticket",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_get_encrypted_app_ticket",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_get_encrypted_app_ticket",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_get_game_badge_level",
          "argCount": 2,
          "args": [
            2,
            2
          ],
          "documentation": "@param {Real} series\r\n@param {Real} foil\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_get_game_badge_level",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_get_game_badge_level",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_request_auth_ticket_for_web_api",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_request_auth_ticket_for_web_api",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_request_auth_ticket_for_web_api",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_fetch_auth_ticket_for_web_api",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_fetch_auth_ticket_for_web_api",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_fetch_auth_ticket_for_web_api",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_get_duration_control",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_get_duration_control",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_get_duration_control",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_request_store_auth_url",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_request_store_auth_url",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_request_store_auth_url",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_get_market_eligibility",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_get_market_eligibility",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_get_market_eligibility",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_track_app_usage_event",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_track_app_usage_event",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_track_app_usage_event",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_user_has_license_for_app",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_user_has_license_for_app",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_user_has_license_for_app",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_set_callback_steam_servers_connected",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_set_callback_steam_servers_connected",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_set_callback_steam_servers_connected",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_clear_callback_steam_servers_connected",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_clear_callback_steam_servers_connected",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_clear_callback_steam_servers_connected",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_set_callback_steam_server_connect_failure",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_set_callback_steam_server_connect_failure",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_set_callback_steam_server_connect_failure",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_clear_callback_steam_server_connect_failure",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_clear_callback_steam_server_connect_failure",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_clear_callback_steam_server_connect_failure",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_set_callback_steam_servers_disconnected",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_set_callback_steam_servers_disconnected",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_set_callback_steam_servers_disconnected",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_clear_callback_steam_servers_disconnected",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_clear_callback_steam_servers_disconnected",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_clear_callback_steam_servers_disconnected",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_set_callback_client_game_server_deny",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_set_callback_client_game_server_deny",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_set_callback_client_game_server_deny",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_clear_callback_client_game_server_deny",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_clear_callback_client_game_server_deny",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_clear_callback_client_game_server_deny",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_set_callback_licenses_updated",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_set_callback_licenses_updated",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_set_callback_licenses_updated",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_clear_callback_licenses_updated",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_clear_callback_licenses_updated",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_clear_callback_licenses_updated",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_set_callback_microtxn_authorization_response",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_set_callback_microtxn_authorization_response",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_set_callback_microtxn_authorization_response",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_clear_callback_microtxn_authorization_response",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_clear_callback_microtxn_authorization_response",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_clear_callback_microtxn_authorization_response",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_set_callback_get_auth_session_ticket_response",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_set_callback_get_auth_session_ticket_response",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_set_callback_get_auth_session_ticket_response",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_clear_callback_get_auth_session_ticket_response",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_clear_callback_get_auth_session_ticket_response",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_clear_callback_get_auth_session_ticket_response",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_user_set_callback_validate_auth_ticket_response",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_set_callback_validate_auth_ticket_response",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_user_set_callback_validate_auth_ticket_response",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_user_clear_callback_validate_auth_ticket_response",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_user_clear_callback_validate_auth_ticket_response",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_user_clear_callback_validate_auth_ticket_response",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_overlay_needs_present",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_overlay_needs_present",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_overlay_needs_present",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_check_file_signature",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_check_file_signature",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_check_file_signature",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_get_api_call_failure_reason",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_api_call_failure_reason",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_get_api_call_failure_reason",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_get_api_call_result",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_api_call_result",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_get_api_call_result",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_set_callback_ip_country",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_set_callback_ip_country",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_set_callback_ip_country",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_clear_callback_ip_country",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_clear_callback_ip_country",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_clear_callback_ip_country",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_set_callback_low_battery_power",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_set_callback_low_battery_power",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_set_callback_low_battery_power",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_clear_callback_low_battery_power",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_clear_callback_low_battery_power",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_clear_callback_low_battery_power",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_set_callback_steam_api_call_completed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_set_callback_steam_api_call_completed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_set_callback_steam_api_call_completed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_clear_callback_steam_api_call_completed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_clear_callback_steam_api_call_completed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_clear_callback_steam_api_call_completed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_set_callback_app_resuming_from_suspend",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_set_callback_app_resuming_from_suspend",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_set_callback_app_resuming_from_suspend",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_clear_callback_app_resuming_from_suspend",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_clear_callback_app_resuming_from_suspend",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_clear_callback_app_resuming_from_suspend",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_set_callback_steam_shutdown",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_set_callback_steam_shutdown",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_set_callback_steam_shutdown",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_clear_callback_steam_shutdown",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_clear_callback_steam_shutdown",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_clear_callback_steam_shutdown",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_get_app_id",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_app_id",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_get_app_id",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_get_connected_universe",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_connected_universe",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_get_connected_universe",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_get_current_battery_power",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_current_battery_power",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_get_current_battery_power",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_get_entered_gamepad_text_input",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_entered_gamepad_text_input",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_get_entered_gamepad_text_input",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_get_entered_gamepad_text_length",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_entered_gamepad_text_length",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_get_entered_gamepad_text_length",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_get_image_rgba",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_image_rgba",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_get_image_rgba",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_get_image_size",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} image_handle\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_image_size",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_get_image_size",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_get_ipc_call_count",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_ipc_call_count",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_get_ipc_call_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_get_ip_country",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {String}",
          "externalName": "__EXT_NATIVE__steam_utils_get_ip_country",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_get_ip_country",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_get_seconds_since_app_active",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_seconds_since_app_active",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_get_seconds_since_app_active",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_get_seconds_since_computer_active",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_seconds_since_computer_active",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_get_seconds_since_computer_active",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_get_server_real_time",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_server_real_time",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_get_server_real_time",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_get_steam_ui_language",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {String}",
          "externalName": "__EXT_NATIVE__steam_utils_get_steam_ui_language",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_get_steam_ui_language",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_is_overlay_enabled",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_is_overlay_enabled",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_is_overlay_enabled",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_is_steam_in_big_picture_mode",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_is_steam_in_big_picture_mode",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_is_steam_in_big_picture_mode",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_is_steam_running_in_vr",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_is_steam_running_in_vr",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_is_steam_running_in_vr",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_is_steam_running_on_steam_deck",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_is_steam_running_on_steam_deck",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_is_steam_running_on_steam_deck",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_is_steam_china_launcher",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_is_steam_china_launcher",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_is_steam_china_launcher",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_get_ipv6_connectivity_state",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_get_ipv6_connectivity_state",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_get_ipv6_connectivity_state",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_is_running_under_proton",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_is_running_under_proton",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_is_running_under_proton",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_is_api_call_completed",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_is_api_call_completed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_is_api_call_completed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_init_filter_text",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_init_filter_text",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_init_filter_text",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_filter_text",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_filter_text",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_filter_text",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_is_vr_headset_streaming_enabled",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_is_vr_headset_streaming_enabled",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_is_vr_headset_streaming_enabled",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_set_overlay_notification_inset",
          "argCount": 2,
          "args": [
            2,
            2
          ],
          "documentation": "@param {Real} horizontal_inset\r\n@param {Real} vertical_inset\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_set_overlay_notification_inset",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_set_overlay_notification_inset",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_set_overlay_notification_position",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_set_overlay_notification_position",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_set_overlay_notification_position",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_set_vr_headset_streaming_enabled",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} enabled\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_set_vr_headset_streaming_enabled",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_set_vr_headset_streaming_enabled",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_show_gamepad_text_input",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_show_gamepad_text_input",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_show_gamepad_text_input",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_show_floating_gamepad_text_input",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_show_floating_gamepad_text_input",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_show_floating_gamepad_text_input",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_dismiss_floating_gamepad_text_input",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_dismiss_floating_gamepad_text_input",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_dismiss_floating_gamepad_text_input",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_dismiss_gamepad_text_input",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_dismiss_gamepad_text_input",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_dismiss_gamepad_text_input",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_start_vr_dashboard",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_start_vr_dashboard",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_start_vr_dashboard",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_set_game_launcher_mode",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} launcher_mode\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_set_game_launcher_mode",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_set_game_launcher_mode",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_set_callback_gamepad_text_input_dismissed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_set_callback_gamepad_text_input_dismissed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_set_callback_gamepad_text_input_dismissed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_clear_callback_gamepad_text_input_dismissed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_clear_callback_gamepad_text_input_dismissed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_clear_callback_gamepad_text_input_dismissed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_set_callback_floating_gamepad_text_input_dismissed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_set_callback_floating_gamepad_text_input_dismissed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_set_callback_floating_gamepad_text_input_dismissed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_clear_callback_floating_gamepad_text_input_dismissed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_clear_callback_floating_gamepad_text_input_dismissed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_clear_callback_floating_gamepad_text_input_dismissed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_utils_set_callback_warning_message",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_set_callback_warning_message",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_utils_set_callback_warning_message",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_utils_clear_callback_warning_message",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_utils_clear_callback_warning_message",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_utils_clear_callback_warning_message",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_add_app_dependency",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_add_app_dependency",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_add_app_dependency",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_add_dependency",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_add_dependency",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_add_dependency",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_add_excluded_tag",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_add_excluded_tag",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_add_excluded_tag",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_add_item_key_value_tag",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_add_item_key_value_tag",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_add_item_key_value_tag",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_add_item_preview_file",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_add_item_preview_file",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_add_item_preview_file",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_add_item_preview_video",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_add_item_preview_video",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_add_item_preview_video",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_add_item_to_favorites",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_add_item_to_favorites",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_add_item_to_favorites",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_add_required_key_value_tag",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_add_required_key_value_tag",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_add_required_key_value_tag",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_add_required_tag",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_add_required_tag",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_add_required_tag",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_add_required_tag_group",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_add_required_tag_group",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_add_required_tag_group",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_ugc_init_workshop_for_game_server",
          "argCount": 2,
          "args": [
            2,
            1
          ],
          "documentation": "@param {Real} workshop_depot_id\r\n@param {String} folder\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_init_workshop_for_game_server",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_ugc_init_workshop_for_game_server",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_create_item",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_create_item",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_create_item",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_create_query_all_ugc_request",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_create_query_all_ugc_request",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_create_query_all_ugc_request",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_create_query_ugc_details_request",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_create_query_ugc_details_request",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_create_query_ugc_details_request",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_create_query_user_ugc_request",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_create_query_user_ugc_request",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_create_query_user_ugc_request",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_delete_item",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_delete_item",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_delete_item",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_download_item",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_download_item",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_download_item",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_app_dependencies",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_app_dependencies",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_app_dependencies",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_item_download_info",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_item_download_info",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_item_download_info",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_item_install_info",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_item_install_info",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_item_install_info",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_item_state",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_item_state",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_item_state",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_item_update_progress",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_item_update_progress",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_item_update_progress",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_ugc_get_num_subscribed_items",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} include_locally_disabled\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_num_subscribed_items",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_ugc_get_num_subscribed_items",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_subscribed_items",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_subscribed_items",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_subscribed_items",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_ugc_get_num_downloaded_items",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_num_downloaded_items",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_ugc_get_num_downloaded_items",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_downloaded_items",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_downloaded_items",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_downloaded_items",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_mark_downloaded_item_as_unused",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_mark_downloaded_item_as_unused",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_mark_downloaded_item_as_unused",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_query_ugc_result",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_query_ugc_result",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_query_ugc_result",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_query_ugc_num_tags",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_query_ugc_num_tags",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_query_ugc_num_tags",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_query_ugc_tag",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_query_ugc_tag",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_query_ugc_tag",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_query_ugc_tag_display_name",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_query_ugc_tag_display_name",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_query_ugc_tag_display_name",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_query_ugc_preview_url",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_query_ugc_preview_url",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_query_ugc_preview_url",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_query_ugc_metadata",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_query_ugc_metadata",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_query_ugc_metadata",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_query_ugc_children",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_query_ugc_children",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_query_ugc_children",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_query_ugc_statistic",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_query_ugc_statistic",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_query_ugc_statistic",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_query_ugc_num_additional_previews",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_query_ugc_num_additional_previews",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_query_ugc_num_additional_previews",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_query_ugc_additional_preview",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_query_ugc_additional_preview",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_query_ugc_additional_preview",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_supported_game_version_data",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_supported_game_version_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_supported_game_version_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_query_ugc_num_key_value_tags",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_query_ugc_num_key_value_tags",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_query_ugc_num_key_value_tags",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_query_ugc_key_value_tag",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_query_ugc_key_value_tag",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_query_ugc_key_value_tag",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_query_ugc_content_descriptors",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_query_ugc_content_descriptors",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_query_ugc_content_descriptors",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_remove_app_dependency",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_remove_app_dependency",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_remove_app_dependency",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_remove_dependency",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_remove_dependency",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_remove_dependency",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_remove_item_from_favorites",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_remove_item_from_favorites",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_remove_item_from_favorites",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_remove_all_item_key_value_tags",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_remove_all_item_key_value_tags",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_remove_all_item_key_value_tags",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_remove_item_key_value_tags",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_remove_item_key_value_tags",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_remove_item_key_value_tags",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_remove_item_preview",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_remove_item_preview",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_remove_item_preview",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_add_content_descriptor",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_add_content_descriptor",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_add_content_descriptor",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_remove_content_descriptor",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_remove_content_descriptor",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_remove_content_descriptor",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_required_game_versions",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_required_game_versions",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_required_game_versions",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_send_query_ugc_request",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_send_query_ugc_request",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_send_query_ugc_request",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_release_query_ugc_request",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_release_query_ugc_request",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_release_query_ugc_request",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_callback_item_installed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_callback_item_installed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_callback_item_installed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_ugc_clear_callback_item_installed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_clear_callback_item_installed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_ugc_clear_callback_item_installed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_callback_download_item_result",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_callback_download_item_result",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_callback_download_item_result",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_ugc_clear_callback_download_item_result",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_clear_callback_download_item_result",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_ugc_clear_callback_download_item_result",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_allow_cached_response",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_allow_cached_response",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_allow_cached_response",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_cloud_file_name_filter",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_cloud_file_name_filter",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_cloud_file_name_filter",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_item_content",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_item_content",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_item_content",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_item_description",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_item_description",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_item_description",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_item_metadata",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_item_metadata",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_item_metadata",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_item_preview",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_item_preview",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_item_preview",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_item_tags",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_item_tags",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_item_tags",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_item_title",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_item_title",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_item_title",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_item_update_language",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_item_update_language",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_item_update_language",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_user_content_descriptor_preferences",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} max_descriptors\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_user_content_descriptor_preferences",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_user_content_descriptor_preferences",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_items_disabled_locally",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_items_disabled_locally",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_items_disabled_locally",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_item_visibility",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_item_visibility",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_item_visibility",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_language",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_language",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_language",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_match_any_tag",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_match_any_tag",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_match_any_tag",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_ranked_by_trend_days",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_ranked_by_trend_days",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_ranked_by_trend_days",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_return_additional_previews",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_return_additional_previews",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_return_additional_previews",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_return_children",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_return_children",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_return_children",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_return_key_value_tags",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_return_key_value_tags",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_return_key_value_tags",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_return_long_description",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_return_long_description",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_return_long_description",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_return_metadata",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_return_metadata",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_return_metadata",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_return_only_ids",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_return_only_ids",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_return_only_ids",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_return_playtime_stats",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_return_playtime_stats",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_return_playtime_stats",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_return_total_only",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_return_total_only",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_return_total_only",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_search_text",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_search_text",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_search_text",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_time_created_date_range",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_time_created_date_range",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_time_created_date_range",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_time_updated_date_range",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_time_updated_date_range",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_time_updated_date_range",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_admin_query",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_admin_query",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_admin_query",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_subscriptions_load_order",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_subscriptions_load_order",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_subscriptions_load_order",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_user_item_vote",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_user_item_vote",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_user_item_vote",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_user_item_vote",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_user_item_vote",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_user_item_vote",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_start_item_update",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_start_item_update",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_start_item_update",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_start_playtime_tracking",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_start_playtime_tracking",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_start_playtime_tracking",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_stop_playtime_tracking",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_stop_playtime_tracking",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_stop_playtime_tracking",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_stop_playtime_tracking_for_all_items",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_stop_playtime_tracking_for_all_items",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_stop_playtime_tracking_for_all_items",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_submit_item_update",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_submit_item_update",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_submit_item_update",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_subscribe_item",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_subscribe_item",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_subscribe_item",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_ugc_suspend_downloads",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} suspend\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_suspend_downloads",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_ugc_suspend_downloads",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_unsubscribe_item",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_unsubscribe_item",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_unsubscribe_item",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_set_callback_user_subscribed_items_list_changed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_set_callback_user_subscribed_items_list_changed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_set_callback_user_subscribed_items_list_changed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_ugc_clear_callback_user_subscribed_items_list_changed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_clear_callback_user_subscribed_items_list_changed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_ugc_clear_callback_user_subscribed_items_list_changed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_update_item_preview_file",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_update_item_preview_file",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_update_item_preview_file",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_update_item_preview_video",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_update_item_preview_video",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_update_item_preview_video",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_ugc_show_workshop_eula",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_show_workshop_eula",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_ugc_show_workshop_eula",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_workshop_eula_status",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_workshop_eula_status",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_workshop_eula_status",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_ugc_get_num_supported_game_versions",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_ugc_get_num_supported_game_versions",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_ugc_get_num_supported_game_versions",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_activate_action_set",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_activate_action_set",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_activate_action_set",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_activate_action_set_layer",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_activate_action_set_layer",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_activate_action_set_layer",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_deactivate_action_set_layer",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_deactivate_action_set_layer",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_deactivate_action_set_layer",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_deactivate_all_action_set_layers",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_deactivate_all_action_set_layers",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_deactivate_all_action_set_layers",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_active_action_set_layers",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_active_action_set_layers",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_active_action_set_layers",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_action_set_handle",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} action_set_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_action_set_handle",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_action_set_handle",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_analog_action_data",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_analog_action_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_analog_action_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_analog_action_handle",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} action_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_analog_action_handle",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_analog_action_handle",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_analog_action_origins",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_analog_action_origins",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_analog_action_origins",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_glyph_png_for_action_origin",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_glyph_png_for_action_origin",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_glyph_png_for_action_origin",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_glyph_svg_for_action_origin",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_glyph_svg_for_action_origin",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_glyph_svg_for_action_origin",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_connected_controllers",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_connected_controllers",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_connected_controllers",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_controller_for_gamepad_index",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} index\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_controller_for_gamepad_index",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_controller_for_gamepad_index",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_current_action_set",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_current_action_set",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_current_action_set",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_digital_action_data",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_digital_action_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_digital_action_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_digital_action_handle",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} action_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_digital_action_handle",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_digital_action_handle",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_digital_action_origins",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_digital_action_origins",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_digital_action_origins",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_gamepad_index_for_controller",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_gamepad_index_for_controller",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_gamepad_index_for_controller",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_input_type_for_handle",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_input_type_for_handle",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_input_type_for_handle",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_motion_data",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_motion_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_motion_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_string_for_action_origin",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_string_for_action_origin",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_string_for_action_origin",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_string_for_digital_action_name",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_string_for_digital_action_name",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_string_for_digital_action_name",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_string_for_analog_action_name",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_string_for_analog_action_name",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_string_for_analog_action_name",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_glyph_for_action_origin_legacy",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_glyph_for_action_origin_legacy",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_glyph_for_action_origin_legacy",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_string_for_xbox_origin",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_string_for_xbox_origin",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_string_for_xbox_origin",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_glyph_for_xbox_origin",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_glyph_for_xbox_origin",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_glyph_for_xbox_origin",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_input_set_input_action_manifest_file_path",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} path\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_set_input_action_manifest_file_path",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_input_set_input_action_manifest_file_path",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_session_input_configuration_settings",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_session_input_configuration_settings",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_session_input_configuration_settings",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_input_wait_for_data",
          "argCount": 2,
          "args": [
            2,
            2
          ],
          "documentation": "@param {Real} wait_forever\r\n@param {Real} timeout_ms\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_wait_for_data",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_input_wait_for_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_input_new_data_available",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_new_data_available",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_input_new_data_available",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_input_init",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} explicitly_call_run_frame\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_init",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_input_init",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_input_run_frame",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_run_frame",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_input_run_frame",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_set_dualsense_trigger_effect",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_set_dualsense_trigger_effect",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_set_dualsense_trigger_effect",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_set_led_color",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_set_led_color",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_set_led_color",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_show_binding_panel",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_show_binding_panel",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_show_binding_panel",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_input_shutdown",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_shutdown",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_input_shutdown",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_stop_analog_action_momentum",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_stop_analog_action_momentum",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_stop_analog_action_momentum",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_trigger_vibration",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_trigger_vibration",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_trigger_vibration",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_trigger_vibration_extended",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_trigger_vibration_extended",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_trigger_vibration_extended",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_trigger_simple_haptic_event",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_trigger_simple_haptic_event",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_trigger_simple_haptic_event",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_trigger_haptic_pulse_legacy",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_trigger_haptic_pulse_legacy",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_trigger_haptic_pulse_legacy",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_trigger_repeated_haptic_pulse_legacy",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_trigger_repeated_haptic_pulse_legacy",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_trigger_repeated_haptic_pulse_legacy",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_action_origin_from_xbox_origin",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_action_origin_from_xbox_origin",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_action_origin_from_xbox_origin",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_translate_action_origin",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_translate_action_origin",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_translate_action_origin",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_device_binding_revision",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_device_binding_revision",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_device_binding_revision",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_get_remote_play_session_id",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_get_remote_play_session_id",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_get_remote_play_session_id",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_set_callback_device_connected",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_set_callback_device_connected",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_set_callback_device_connected",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_input_clear_callback_device_connected",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_clear_callback_device_connected",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_input_clear_callback_device_connected",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_set_callback_device_disconnected",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_set_callback_device_disconnected",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_set_callback_device_disconnected",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_input_clear_callback_device_disconnected",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_clear_callback_device_disconnected",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_input_clear_callback_device_disconnected",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_set_callback_configuration_loaded",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_set_callback_configuration_loaded",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_set_callback_configuration_loaded",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_input_clear_callback_configuration_loaded",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_clear_callback_configuration_loaded",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_input_clear_callback_configuration_loaded",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_set_callback_gamepad_slot_change",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_set_callback_gamepad_slot_change",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_set_callback_gamepad_slot_change",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_input_clear_callback_gamepad_slot_change",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_clear_callback_gamepad_slot_change",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_input_clear_callback_gamepad_slot_change",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_input_set_callback_action_event",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_set_callback_action_event",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_input_set_callback_action_event",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_input_clear_callback_action_event",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_input_clear_callback_action_event",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_input_clear_callback_action_event",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_get_stat_int",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} stat_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_get_stat_int",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_get_stat_int",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_get_stat_float",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} stat_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_get_stat_float",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_get_stat_float",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_set_stat_int",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {String} stat_name\r\n@param {Real} data\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_set_stat_int",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_set_stat_int",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_set_stat_float",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {String} stat_name\r\n@param {Real} data\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_set_stat_float",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_set_stat_float",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_update_avg_rate_stat",
          "argCount": 3,
          "args": [
            1,
            2,
            2
          ],
          "documentation": "@param {String} stat_name\r\n@param {Real} count_this_session\r\n@param {Real} session_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_update_avg_rate_stat",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_update_avg_rate_stat",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_get_achievement",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} achievement_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_get_achievement",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_get_achievement",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_set_achievement",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} achievement_name\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_set_achievement",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_set_achievement",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_clear_achievement",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} achievement_name\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_clear_achievement",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_clear_achievement",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_achievement_and_unlock_time",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} achievement_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_achievement_and_unlock_time",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_achievement_and_unlock_time",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_store_stats",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_store_stats",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_store_stats",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_achievement_icon",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} achievement_name\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_achievement_icon",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_achievement_icon",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_achievement_display_attribute",
          "argCount": 2,
          "args": [
            1,
            1
          ],
          "documentation": "@param {String} achievement_name\r\n@param {String} key\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_userstats_achievement_display_attribute",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_achievement_display_attribute",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_indicate_achievement_progress",
          "argCount": 3,
          "args": [
            1,
            2,
            2
          ],
          "documentation": "@param {String} achievement_name\r\n@param {Real} cur_progress\r\n@param {Real} max_progress\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_indicate_achievement_progress",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_indicate_achievement_progress",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_num_achievements",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_num_achievements",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_num_achievements",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_achievement_name",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} index\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_userstats_achievement_name",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_achievement_name",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_request_user_stats",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_request_user_stats",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_request_user_stats",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_user_stat_int",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_user_stat_int",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_user_stat_int",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_user_stat_float",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_user_stat_float",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_user_stat_float",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_user_achievement",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_user_achievement",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_user_achievement",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_user_achievement_and_unlock_time",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_user_achievement_and_unlock_time",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_user_achievement_and_unlock_time",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_reset_all_stats",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} achievements_too\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_reset_all_stats",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_reset_all_stats",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_find_or_create_leaderboard",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_find_or_create_leaderboard",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_find_or_create_leaderboard",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_find_leaderboard",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_find_leaderboard",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_find_leaderboard",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_leaderboard_name",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_userstats_leaderboard_name",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_leaderboard_name",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_leaderboard_entry_count",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_leaderboard_entry_count",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_leaderboard_entry_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_leaderboard_sort_method",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_leaderboard_sort_method",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_leaderboard_sort_method",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_leaderboard_display_type",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_leaderboard_display_type",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_leaderboard_display_type",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_download_leaderboard_entries",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_download_leaderboard_entries",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_download_leaderboard_entries",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_download_leaderboard_entries_for_users",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_download_leaderboard_entries_for_users",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_download_leaderboard_entries_for_users",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_downloaded_leaderboard_entry",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_downloaded_leaderboard_entry",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_downloaded_leaderboard_entry",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_upload_leaderboard_score",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_upload_leaderboard_score",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_upload_leaderboard_score",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_attach_leaderboard_ugc",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_attach_leaderboard_ugc",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_attach_leaderboard_ugc",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_number_of_current_players",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_number_of_current_players",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_number_of_current_players",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_request_global_achievement_percentages",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_request_global_achievement_percentages",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_request_global_achievement_percentages",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_most_achieved_achievement_info",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_most_achieved_achievement_info",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_most_achieved_achievement_info",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_next_most_achieved_achievement_info",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} iterator_prev\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_next_most_achieved_achievement_info",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_next_most_achieved_achievement_info",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_achievement_achieved_percent",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} achievement_name\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_achievement_achieved_percent",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_achievement_achieved_percent",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_request_global_stats",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_request_global_stats",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_request_global_stats",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_global_stat_int64",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} stat_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_global_stat_int64",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_global_stat_int64",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_global_stat_double",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} stat_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_global_stat_double",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_global_stat_double",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_global_stat_history_int64",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} stat_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_global_stat_history_int64",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_global_stat_history_int64",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_global_stat_history_double",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} stat_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_global_stat_history_double",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_global_stat_history_double",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_achievement_progress_int",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} achievement_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_achievement_progress_int",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_achievement_progress_int",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_achievement_progress_float",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} achievement_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_achievement_progress_float",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_achievement_progress_float",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_set_callback_user_stats_received",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_set_callback_user_stats_received",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_set_callback_user_stats_received",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_clear_callback_user_stats_received",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_clear_callback_user_stats_received",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_clear_callback_user_stats_received",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_set_callback_user_stats_stored",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_set_callback_user_stats_stored",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_set_callback_user_stats_stored",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_clear_callback_user_stats_stored",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_clear_callback_user_stats_stored",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_clear_callback_user_stats_stored",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_set_callback_user_achievement_stored",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_set_callback_user_achievement_stored",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_set_callback_user_achievement_stored",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_clear_callback_user_achievement_stored",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_clear_callback_user_achievement_stored",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_clear_callback_user_achievement_stored",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_set_callback_user_achievement_icon_fetched",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_set_callback_user_achievement_icon_fetched",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_set_callback_user_achievement_icon_fetched",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_clear_callback_user_achievement_icon_fetched",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_clear_callback_user_achievement_icon_fetched",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_clear_callback_user_achievement_icon_fetched",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_userstats_set_callback_user_stats_unloaded",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_set_callback_user_stats_unloaded",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_userstats_set_callback_user_stats_unloaded",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_userstats_clear_callback_user_stats_unloaded",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_userstats_clear_callback_user_stats_unloaded",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_userstats_clear_callback_user_stats_unloaded",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_music_is_enabled",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_music_is_enabled",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_music_is_enabled",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_music_is_playing",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_music_is_playing",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_music_is_playing",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_music_get_playback_status",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_music_get_playback_status",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_music_get_playback_status",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_music_play",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_music_play",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_music_play",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_music_pause",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_music_pause",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_music_pause",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_music_play_previous",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_music_play_previous",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_music_play_previous",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_music_play_next",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_music_play_next",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_music_play_next",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_music_set_volume",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} volume\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_music_set_volume",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_music_set_volume",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_music_get_volume",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_music_get_volume",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_music_get_volume",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_music_set_callback_playback_status_has_changed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_music_set_callback_playback_status_has_changed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_music_set_callback_playback_status_has_changed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_music_clear_callback_playback_status_has_changed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_music_clear_callback_playback_status_has_changed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_music_clear_callback_playback_status_has_changed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_music_set_callback_volume_has_changed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_music_set_callback_volume_has_changed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_music_set_callback_volume_has_changed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_music_clear_callback_volume_has_changed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_music_clear_callback_volume_has_changed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_music_clear_callback_volume_has_changed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_timeline_set_timeline_tooltip",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {String} description\r\n@param {Real} time_delta_seconds\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_set_timeline_tooltip",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_timeline_set_timeline_tooltip",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_timeline_clear_timeline_tooltip",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} time_delta_seconds\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_clear_timeline_tooltip",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_timeline_clear_timeline_tooltip",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_timeline_add_instantaneous_timeline_event",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_add_instantaneous_timeline_event",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_timeline_add_instantaneous_timeline_event",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_timeline_add_range_timeline_event",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_add_range_timeline_event",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_timeline_add_range_timeline_event",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_timeline_start_range_timeline_event",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_start_range_timeline_event",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_timeline_start_range_timeline_event",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_timeline_update_range_timeline_event",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_update_range_timeline_event",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_timeline_update_range_timeline_event",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_timeline_end_range_timeline_event",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_end_range_timeline_event",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_timeline_end_range_timeline_event",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_timeline_remove_timeline_event",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_remove_timeline_event",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_timeline_remove_timeline_event",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_timeline_does_event_recording_exist",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_does_event_recording_exist",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_timeline_does_event_recording_exist",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_timeline_start_game_phase",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_start_game_phase",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_timeline_start_game_phase",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_timeline_end_game_phase",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_end_game_phase",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_timeline_end_game_phase",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_timeline_set_game_phase_id",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} phase_id\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_set_game_phase_id",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_timeline_set_game_phase_id",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_timeline_does_game_phase_recording_exist",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_does_game_phase_recording_exist",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_timeline_does_game_phase_recording_exist",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_timeline_add_game_phase_tag",
          "argCount": 4,
          "args": [
            1,
            1,
            1,
            2
          ],
          "documentation": "@param {String} tag_name\r\n@param {String} tag_icon\r\n@param {String} tag_group\r\n@param {Real} priority\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_add_game_phase_tag",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_timeline_add_game_phase_tag",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_timeline_set_game_phase_attribute",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} attribute_group\r\n@param {String} attribute_value\r\n@param {Real} priority\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_set_game_phase_attribute",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_timeline_set_game_phase_attribute",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_timeline_set_timeline_game_mode",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_set_timeline_game_mode",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_timeline_set_timeline_game_mode",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_timeline_open_overlay_to_game_phase",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} phase_id\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_open_overlay_to_game_phase",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_timeline_open_overlay_to_game_phase",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_timeline_open_overlay_to_timeline_event",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_timeline_open_overlay_to_timeline_event",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_timeline_open_overlay_to_timeline_event",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_add_promo_item",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_add_promo_item",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_add_promo_item",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_add_promo_items",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_add_promo_items",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_add_promo_items",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_check_result_steam_id",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_check_result_steam_id",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_check_result_steam_id",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_consume_item",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_consume_item",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_consume_item",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_deserialize_result",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_deserialize_result",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_deserialize_result",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_inventory_destroy_result",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} result_handle\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_destroy_result",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_inventory_destroy_result",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_exchange_items",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_exchange_items",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_exchange_items",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_generate_items",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_generate_items",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_generate_items",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_inventory_get_all_items",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_all_items",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_inventory_get_all_items",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_get_result_items",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} result_handle\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_result_items",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_get_result_items",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_get_result_status",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} result_handle\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_result_status",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_get_result_status",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_inventory_get_result_timestamp",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} result_handle\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_result_timestamp",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_inventory_get_result_timestamp",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_request_eligible_promo_item_definition_ids",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_request_eligible_promo_item_definition_ids",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_request_eligible_promo_item_definition_ids",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_get_eligible_promo_item_definition_ids",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} max_item_defs\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_eligible_promo_item_definition_ids",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_get_eligible_promo_item_definition_ids",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_inventory_load_item_definitions",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_load_item_definitions",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_inventory_load_item_definitions",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_get_item_definition_ids",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} max_item_defs\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_item_definition_ids",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_get_item_definition_ids",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_get_items_by_id",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_items_by_id",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_get_items_by_id",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_serialize_result",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_serialize_result",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_serialize_result",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_get_result_item_property_keys_array",
          "argCount": 4,
          "args": [
            2,
            2,
            1,
            2
          ],
          "documentation": "@param {Real} result_handle\r\n@param {Real} item_index\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_result_item_property_keys_array",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_get_result_item_property_keys_array",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_get_result_item_property",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_result_item_property",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_get_result_item_property",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_start_purchase",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_start_purchase",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_start_purchase",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_request_prices",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_request_prices",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_request_prices",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_inventory_get_num_items_with_prices",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_num_items_with_prices",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_inventory_get_num_items_with_prices",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_get_items_with_prices",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_items_with_prices",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_get_items_with_prices",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_start_update_properties",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_start_update_properties",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_start_update_properties",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_remove_property",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_remove_property",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_remove_property",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_set_property_string",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_set_property_string",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_set_property_string",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_set_property_bool",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_set_property_bool",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_set_property_bool",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_set_property_int64",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_set_property_int64",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_set_property_int64",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_set_property_float",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_set_property_float",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_set_property_float",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_submit_update_properties",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_submit_update_properties",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_submit_update_properties",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_transfer_item_quantity",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_transfer_item_quantity",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_transfer_item_quantity",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_trigger_item_drop",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_trigger_item_drop",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_trigger_item_drop",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_grant_promo_items",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_grant_promo_items",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_grant_promo_items",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_get_item_definition_property",
          "argCount": 4,
          "args": [
            2,
            1,
            1,
            2
          ],
          "documentation": "@param {Real} item_def_id\r\n@param {String} property_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_item_definition_property",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_get_item_definition_property",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_get_item_definition_property_keys",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} item_def_id\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_item_definition_property_keys",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_get_item_definition_property_keys",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_get_item_price",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} item_def_id\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_get_item_price",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_get_item_price",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_set_callback_result_ready",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_set_callback_result_ready",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_set_callback_result_ready",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_inventory_clear_callback_result_ready",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_clear_callback_result_ready",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_inventory_clear_callback_result_ready",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_set_callback_full_update",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_set_callback_full_update",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_set_callback_full_update",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_inventory_clear_callback_full_update",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_clear_callback_full_update",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_inventory_clear_callback_full_update",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_inventory_set_callback_definition_update",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_set_callback_definition_update",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_inventory_set_callback_definition_update",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_inventory_clear_callback_definition_update",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_inventory_clear_callback_definition_update",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_inventory_clear_callback_definition_update",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_set_callback_published_file_subscribed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_set_callback_published_file_subscribed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_set_callback_published_file_subscribed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_clear_callback_published_file_subscribed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_clear_callback_published_file_subscribed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_clear_callback_published_file_subscribed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_set_callback_published_file_unsubscribed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_set_callback_published_file_unsubscribed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_set_callback_published_file_unsubscribed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_clear_callback_published_file_unsubscribed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_clear_callback_published_file_unsubscribed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_clear_callback_published_file_unsubscribed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_set_callback_local_file_change",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_set_callback_local_file_change",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_set_callback_local_file_change",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_clear_callback_local_file_change",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_clear_callback_local_file_change",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_clear_callback_local_file_change",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_get_local_file_change_count",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_get_local_file_change_count",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_get_local_file_change_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_get_local_file_change",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} index\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_get_local_file_change",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_get_local_file_change",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_is_cloud_enabled_for_account",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_is_cloud_enabled_for_account",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_is_cloud_enabled_for_account",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_is_cloud_enabled_for_app",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_is_cloud_enabled_for_app",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_is_cloud_enabled_for_app",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_set_cloud_enabled_for_app",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} enabled\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_set_cloud_enabled_for_app",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_set_cloud_enabled_for_app",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_file_write",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_file_write",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_file_write",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_file_write_async",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_file_write_async",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_file_write_async",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_file_read",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_file_read",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_file_read",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_file_delete",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} file_name\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_file_delete",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_file_delete",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_file_exists",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} file_name\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_file_exists",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_file_exists",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_file_persisted",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} file_name\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_file_persisted",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_file_persisted",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_get_file_size",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} file_name\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_get_file_size",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_get_file_size",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_get_file_timestamp",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} file_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_get_file_timestamp",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_get_file_timestamp",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_get_file_count",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_get_file_count",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_get_file_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_get_file_name_and_size",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} index\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_get_file_name_and_size",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_get_file_name_and_size",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_get_quota",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_get_quota",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_get_quota",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_set_sync_platforms",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_set_sync_platforms",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_set_sync_platforms",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_get_sync_platforms",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} file_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_get_sync_platforms",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_get_sync_platforms",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_file_forget",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} file_name\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_file_forget",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_file_forget",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_file_write_stream_open",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} file_name\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_file_write_stream_open",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_file_write_stream_open",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_file_write_stream_write_chunk",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_file_write_stream_write_chunk",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_file_write_stream_write_chunk",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_file_write_stream_close",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_file_write_stream_close",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_file_write_stream_close",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_file_write_stream_cancel",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_file_write_stream_cancel",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_file_write_stream_cancel",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_storage_get_cached_ugc_count",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_get_cached_ugc_count",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_storage_get_cached_ugc_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_get_cached_ugc_handle",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} index\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_get_cached_ugc_handle",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_get_cached_ugc_handle",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_get_ugc_details",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_get_ugc_details",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_get_ugc_details",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_ugc_read",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_ugc_read",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_ugc_read",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_file_share",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_file_share",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_file_share",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_ugc_download",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_ugc_download",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_ugc_download",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_storage_ugc_download_to_location",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_storage_ugc_download_to_location",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_storage_ugc_download_to_location",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_set_callback_lobby_data_update",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_set_callback_lobby_data_update",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_set_callback_lobby_data_update",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_matchmaking_clear_callback_lobby_data_update",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_clear_callback_lobby_data_update",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_matchmaking_clear_callback_lobby_data_update",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_set_callback_lobby_chat_update",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_set_callback_lobby_chat_update",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_set_callback_lobby_chat_update",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_matchmaking_clear_callback_lobby_chat_update",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_clear_callback_lobby_chat_update",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_matchmaking_clear_callback_lobby_chat_update",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_set_callback_lobby_chat_msg",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_set_callback_lobby_chat_msg",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_set_callback_lobby_chat_msg",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_matchmaking_clear_callback_lobby_chat_msg",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_clear_callback_lobby_chat_msg",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_matchmaking_clear_callback_lobby_chat_msg",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_set_callback_lobby_game_created",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_set_callback_lobby_game_created",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_set_callback_lobby_game_created",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_matchmaking_clear_callback_lobby_game_created",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_clear_callback_lobby_game_created",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_matchmaking_clear_callback_lobby_game_created",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_set_callback_lobby_invite",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_set_callback_lobby_invite",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_set_callback_lobby_invite",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_matchmaking_clear_callback_lobby_invite",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_clear_callback_lobby_invite",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_matchmaking_clear_callback_lobby_invite",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_create_lobby",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_create_lobby",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_create_lobby",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_join_lobby",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_join_lobby",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_join_lobby",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_request_lobby_list",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_request_lobby_list",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_request_lobby_list",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_add_request_lobby_list_string_filter",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_add_request_lobby_list_string_filter",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_add_request_lobby_list_string_filter",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_add_request_lobby_list_numerical_filter",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_add_request_lobby_list_numerical_filter",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_add_request_lobby_list_numerical_filter",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_matchmaking_add_request_lobby_list_near_value_filter",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {String} key\r\n@param {Real} value\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_add_request_lobby_list_near_value_filter",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_matchmaking_add_request_lobby_list_near_value_filter",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_add_request_lobby_list_distance_filter",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_add_request_lobby_list_distance_filter",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_add_request_lobby_list_distance_filter",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_matchmaking_add_request_lobby_list_result_count_filter",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} max_results\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_add_request_lobby_list_result_count_filter",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_matchmaking_add_request_lobby_list_result_count_filter",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_add_request_lobby_list_compatible_members_filter",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_add_request_lobby_list_compatible_members_filter",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_add_request_lobby_list_compatible_members_filter",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_get_lobby_by_index",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} index\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_get_lobby_by_index",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_get_lobby_by_index",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_leave_lobby",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_leave_lobby",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_leave_lobby",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_set_lobby_owner",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_set_lobby_owner",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_set_lobby_owner",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_get_lobby_owner",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_get_lobby_owner",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_get_lobby_owner",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_get_num_lobby_members",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_get_num_lobby_members",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_get_num_lobby_members",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_get_lobby_member_by_index",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_get_lobby_member_by_index",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_get_lobby_member_by_index",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_set_lobby_data",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_set_lobby_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_set_lobby_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_get_lobby_data",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_get_lobby_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_get_lobby_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_delete_lobby_data",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_delete_lobby_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_delete_lobby_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_get_lobby_data_count",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_get_lobby_data_count",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_get_lobby_data_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_get_lobby_data_by_index",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_get_lobby_data_by_index",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_get_lobby_data_by_index",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_set_lobby_member_data",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_set_lobby_member_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_set_lobby_member_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_get_lobby_member_data",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_get_lobby_member_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_get_lobby_member_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_send_lobby_chat_msg",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_send_lobby_chat_msg",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_send_lobby_chat_msg",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_get_lobby_chat_entry",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_get_lobby_chat_entry",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_get_lobby_chat_entry",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_matchmaking_add_request_lobby_list_filter_slots_available",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} slots_available\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_add_request_lobby_list_filter_slots_available",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_matchmaking_add_request_lobby_list_filter_slots_available",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_request_lobby_data",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_request_lobby_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_request_lobby_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_set_lobby_joinable",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_set_lobby_joinable",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_set_lobby_joinable",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_set_lobby_member_limit",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_set_lobby_member_limit",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_set_lobby_member_limit",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_get_lobby_member_limit",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_get_lobby_member_limit",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_get_lobby_member_limit",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_set_lobby_type",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_set_lobby_type",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_set_lobby_type",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_invite_user_to_lobby",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_invite_user_to_lobby",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_invite_user_to_lobby",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_set_lobby_game_server",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_set_lobby_game_server",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_set_lobby_game_server",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_set_linked_lobby",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_set_linked_lobby",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_set_linked_lobby",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_get_lobby_game_server",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_get_lobby_game_server",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_get_lobby_game_server",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_matchmaking_get_favorite_game_count",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_get_favorite_game_count",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_matchmaking_get_favorite_game_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_matchmaking_get_favorite_game",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} index\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_get_favorite_game",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_matchmaking_get_favorite_game",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_matchmaking_add_favorite_game",
          "argCount": 6,
          "args": [
            2,
            2,
            2,
            2,
            2,
            2
          ],
          "documentation": "@param {Real} app_id\r\n@param {Real} ip\r\n@param {Real} conn_port\r\n@param {Real} query_port\r\n@param {Real} flags\r\n@param {Real} last_played_time\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_add_favorite_game",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_matchmaking_add_favorite_game",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_matchmaking_remove_favorite_game",
          "argCount": 5,
          "args": [
            2,
            2,
            2,
            2,
            2
          ],
          "documentation": "@param {Real} app_id\r\n@param {Real} ip\r\n@param {Real} conn_port\r\n@param {Real} query_port\r\n@param {Real} flags\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_matchmaking_remove_favorite_game",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_matchmaking_remove_favorite_game",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_messages_set_callback_session_request",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_messages_set_callback_session_request",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_messages_set_callback_session_request",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_messages_clear_callback_session_request",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_messages_clear_callback_session_request",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_messages_clear_callback_session_request",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_messages_set_callback_session_failed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_messages_set_callback_session_failed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_messages_set_callback_session_failed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_messages_clear_callback_session_failed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_messages_clear_callback_session_failed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_messages_clear_callback_session_failed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_messages_send_message_to_user",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_messages_send_message_to_user",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_messages_send_message_to_user",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_messages_receive_messages_on_channel",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_messages_receive_messages_on_channel",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_messages_receive_messages_on_channel",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_messages_receive_message_on_channel",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_messages_receive_message_on_channel",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_messages_receive_message_on_channel",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_messages_discard_held_message",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} local_channel\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_messages_discard_held_message",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_messages_discard_held_message",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_messages_get_last_message_steam_id",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_messages_get_last_message_steam_id",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_messages_get_last_message_steam_id",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_messages_get_last_message_size",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_messages_get_last_message_size",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_messages_get_last_message_size",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_messages_accept_session_with_user",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_messages_accept_session_with_user",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_messages_accept_session_with_user",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_messages_close_session_with_user",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_messages_close_session_with_user",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_messages_close_session_with_user",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_messages_close_channel_with_user",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_messages_close_channel_with_user",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_messages_close_channel_with_user",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_set_callback_connection_status_changed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_set_callback_connection_status_changed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_set_callback_connection_status_changed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_sockets_clear_callback_connection_status_changed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_clear_callback_connection_status_changed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_sockets_clear_callback_connection_status_changed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_create_listen_socket_ip",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_create_listen_socket_ip",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_create_listen_socket_ip",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_sockets_close_listen_socket",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} listen_socket\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_close_listen_socket",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_sockets_close_listen_socket",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_connect_by_ip_address",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_connect_by_ip_address",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_connect_by_ip_address",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_accept_connection",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} conn\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_accept_connection",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_accept_connection",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_close_connection",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_close_connection",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_close_connection",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_set_connection_user_data",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_set_connection_user_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_set_connection_user_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_get_connection_user_data",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} conn\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_get_connection_user_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_get_connection_user_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_sockets_set_connection_name",
          "argCount": 2,
          "args": [
            2,
            1
          ],
          "documentation": "@param {Real} conn\r\n@param {String} name\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_set_connection_name",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_sockets_set_connection_name",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_sockets_get_connection_name",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} conn\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_get_connection_name",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_sockets_get_connection_name",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_send_message_to_connection",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_send_message_to_connection",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_send_message_to_connection",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_send_messages",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_send_messages",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_send_messages",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_configure_connection_lanes",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_configure_connection_lanes",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_configure_connection_lanes",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_get_connection_real_time_status",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_get_connection_real_time_status",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_get_connection_real_time_status",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_flush_messages_on_connection",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} conn\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_flush_messages_on_connection",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_flush_messages_on_connection",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_receive_messages_on_connection",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_receive_messages_on_connection",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_receive_messages_on_connection",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_get_connection_info",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} conn\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_get_connection_info",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_get_connection_info",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_sockets_get_detailed_connection_status",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} conn\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_get_detailed_connection_status",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_sockets_get_detailed_connection_status",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_sockets_run_callbacks",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_run_callbacks",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_sockets_run_callbacks",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_create_socket_pair",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} use_network_loopback\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_create_socket_pair",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_create_socket_pair",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_create_listen_socket_p2p",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_create_listen_socket_p2p",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_create_listen_socket_p2p",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_connect_p2p",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_connect_p2p",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_connect_p2p",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_init_authentication",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_init_authentication",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_init_authentication",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_get_authentication_status",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_get_authentication_status",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_get_authentication_status",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_get_identity",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_get_identity",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_get_identity",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_sockets_get_listen_socket_address",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} listen_socket\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_get_listen_socket_address",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_sockets_get_listen_socket_address",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_sockets_create_poll_group",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_create_poll_group",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_sockets_create_poll_group",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_sockets_destroy_poll_group",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} poll_group\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_destroy_poll_group",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_sockets_destroy_poll_group",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_sockets_set_connection_poll_group",
          "argCount": 2,
          "args": [
            2,
            2
          ],
          "documentation": "@param {Real} conn\r\n@param {Real} poll_group\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_set_connection_poll_group",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_sockets_set_connection_poll_group",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_sockets_receive_messages_on_poll_group",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_sockets_receive_messages_on_poll_group",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_sockets_receive_messages_on_poll_group",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_init_relay_network_access",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_init_relay_network_access",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_init_relay_network_access",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_get_relay_network_status",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_get_relay_network_status",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_get_relay_network_status",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_set_callback_relay_network_status_changed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_set_callback_relay_network_status_changed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_set_callback_relay_network_status_changed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_utils_clear_callback_relay_network_status_changed",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_clear_callback_relay_network_status_changed",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_utils_clear_callback_relay_network_status_changed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_get_local_ping_location",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_get_local_ping_location",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_get_local_ping_location",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_utils_estimate_ping_time_between_two_locations",
          "argCount": 2,
          "args": [
            1,
            1
          ],
          "documentation": "@param {String} location1\n@param {String} location2\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_estimate_ping_time_between_two_locations",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_utils_estimate_ping_time_between_two_locations",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_utils_estimate_ping_time_from_local_host",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} location\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_estimate_ping_time_from_local_host",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_utils_estimate_ping_time_from_local_host",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_utils_check_ping_data_up_to_date",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} max_age_seconds\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_check_ping_data_up_to_date",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_utils_check_ping_data_up_to_date",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_utils_get_pop_count",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_get_pop_count",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_utils_get_pop_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_get_pop_list",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_get_pop_list",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_get_pop_list",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_get_ping_to_data_center",
          "argCount": 3,
          "args": [
            1,
            1,
            2
          ],
          "documentation": "@param {String} pop\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_get_ping_to_data_center",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_get_ping_to_data_center",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_networking_utils_get_direct_ping_to_pop",
          "argCount": 1,
          "args": [
            1
          ],
          "documentation": "@param {String} pop\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_get_direct_ping_to_pop",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_networking_utils_get_direct_ping_to_pop",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_set_global_config_value_int32",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_set_global_config_value_int32",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_set_global_config_value_int32",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_set_global_config_value_float",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_set_global_config_value_float",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_set_global_config_value_float",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_set_global_config_value_string",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_set_global_config_value_string",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_set_global_config_value_string",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_reset_global_config_value",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_reset_global_config_value",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_reset_global_config_value",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_set_connection_config_value_int32",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_set_connection_config_value_int32",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_set_connection_config_value_int32",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_set_connection_config_value_float",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_set_connection_config_value_float",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_set_connection_config_value_float",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_set_connection_config_value_string",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_set_connection_config_value_string",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_set_connection_config_value_string",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_get_config_value",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_get_config_value",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_get_config_value",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_networking_utils_get_config_value_info",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_networking_utils_get_config_value_info",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_networking_utils_get_config_value_info",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_set_callback_reservation_notification",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_set_callback_reservation_notification",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_set_callback_reservation_notification",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_parties_clear_callback_reservation_notification",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_clear_callback_reservation_notification",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_parties_clear_callback_reservation_notification",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_set_callback_available_beacon_locations_updated",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_set_callback_available_beacon_locations_updated",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_set_callback_available_beacon_locations_updated",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_parties_clear_callback_available_beacon_locations_updated",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_clear_callback_available_beacon_locations_updated",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_parties_clear_callback_available_beacon_locations_updated",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_set_callback_active_beacons_updated",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_set_callback_active_beacons_updated",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_set_callback_active_beacons_updated",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_parties_clear_callback_active_beacons_updated",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_clear_callback_active_beacons_updated",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_parties_clear_callback_active_beacons_updated",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_get_num_available_beacon_locations",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_get_num_available_beacon_locations",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_get_num_available_beacon_locations",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_get_available_beacon_locations",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_get_available_beacon_locations",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_get_available_beacon_locations",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_create_beacon",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_create_beacon",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_create_beacon",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_on_reservation_completed",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_on_reservation_completed",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_on_reservation_completed",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_cancel_reservation",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_cancel_reservation",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_cancel_reservation",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_change_num_open_slots",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_change_num_open_slots",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_change_num_open_slots",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_destroy_beacon",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_destroy_beacon",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_destroy_beacon",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_parties_get_num_active_beacons",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_get_num_active_beacons",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_parties_get_num_active_beacons",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_get_beacon_by_index",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} index\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_get_beacon_by_index",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_get_beacon_by_index",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_get_beacon_details",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@param {Pointer} _ret_buffer\r\n@param {Real} _ret_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_get_beacon_details",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_get_beacon_details",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_join_party",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_parties_join_party",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_join_party",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_parties_get_beacon_location_data",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\r\n@param {Real} _arg_buffer_length\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__steam_parties_get_beacon_location_data",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_parties_get_beacon_location_data",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_get_session_count",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_get_session_count",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_get_session_count",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_get_session_id",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} index\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_get_session_id",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_get_session_id",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_play_get_session_info",
          "argCount": 3,
          "args": [
            2,
            1,
            2
          ],
          "documentation": "@param {Real} session_id\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_get_session_info",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_play_get_session_info",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_get_small_session_avatar",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} session_id\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_get_small_session_avatar",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_get_small_session_avatar",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_get_medium_session_avatar",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} session_id\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_get_medium_session_avatar",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_get_medium_session_avatar",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_get_large_session_avatar",
          "argCount": 1,
          "args": [
            2
          ],
          "documentation": "@param {Real} session_id\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_get_large_session_avatar",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_get_large_session_avatar",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_play_set_callback_session_connected",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_set_callback_session_connected",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_play_set_callback_session_connected",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_clear_callback_session_connected",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_clear_callback_session_connected",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_clear_callback_session_connected",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_play_set_callback_session_disconnected",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_set_callback_session_disconnected",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_play_set_callback_session_disconnected",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_clear_callback_session_disconnected",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_clear_callback_session_disconnected",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_clear_callback_session_disconnected",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_play_set_callback_session_avatar_loaded",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_set_callback_session_avatar_loaded",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_play_set_callback_session_avatar_loaded",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_clear_callback_session_avatar_loaded",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_clear_callback_session_avatar_loaded",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_clear_callback_session_avatar_loaded",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_show_remote_play_together_ui",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_show_remote_play_together_ui",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_show_remote_play_together_ui",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_play_send_remote_play_together_invite",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_send_remote_play_together_invite",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_play_send_remote_play_together_invite",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_play_set_callback_remote_play_together_guest_invite",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_set_callback_remote_play_together_guest_invite",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_play_set_callback_remote_play_together_guest_invite",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_clear_callback_remote_play_together_guest_invite",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_clear_callback_remote_play_together_guest_invite",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_clear_callback_remote_play_together_guest_invite",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_enable_remote_play_together_direct_input",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_enable_remote_play_together_direct_input",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_enable_remote_play_together_direct_input",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_disable_remote_play_together_direct_input",
          "argCount": 0,
          "args": [],
          "documentation": "@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_disable_remote_play_together_direct_input",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_disable_remote_play_together_direct_input",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_play_get_input",
          "argCount": 4,
          "args": [
            1,
            2,
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@param {Pointer} _ret_buffer\n@param {Real} _ret_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_get_input",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_play_get_input",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_set_mouse_visibility",
          "argCount": 2,
          "args": [
            2,
            2
          ],
          "documentation": "@param {Real} session_id\n@param {Real} visible\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_set_mouse_visibility",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_set_mouse_visibility",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_set_mouse_position",
          "argCount": 3,
          "args": [
            2,
            2,
            2
          ],
          "documentation": "@param {Real} session_id\n@param {Real} x\n@param {Real} y\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_set_mouse_position",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_set_mouse_position",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__steam_remote_play_create_mouse_cursor",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _arg_buffer\n@param {Real} _arg_buffer_length\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_create_mouse_cursor",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__steam_remote_play_create_mouse_cursor",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "steam_remote_play_set_mouse_cursor",
          "argCount": 2,
          "args": [
            2,
            2
          ],
          "documentation": "@param {Real} session_id\n@param {Real} cursor_id\n@returns {Real}",
          "externalName": "__EXT_NATIVE__steam_remote_play_set_mouse_cursor",
          "help": "",
          "hidden": false,
          "kind": 4,
          "name": "steam_remote_play_set_mouse_cursor",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__Steamworks_invocation_handler",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _buffer_ptr\r\n@param {Real} _buffer_size",
          "externalName": "__EXT_NATIVE__Steamworks_invocation_handler",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__Steamworks_invocation_handler",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__Steamworks_queue_buffer",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {Pointer} _buffer_ptr\r\n@param {Real} _buffer_size",
          "externalName": "__EXT_NATIVE__Steamworks_queue_buffer",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__Steamworks_queue_buffer",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 2
        },
        {
          "$GMExtensionFunction": "",
          "%Name": "__Steamworks_resolve_path",
          "argCount": 2,
          "args": [
            1,
            2
          ],
          "documentation": "@param {String} _path\r\n@param {Real} _mode\r\n@returns {String}",
          "externalName": "__EXT_NATIVE__Steamworks_resolve_path",
          "help": "",
          "hidden": true,
          "kind": 4,
          "name": "__Steamworks_resolve_path",
          "resourceType": "GMExtensionFunction",
          "resourceVersion": "2.0",
          "returnType": 1
        }
      ],
      "init": "",
      "kind": 4,
      "name": "Steamworks.ext",
      "origname": "extensions\\Steamworks.dll",
      "ProxyFiles": [
        {
          "$GMProxyFile": "",
          "%Name": "Steamworks.dll",
          "name": "Steamworks.dll",
          "resourceType": "GMProxyFile",
          "resourceVersion": "2.0",
          "TargetMask": 6
        },
        {
          "$GMProxyFile": "",
          "%Name": "libSteamworks.dylib",
          "name": "libSteamworks.dylib",
          "resourceType": "GMProxyFile",
          "resourceVersion": "2.0",
          "TargetMask": 1
        },
        {
          "$GMProxyFile": "",
          "%Name": "libSteamworks.so",
          "name": "libSteamworks.so",
          "resourceType": "GMProxyFile",
          "resourceVersion": "2.0",
          "TargetMask": 7
        }
      ],
      "resourceType": "GMExtensionFile",
      "resourceVersion": "2.0",
      "uncompress": false,
      "usesRunnerInterface": true
    },
    {
      "$GMExtensionFile": "v1",
      "%Name": "",
      "constants": [],
      "copyToTargets": 2,
      "filename": "libsteam_api.dylib",
      "final": "",
      "functions": [],
      "init": "",
      "kind": 1,
      "name": "",
      "origname": "",
      "ProxyFiles": [],
      "resourceType": "GMExtensionFile",
      "resourceVersion": "2.0",
      "uncompress": false,
      "usesRunnerInterface": false
    }
  ],
  "gradleinject": "",
  "hasConvertedCodeInjection": true,
  "helpfile": "",
  "HTML5CodeInjection": "",
  "html5Props": false,
  "IncludedResources": [],
  "installdir": "",
  "iosCocoaPodDependencies": "",
  "iosCocoaPods": "",
  "ioscodeinjection": "",
  "iosdelegatename": "",
  "iosplistinject": "",
  "iosProps": false,
  "iosSystemFrameworkEntries": [],
  "iosThirdPartyFrameworkEntries": [],
  "license": "Proprietary",
  "maccodeinjection": "",
  "maccompilerflags": "",
  "maclinkerflags": "",
  "macProps": false,
  "macsourcedir": "",
  "name": "Steamworks",
  "options": [
    {
      "$GMExtensionOption": "",
      "%Name": "__label1",
      "defaultValue": "BUILD OPTIONS:",
      "description": "",
      "displayName": "",
      "exportToINI": false,
      "extensionId": null,
      "guid": "fc7d5b5e-1344-49ee-bca6-8579b0c68d50",
      "hidden": false,
      "listItems": [],
      "name": "__label1",
      "optType": 5,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "sdkPath",
      "defaultValue": "../Steamworks_sdk",
      "description": "The path to the steam sdk (v1.65)",
      "displayName": "Steam SDK",
      "exportToINI": false,
      "extensionId": null,
      "guid": "2d6a1c61-98e7-4289-8eff-d70ef6dac1ff",
      "hidden": false,
      "listItems": [],
      "name": "sdkPath",
      "optType": 4,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "__label2",
      "defaultValue": "APP OPTIONS:",
      "description": "",
      "displayName": "",
      "exportToINI": false,
      "extensionId": null,
      "guid": "c37a2e1d-c82f-4d90-9d0a-b4a2b3b3da08",
      "hidden": false,
      "listItems": [],
      "name": "__label2",
      "optType": 5,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "appID",
      "defaultValue": "480",
      "description": "Get this value from your steam dashboard.",
      "displayName": "Application ID",
      "exportToINI": false,
      "extensionId": null,
      "guid": "2d512363-a8c0-4025-8b9f-b53e231b025d",
      "hidden": false,
      "listItems": [],
      "name": "appID",
      "optType": 1,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "debug",
      "defaultValue": "Auto",
      "description": "Auto - runs from the IDE use your local build; an exported build that wasn't started by Steam is closed and Steam starts its own installed copy instead (the default);\nEnabled - the game always runs where you launched it, even outside Steam, and Steam never checks that the user owns it (USE AT OWN RISK);",
      "displayName": "Debug",
      "exportToINI": true,
      "extensionId": null,
      "guid": "96a61e5d-c4ac-4104-b5ac-c8ef936e2609",
      "hidden": false,
      "listItems": [
        "Auto",
        "Enabled"
      ],
      "name": "debug",
      "optType": 6,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "steamInput",
      "defaultValue": "Manual",
      "description": "Manual - call steam_input_init() yourself (the default);\nAuto - initialises Steam Input once the Steam API is initialised. With Steam Input on, Steam can take over controllers that GameMaker\u0027s gamepad_ functions would otherwise read.",
      "displayName": "Steam Input",
      "exportToINI": true,
      "extensionId": null,
      "guid": "4c5b82b3-12ab-48ef-a510-6722fcb9cb55",
      "hidden": false,
      "listItems": [
        "Manual",
        "Auto"
      ],
      "name": "steamInput",
      "optType": 6,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "__extOptLabel",
      "defaultValue": "EXTRA OPTIONS:",
      "description": "",
      "displayName": "",
      "exportToINI": false,
      "extensionId": null,
      "guid": "6fb808c0-c204-4477-9ad2-f05b3a5b9eeb",
      "hidden": false,
      "listItems": [],
      "name": "__extOptLabel",
      "optType": 5,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "logLevel",
      "defaultValue": "1",
      "description": "The log level to be used by the script file.\r\n0: Show only errors\r\n1: Show errors and warnings (recommended)\r\n2: Show everything (use before submitting a bug)",
      "displayName": "Log Level",
      "exportToINI": false,
      "extensionId": null,
      "guid": "4bf243ec-4e30-4c6d-86fd-9207893f0784",
      "hidden": false,
      "listItems": [
        "0",
        "1",
        "2"
      ],
      "name": "logLevel",
      "optType": 6,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "sdkVersion",
      "defaultValue": "1.65",
      "description": "",
      "displayName": "",
      "exportToINI": false,
      "extensionId": null,
      "guid": "3c048609-3c36-48e2-88c3-d1c216e84e6b",
      "hidden": true,
      "listItems": [],
      "name": "sdkVersion",
      "optType": 2,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "sdkHashWin",
      "defaultValue": "E6D9BAFB9A41E42FBA7B21553DB49F8719027AF3F0DEB23FF86CFC44D60E776D",
      "description": "",
      "displayName": "",
      "exportToINI": false,
      "extensionId": null,
      "guid": "33aac3da-b966-4c5f-8c9a-f3835e1e003d",
      "hidden": true,
      "listItems": [],
      "name": "sdkHashWin",
      "optType": 2,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "sdkHashMac",
      "defaultValue": "A37FAF19675B943A3C9717D25D9A881F5ADDB7F0EE728E03DE7AAC143BA759D2",
      "description": "",
      "displayName": "",
      "exportToINI": false,
      "extensionId": null,
      "guid": "16d61f9e-45d0-40f7-9efd-c932ad7ed8ba",
      "hidden": true,
      "listItems": [],
      "name": "sdkHashMac",
      "optType": 2,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "sdkHashLinux",
      "defaultValue": "EB2DD015B84177CF4F4326FE578AAB375FD8931BBBD719C7492420D9777007FE",
      "description": "",
      "displayName": "",
      "exportToINI": false,
      "extensionId": null,
      "guid": "f1101d61-b736-4c04-ad9a-f798fac10055",
      "hidden": true,
      "listItems": [],
      "name": "sdkHashLinux",
      "optType": 2,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "versionStable",
      "defaultValue": "2023.1.0.0",
      "description": "",
      "displayName": "",
      "exportToINI": false,
      "extensionId": null,
      "guid": "377d973f-31ca-4355-aba6-217f0172aae8",
      "hidden": true,
      "listItems": [],
      "name": "versionStable",
      "optType": 2,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "versionBeta",
      "defaultValue": "2023.100.0.0",
      "description": "",
      "displayName": "",
      "exportToINI": false,
      "extensionId": null,
      "guid": "f070764a-195d-45ff-b522-1e3f22cba09c",
      "hidden": true,
      "listItems": [],
      "name": "versionBeta",
      "optType": 2,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "versionDev",
      "defaultValue": "9.9.1.293",
      "description": "",
      "displayName": "",
      "exportToINI": false,
      "extensionId": null,
      "guid": "a675bafd-d65f-4f79-97c5-3f65e3e15551",
      "hidden": true,
      "listItems": [],
      "name": "versionDev",
      "optType": 2,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    },
    {
      "$GMExtensionOption": "",
      "%Name": "versionLTS",
      "defaultValue": "2022.0.1.24",
      "description": "",
      "displayName": "",
      "exportToINI": false,
      "extensionId": null,
      "guid": "fab932ce-9c6b-4633-a029-090fc01624d7",
      "hidden": true,
      "listItems": [],
      "name": "versionLTS",
      "optType": 2,
      "resourceType": "GMExtensionOption",
      "resourceVersion": "2.0"
    }
  ],
  "optionsFile": "options.json",
  "packageId": "",
  "parent": {
    "name": "Steamworks",
    "path": "folders/Steamworks.yy"
  },
  "productId": "",
  "resourceType": "GMExtension",
  "resourceVersion": "2.0",
  "sourcedir": "",
  "supportedTargets": 113497714299118,
  "tvosclassname": "",
  "tvosCocoaPodDependencies": "",
  "tvosCocoaPods": "",
  "tvoscodeinjection": "",
  "tvosdelegatename": "",
  "tvosmaccompilerflags": "",
  "tvosmaclinkerflags": "",
  "tvosplistinject": "",
  "tvosProps": false,
  "tvosSystemFrameworkEntries": [],
  "tvosThirdPartyFrameworkEntries": []
}