
event_inherited()

steam_networking_sockets_run_callbacks()

if (net_connection <= 0 && keyboard_check_pressed(ord("I")) && ip_request < 0)
	ip_request = get_string_async("Server IP address", "127.0.0.1");

// Connect to the address typed in once this machine is ready for authenticated connections
if (ip_pending != "" && steam_networking_sockets_get_authentication_status().availability == SteamNetworkingAvailability.Current)
{
	net_connection = steam_networking_sockets_connect_by_ip_address(ip_pending, NET_IP_PORT);
	show_debug_message($"Client: connecting to {ip_pending}:{NET_IP_PORT}, conn = {net_connection}");
	ip_pending = "";
}

if(net_connected)
{
	if(keyboard_check(vk_space))//just to simulate interuptions
		exit

	var buff = net_buffer

	var _array_of_messages = steam_networking_sockets_receive_messages_on_connection(net_connection,buff,10)
	for(var _i = 0 ; _i < array_length(_array_of_messages) ; _i++)
	{
		var _msg = _array_of_messages[_i]
		if(_msg.size && _msg.lane == 1)
		{
			// The server's bulk data: count it, there's nothing to draw
			bulk_received++;
		}
		else if(_msg.size)
		{
			show_debug_message(_msg)
		
			buffer_seek(buff,buffer_seek_start,_msg.offset)
		
			var Color = buffer_read(buff, buffer_u32);
			var X = buffer_read(buff, buffer_u16);
			var Y = buffer_read(buff, buffer_u16);
			var ins = instance_create_depth(X,Y,0,obj_steam_networking_circle)
			ins.image_blend = Color
		}
	}
}
