/// With direct input, guests' mouse and keyboard events arrive here instead of in GameMaker's own input
if (!direct_input)
	exit;

var _events = steam_remote_play_get_input();
for (var i = 0; i < array_length(_events); i++)
{
	var _e = _events[i];
	var _key = string(_e.session_id);
	var _g = guests[$ _key];
	if (is_undefined(_g))
	{
		_g = { x: 0.5, y: 0.5, buttons: 0, key: "" };
		guests[$ _key] = _g;
	}
	switch (_e.type)
	{
		case SteamRemotePlayInputType.MouseMotion:
			if (_e.mouse_absolute)
			{
				_g.x = _e.mouse_x;
				_g.y = _e.mouse_y;
			}
			else
			{
				_g.x = clamp(_g.x + _e.mouse_delta_x / window_get_width(), 0, 1);
				_g.y = clamp(_g.y + _e.mouse_delta_y / window_get_height(), 0, 1);
			}
			break;
		case SteamRemotePlayInputType.MouseButtonDown:
			_g.buttons |= _e.mouse_button;
			break;
		case SteamRemotePlayInputType.MouseButtonUp:
			_g.buttons &= ~_e.mouse_button;
			break;
		case SteamRemotePlayInputType.MouseWheel:
			add_event($"session {_e.session_id}: wheel {_e.wheel_direction} x{_e.wheel_amount}");
			break;
		case SteamRemotePlayInputType.KeyDown:
			_g.key = (_e.key_code > 0) ? chr(_e.key_code) : $"scancode {_e.key_scancode}";
			break;
	}
}
