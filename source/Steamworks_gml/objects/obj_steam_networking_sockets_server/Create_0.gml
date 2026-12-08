
alarm[0] = 3

event_inherited()

text = "host"

// Big enough for any message: a message bigger than the buffer would wait until a big enough buffer is used
net_buffer       = buffer_create(STEAM_NETWORKING_SOCKETS_MAX_MESSAGE_SIZE_SEND, buffer_fixed, 1);
net_connections  = array_create(0);
net_listen       = -1;

NET_P2P_PORT = 7
NET_IP_PORT = 27020 // clients on the same network can also connect by IP address

// Lanes: lane 0 (priority 0) carries the circles, lane 1 (priority 1) carries a bulk message once a second. A lower
// priority number goes first, so the circles aren't held up behind the bulk data
NET_LANE_PRIORITIES = [0, 1];
NET_BULK_SIZE = 16384;
bulk_timer = 0;
bulk_received = 0;

poll_group = steam_networking_sockets_create_poll_group()

steam_networking_sockets_set_callback_connection_status_changed(function(data){
		show_debug_message(data)
		//{ conn : 649931901, old_state : 0, info : { addr_remote : "[::]:0", steam_id_remote : 76561198355986831, end_reason : 0, user_data : -1, flags : 2, end_debug : "", state : 1, connection_description : "#649931901 P2P steamid:76561198355986831 vport 7" }, _inst : { addr_remote : "[::]:0", steam_id_remote : 76561198355986831, end_reason : 0, user_data : -1, flags : 2, end_debug : "", state : 1, connection_description : "#649931901 P2P steamid:76561198355986831 vport 7" } }
		
		var conn = data.conn
		var old_state = data.old_state
		var state = data.info.state
		//data.__inst
		
		if(state == SteamNetworkingConnectionState.Connecting)
		{
			steam_networking_sockets_accept_connection(conn)
		}
		else
		if (state == SteamNetworkingConnectionState.Connected)
		{
		    array_push(net_connections, {conn: conn});
			steam_networking_sockets_set_connection_poll_group(conn, poll_group)
			var _lanes = steam_networking_sockets_configure_connection_lanes(conn, NET_LANE_PRIORITIES);
			show_debug_message($"SteamNet: lanes on conn {conn}: {_lanes}");
		    show_debug_message($"SteamNet: CONNECTED on conn {conn}");
		}
		else if (state == SteamNetworkingConnectionState.ClosedByPeer || state == SteamNetworkingConnectionState.ProblemDetectedLocally)
		{
		    show_debug_message($"SteamNet: connection closed / problem on {conn}");
		    for(var i = 0; i < array_length(net_connections); i++)
		    {
		        if(net_connections[i].conn == conn)
		        {
		            array_delete(net_connections, i, 1);
		            break;
		        }
		    }
		}
	})

net_listen = steam_networking_sockets_create_listen_socket_p2p(NET_P2P_PORT);
show_debug_message($"Host: listen socket = {net_listen}");

// Also listen for connections by IP address, on all local addresses
net_listen_ip = steam_networking_sockets_create_listen_socket_ip(NET_IP_PORT);
net_listen_ip_address = net_listen_ip > 0 ? steam_networking_sockets_get_listen_socket_address(net_listen_ip) : "failed";
show_debug_message($"Host: IP listen socket = {net_listen_ip} ({net_listen_ip_address})");

// Connections by IP address need certificates from Steam. Start fetching them now; Draw shows when they're ready
steam_networking_sockets_init_authentication();

// This machine's identity, shown on screen; undefined until Steam knows it
net_identity = steam_networking_sockets_get_identity();
