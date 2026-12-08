/// Async Dialog: connect to the server by IP address

if (async_load[? "id"] != ip_request)
	exit;
ip_request = -1;

if (async_load[? "status"] && async_load[? "result"] != "")
{
	net_connection = steam_networking_sockets_connect_by_ip_address(async_load[? "result"], NET_IP_PORT);
	show_debug_message($"Client: connecting to {async_load[? "result"]}:{NET_IP_PORT}, conn = {net_connection}");
}
