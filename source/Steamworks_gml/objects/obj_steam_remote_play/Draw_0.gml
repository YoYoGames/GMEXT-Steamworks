draw_set_color(c_white);
draw_set_font(-1);
draw_set_halign(fa_left);
draw_set_valign(fa_top);

var _x = 100;
var _y = 110;

var _count = steam_remote_play_get_session_count();
draw_text(_x, _y, $"Remote Play sessions: {_count}");
_y += 16;
if (_count == 0)
{
	draw_text(_x, _y, "To see a session here, stream this game with Steam Remote Play,");
	draw_text(_x, _y + 16, "or invite a friend with Remote Play Together from the Steam overlay.");
	_y += 32;
}
_y += 8;

for (var i = 0; i < _count; i++)
{
	var _id = steam_remote_play_get_session_id(i);
	var _info = steam_remote_play_get_session_info(_id);
	if (is_undefined(_info))
		continue;

	// The avatar: the handle is -1 until Steam has loaded it, then the avatar loaded callback runs
	var _key = string(_id);
	if (!variable_struct_exists(avatars, _key))
	{
		var _image = steam_remote_play_get_medium_session_avatar(_id);
		if (_image > 0)
			avatars[$ _key] = avatar_sprite(_image);
	}
	var _sprite = avatars[$ _key] ?? -1;
	if (_sprite >= 0)
		draw_sprite(_sprite, 0, _x, _y);

	var _tx = _x + 76;
	var _who = steam_friends_get_friend_persona_name(_info.steam_id);
	var _rpt = _info.remote_play_together ? $"Remote Play Together guest {_info.guest_id}" : "Remote Play";
	draw_text(_tx, _y, $"Session {_info.session_id}: {_who} ({_rpt})");
	draw_text(_tx, _y + 16, $"On {_info.client_name}, a {form_factor_name(_info.client_form_factor)}, {_info.client_resolution_width}x{_info.client_resolution_height}");
	var _g = guests[$ _key];
	if (!is_undefined(_g))
		draw_text(_tx, _y + 32, $"Cursor {round(_g.x * 100)}%, {round(_g.y * 100)}%, buttons {_g.buttons}, last key {_g.key}");
	_y += 72;
}

_y += 8;
draw_text(_x, _y, direct_input ? "Direct input is on: each guest has their own cursor" : "Direct input is off: guests share your mouse and keyboard");
_y += 24;
draw_text(_x, _y, "Events:");
_y += 16;
for (var i = 0; i < array_length(events); i++)
{
	draw_text(_x + 16, _y, events[i]);
	_y += 16;
}

// Each guest's cursor with direct input, in the room
if (direct_input)
{
	var _names = variable_struct_get_names(guests);
	for (var i = 0; i < array_length(_names); i++)
	{
		var _g = guests[$ _names[i]];
		var _gx = _g.x * room_width;
		var _gy = _g.y * room_height;
		draw_set_color(_g.buttons != 0 ? c_lime : c_yellow);
		draw_circle(_gx, _gy, 8, true);
		draw_text(_gx + 12, _gy - 8, _names[i]);
	}
	draw_set_color(c_white);
}
