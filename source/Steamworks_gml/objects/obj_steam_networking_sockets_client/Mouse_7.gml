
var steam_id = noone

with(obj_steam_friends_friend_select)
{
	if(selected)
	{
		steam_id = id.data.steam_id
		break
	}
}

if (steam_id != noone)
{
	net_connection = steam_networking_sockets_connect_p2p(steam_id, NET_P2P_PORT);
	show_debug_message($"Client: connecting, conn = {net_connection}");
}
else
	show_debug_message("Client: select the friend running the server first");


