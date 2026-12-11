steam_remote_play_clear_callback_session_connected();
steam_remote_play_clear_callback_session_disconnected();
steam_remote_play_clear_callback_session_avatar_loaded();

var _keys = variable_struct_get_names(avatars);
for (var i = 0; i < array_length(_keys); i++)
{
	if (avatars[$ _keys[i]] >= 0)
		sprite_delete(avatars[$ _keys[i]]);
}
