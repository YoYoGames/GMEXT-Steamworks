/// Async Dialog: connect to the server by IP address

if (async_load[? "id"] != ip_request)
	exit;
ip_request = -1;

if (async_load[? "status"] && async_load[? "result"] != "")
{
	// Step connects once authentication is ready
	ip_pending = async_load[? "result"];
}
