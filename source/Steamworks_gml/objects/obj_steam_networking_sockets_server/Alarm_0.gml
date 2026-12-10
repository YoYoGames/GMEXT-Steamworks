
alarm[0] = 3

show_debug_message($"net_connections: {array_length(net_connections)}")
if(array_length(net_connections) > 0)
{
	
	instance_create_depth(mouse_x,mouse_y,0,obj_steam_networking_circle).image_blend = c_red

	var b = buffer_create(8, buffer_fixed, 1);
	buffer_seek(b, buffer_seek_start, 0);
	buffer_write(b, buffer_u32, c_red);//4
	buffer_write(b, buffer_u16, mouse_x);//2
	buffer_write(b, buffer_u16, mouse_y);//2

	// One call sends the same message to every client, on lane 0. There's one result per connection
	var _conns = array_map(net_connections, function(_c) { return _c.conn; });
	var _results = steam_networking_sockets_send_messages(_conns, b, SteamNetworkingSendFlags.Reliable, 0, buffer_tell(b), 0);
	for(var i = 0; i < array_length(_results); i++)
	{
		if (_results[i].result != SteamApiResult.Ok)
			show_debug_message($"Send to {_results[i].conn} failed: {_results[i].result}")
	}

	buffer_delete(b);

	// Once a second, a bulk message on lane 1. It queues behind nothing on lane 0, which the status shows
	bulk_timer += 3;
	if (bulk_timer >= game_get_speed(gamespeed_fps))
	{
		bulk_timer = 0;
		var _bulk = buffer_create(NET_BULK_SIZE, buffer_fixed, 1);
		buffer_fill(_bulk, 0, buffer_u8, 0, NET_BULK_SIZE);
		steam_networking_sockets_send_messages(_conns, _bulk, SteamNetworkingSendFlags.Reliable, 0, NET_BULK_SIZE, 1);
		buffer_delete(_bulk);
	}
}
