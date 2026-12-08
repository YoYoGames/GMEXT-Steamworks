
alarm[0] = 3

event_inherited()

text = "client"

// Big enough for any message: a message bigger than the buffer would wait until a big enough buffer is used
net_buffer      = buffer_create(STEAM_NETWORKING_SOCKETS_MAX_MESSAGE_SIZE_SEND, buffer_fixed, 1);
net_connection  = -1;
net_connected   = false; // set once the connection is up, by the status callback
net_listen      = -1;

NET_P2P_PORT = 7
NET_IP_PORT = 27020 // the server's IP listen port

// The same lanes as the server: lane 0 (priority 0) for the circles, lane 1 (priority 1) for a bulk message once a
// second
NET_LANE_PRIORITIES = [0, 1];
NET_BULK_SIZE = 16384;
bulk_timer = 0;
bulk_received = 0;

// Connect by IP address instead of to a friend: press I and enter the server's address
ip_request = -1;
ip_pending = ""; // an address typed in, waiting for authentication to be ready

// Connections by IP address need certificates from Steam. Start fetching them now; Draw shows when they're ready
steam_networking_sockets_init_authentication();


// This machine's identity, shown on screen; undefined until Steam knows it
net_identity = steam_networking_sockets_get_identity();

steam_networking_sockets_set_callback_connection_status_changed(function(data){
		show_debug_message(data)

		var conn = data.conn
		var state = data.info.state

		if(state == SteamNetworkingConnectionState.Connecting)
		{
			show_debug_message($"SteamNet: CONNECTING on conn {conn}");
		}
		else
		if (state == SteamNetworkingConnectionState.Connected)
		{
		    net_connection = conn;
		    net_connected = true;
		    show_debug_message($"SteamNet: CONNECTED on conn {conn}");
			var _lanes = steam_networking_sockets_configure_connection_lanes(conn, NET_LANE_PRIORITIES);
			show_debug_message($"SteamNet: lanes on conn {conn}: {_lanes}");
		}
		else if (state == SteamNetworkingConnectionState.ClosedByPeer || state == SteamNetworkingConnectionState.ProblemDetectedLocally)
		{
		    show_debug_message($"SteamNet: connection closed / problem on {conn}");
		    if (net_connection == conn)
		    {
		        net_connection = -1;
		        net_connected = false;
		    }
		}
	})




var flag = SteamFriendsFriendFlag.All
var count = steam_friends_get_friend_count(flag)

// Below the connection status, which Draw puts at the top
var X = 100
var Y = 200
for(var i = 0 ; i < count ; i++)
{
	var friend_id = steam_friends_get_friend_by_index(i,flag)
	var friend_name = steam_friends_get_friend_persona_name(friend_id)
	
	var data = {steam_id: friend_id,image_xscale:3,only_one: true}
	instance_create_depth(X,Y,0,obj_steam_friends_friend_select,{data}).text = friend_name
	Y += 100
	
	if(Y > room_height-100)
	{
		Y = 200
		X += 200
	}
}
