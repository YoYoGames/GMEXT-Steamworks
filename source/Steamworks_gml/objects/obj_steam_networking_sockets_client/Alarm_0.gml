
alarm[0] = 3

// Only once the connection is up: until then it's still connecting, and the lanes aren't configured
if (!net_connected)
	exit;

instance_create_depth(mouse_x,mouse_y,0,obj_steam_networking_circle).image_blend = c_red

var b = buffer_create(8, buffer_fixed, 1);//4+2+2
buffer_write(b, buffer_u32, c_red);//4
buffer_write(b, buffer_u16, mouse_x);//2
buffer_write(b, buffer_u16, mouse_y);//2

var res = steam_networking_sockets_send_message_to_connection(
    net_connection,
    b,
    SteamNetworkingSendFlags.Reliable,
	0,
	buffer_tell(b)
);
		
buffer_delete(b);

// Once a second, a bulk message on lane 1, sent with steam_networking_sockets_send_messages
bulk_timer += 3;
if (bulk_timer >= game_get_speed(gamespeed_fps))
{
	bulk_timer = 0;
	var _bulk = buffer_create(NET_BULK_SIZE, buffer_fixed, 1);
	buffer_fill(_bulk, 0, buffer_u8, 0, NET_BULK_SIZE);
	var _results = steam_networking_sockets_send_messages([net_connection], _bulk, SteamNetworkingSendFlags.Reliable, 0, NET_BULK_SIZE, 1);
	if (_results[0].result != SteamApiResult.Ok)
		show_debug_message($"Bulk send failed: {_results[0].result}");
	buffer_delete(_bulk);
}
		
