

if (steam_api_is_initialized()) return;

draw_set_halign(fa_center);
draw_set_valign(fa_middle);
draw_text_transformed(room_width/2, room_height/2 - 40, "Steam isn't initialised", 2, 2, 0);
draw_text(room_width/2, room_height/2 + 10, "Start Steam, sign in, and run the demo again.");
draw_text(room_width/2, room_height/2 + 40, steam_api_last_error());
