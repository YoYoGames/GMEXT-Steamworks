/// @description Draw info

// Feather disable GM2017
draw_set_font(fnt_gm_15);
draw_set_valign(fa_top);
draw_set_halign(fa_left);

var _x = 50, _y = 100, _m = 30;

// Which kinds of controller Steam Input is turned on for in this session (a bitmask)
var _enabled = steam_input_get_session_input_configuration_settings();
var _kinds = "";
if (_enabled & SteamInputConfigurationEnable.Playstation) _kinds += " PlayStation";
if (_enabled & SteamInputConfigurationEnable.Xbox) _kinds += " Xbox";
if (_enabled & SteamInputConfigurationEnable.Generic) _kinds += " Generic";
if (_enabled & SteamInputConfigurationEnable.Switch) _kinds += " Switch";
draw_text(_x, _y, "Steam Input is on for:" + (_kinds == "" ? " none" : _kinds));
_y += _m;
for (var _i = 0; _i < array_length(controllers); ++_i) {
	
	var conhandle = controllers[_i];
	
	var _origin = steam_input_get_action_origin_from_xbox_origin(conhandle, SteamInputXboxOrigin.A);
	var _originsprpath = steam_input_get_glyph_png_for_action_origin(_origin, SteamInputGlyphSize.Small, SteamInputGlyphStyle.Knockout);
	var _originspr = button_sprite_exists(_originsprpath);
	
	var _cs = $"{conhandle}, MenuSelect = {steam_input_get_digital_action_data(conhandle, digital_actions.menu_select)} - Xbox A button in this controller -> ";
	draw_text(_x,_y+_i*_m,_cs);
	if(sprite_exists(_originspr))
		draw_sprite(_originspr,0,_x+string_width(_cs)+1,_y+_i*_m);
}

if (array_length(controllers) > 0)
{
	// The names the player sees for the actions, in Steam's language
	var _ny = _y + array_length(controllers) * _m + _m;
	draw_text(_x, _ny, $"Action names: menu_select = \"{steam_input_get_string_for_digital_action_name(digital_actions.menu_select)}\", analog_controls = \"{steam_input_get_string_for_analog_action_name(analog_actions.analog_controls)}\"");

	// An Xbox origin's name and glyph, for games that read Xbox controllers directly
	var _xs = $"Xbox origin A is \"{steam_input_get_string_for_xbox_origin(SteamInputXboxOrigin.A)}\" -> ";
	draw_text(_x, _ny + _m, _xs);
	var _xglyph = steam_input_get_glyph_for_xbox_origin(SteamInputXboxOrigin.A);
	if (!is_undefined(_xglyph))
	{
		var _xspr = button_sprite_exists(_xglyph);
		if (sprite_exists(_xspr)) draw_sprite_stretched(_xspr, 0, _x + string_width(_xs) + 1, _ny + _m, 24, 24);
	}
}
