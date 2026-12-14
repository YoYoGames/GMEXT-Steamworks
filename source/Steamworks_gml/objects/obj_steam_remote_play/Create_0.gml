/// Remote Play: the sessions streaming this game to other devices, and the events Steam sends about them.
/// To see a session, stream the game with Steam Remote Play (for example from the Steam Link app, or from Steam on
/// another computer signed in to the same account), or invite a friend with Remote Play Together from the overlay.
/// The buttons invite a friend, make a guest invite link, and turn on direct input, which gives each Remote Play
/// Together guest their own mouse cursor here instead of sharing yours.

events = []; // the last few callbacks, newest first
avatars = {}; // a sprite for each session's avatar, by session ID

add_event = function(_text)
{
	array_insert(events, 0, _text);
	if (array_length(events) > 6)
		array_resize(events, 6);
	show_debug_message("Remote Play: " + _text);
}

direct_input = false; // whether guests' mouse and keyboard come from steam_remote_play_get_input
guests = {}; // with direct input, each guest's cursor and last key, by session ID
cursor_id = 0; // the cursor guests get with direct input

steam_remote_play_set_callback_session_connected(function(_data)
{
	add_event($"session {_data.session_id} connected");
	if (direct_input)
		guest_cursor_on(_data.session_id);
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
	variable_struct_remove(guests, _key);
});

// A guest invite link was made (the Guest link button): anyone with the link can join as a guest
steam_remote_play_set_callback_remote_play_together_guest_invite(function(_data)
{
	clipboard_set_text(_data.connect_url);
	add_event("guest invite link copied to the clipboard: " + _data.connect_url);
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

// The buttons
show_invite_ui = function()
{
	if (!steam_remote_play_show_remote_play_together_ui())
		add_event("Steam couldn't show the invite UI: is this game set up for Remote Play Together?");
}

make_guest_link = function()
{
	// Steam ID 0 asks for a guest invite link, which arrives in the guest invite callback
	if (!steam_remote_play_send_remote_play_together_invite(0))
		add_event("Steam couldn't make a guest invite: is this game set up for Remote Play Together?");
}

toggle_direct_input = function()
{
	if (direct_input)
	{
		steam_remote_play_disable_remote_play_together_direct_input();
		direct_input = false;
		guests = {};
		add_event("direct input off: guests share your mouse and keyboard");
		return;
	}
	if (!steam_remote_play_enable_remote_play_together_direct_input())
	{
		add_event("Steam couldn't enable direct input");
		return;
	}
	direct_input = true;
	add_event("direct input on: each guest has their own cursor");
	if (cursor_id == 0)
		cursor_id = make_cursor();
	for (var i = 0; i < steam_remote_play_get_session_count(); i++)
		guest_cursor_on(steam_remote_play_get_session_id(i));
}

// A 16x16 arrow, 4 bytes a pixel (red, green, blue, alpha), for steam_remote_play_create_mouse_cursor
make_cursor = function()
{
	var _size = 16;
	var _buffer = buffer_create(_size * _size * 4, buffer_fixed, 1);
	for (var _y = 0; _y < _size; _y++)
	{
		for (var _x = 0; _x < _size; _x++)
		{
			var _inside = (_x <= _y) && (_x + _y < 24);
			var _edge = _inside && (_x == 0 || _x == _y || _x + _y == 23);
			var _c = _edge ? 0 : 255;
			buffer_write(_buffer, buffer_u8, _c);
			buffer_write(_buffer, buffer_u8, _edge ? 0 : 200);
			buffer_write(_buffer, buffer_u8, _edge ? 0 : 0);
			buffer_write(_buffer, buffer_u8, _inside ? 255 : 0);
		}
	}
	var _id = steam_remote_play_create_mouse_cursor(_size, _size, 0, 0, _buffer);
	buffer_delete(_buffer);
	if (_id == 0)
		add_event("Steam couldn't make the guest cursor: " + steam_api_last_error());
	return _id;
}

guest_cursor_on = function(_session_id)
{
	if (cursor_id != 0)
		steam_remote_play_set_mouse_cursor(_session_id, cursor_id);
	steam_remote_play_set_mouse_visibility(_session_id, true);
	guests[$ string(_session_id)] = { x: 0.5, y: 0.5, buttons: 0, key: "" };
	steam_remote_play_set_mouse_position(_session_id, 0.5, 0.5);
}
