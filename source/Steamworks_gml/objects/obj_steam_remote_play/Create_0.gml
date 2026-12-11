/// Remote Play: the sessions streaming this game to other devices, and the events Steam sends about them.
/// To see a session, stream the game with Steam Remote Play (for example from the Steam Link app, or from Steam on
/// another computer signed in to the same account), or invite a friend with Remote Play Together from the overlay.

events = []; // the last few callbacks, newest first
avatars = {}; // a sprite for each session's avatar, by session ID

add_event = function(_text)
{
	array_insert(events, 0, _text);
	if (array_length(events) > 6)
		array_resize(events, 6);
	show_debug_message("Remote Play: " + _text);
}

steam_remote_play_set_callback_session_connected(function(_data)
{
	add_event($"session {_data.session_id} connected");
});

steam_remote_play_set_callback_session_disconnected(function(_data)
{
	add_event($"session {_data.session_id} disconnected");
	var _key = string(_data.session_id);
	if (variable_struct_exists(avatars, _key))
	{
		if (avatars[$ _key] >= 0)
			sprite_delete(avatars[$ _key]);
		variable_struct_remove(avatars, _key);
	}
});

// A session's avatar wasn't loaded when it was first asked for (the handle was -1); Draw asks again
steam_remote_play_set_callback_session_avatar_loaded(function(_data)
{
	add_event($"avatar loaded for session {_data.session_id} ({_data.width}x{_data.height})");
	var _key = string(_data.session_id);
	if (variable_struct_exists(avatars, _key) && avatars[$ _key] >= 0)
		sprite_delete(avatars[$ _key]);
	variable_struct_remove(avatars, _key);
});

// Makes a sprite from a Steam image handle, or returns -1
avatar_sprite = function(_image)
{
	var _size = steam_utils_get_image_size(_image);
	if (is_undefined(_size))
		return -1;
	var _buffer = buffer_create(_size.width * _size.height * 4, buffer_fixed, 1);
	var _sprite = -1;
	if (steam_utils_get_image_rgba(_image, _buffer))
	{
		var _surface = surface_create(_size.width, _size.height);
		buffer_set_surface(_buffer, _surface, 0);
		_sprite = sprite_create_from_surface(_surface, 0, 0, _size.width, _size.height, false, false, 0, 0);
		surface_free(_surface);
	}
	buffer_delete(_buffer);
	return _sprite;
}

form_factor_name = function(_form_factor)
{
	switch (_form_factor)
	{
		case SteamRemotePlayFormFactor.Phone: return "phone";
		case SteamRemotePlayFormFactor.Tablet: return "tablet";
		case SteamRemotePlayFormFactor.Computer: return "computer";
		case SteamRemotePlayFormFactor.TV: return "TV";
		case SteamRemotePlayFormFactor.VRHeadset: return "VR headset";
		default: return "unknown device";
	}
}
