
// The button itself (obj_gm_text draws the sprite and its text)
event_inherited();

draw_set_color(c_white);
draw_set_font(-1);
draw_set_halign(fa_left);
draw_set_valign(fa_top);

// Above the list of friends
var _x = 100;
var _y = 95;

draw_text(_x, _y, is_undefined(net_identity) ? "Identity: not known yet" : $"Identity: {net_identity.identity_string}");
_y += 16;

var _auth = steam_networking_sockets_get_authentication_status();
var _auth_text = _auth.availability == SteamNetworkingAvailability.Current ? "ready" : $"not ready ({_auth.availability}) {_auth.debug_message}";
draw_text(_x, _y, "Authentication: " + _auth_text);
_y += 16;
var _relay = steam_networking_utils_get_relay_network_status();
var _relay_text = _relay.availability == SteamNetworkingAvailability.Current ? "ready" : $"not ready ({_relay.availability}) {_relay.debug_message}";
draw_text(_x, _y, "Relay network: " + _relay_text);
_y += 16;
if (_relay.availability == SteamNetworkingAvailability.Current)
{
	// The nearest Valve data center, from the relay network's ping data. Worked out every few seconds, not every frame
	if (!variable_instance_exists(id, "nearest_dc_time") || current_time - nearest_dc_time > 5000)
	{
		nearest_dc_time = current_time;
		nearest_dc_text = "measuring";
		var _pops = steam_networking_utils_get_pop_list();
		var _best = -1;
		for (var i = 0; i < array_length(_pops); i++)
		{
			var _p = steam_networking_utils_get_ping_to_data_center(_pops[i]);
			if (_p.ping >= 0 && (_best < 0 || _p.ping < _best))
			{
				_best = _p.ping;
				nearest_dc_text = $"{_pops[i]}, {_p.ping} ms (through {_p.via_relay_pop})";
			}
		}
		var _loc = steam_networking_utils_get_local_ping_location();
		if (!is_undefined(_loc))
			nearest_dc_text += $"; ping data {round(_loc.age)} s old";
	}
	draw_text(_x, _y, $"Nearest data center: {nearest_dc_text}");
	_y += 16;
}

if (net_connection <= 0)
{
	draw_text(_x, _y, ip_pending != ""
		? $"Waiting for authentication to connect to {ip_pending}:{NET_IP_PORT}"
		: $"Select the friend running the server and click \"client\", or press I to connect by IP address (port {NET_IP_PORT})");
	exit;
}

if (!net_connected)
{
	draw_text(_x, _y, $"Connecting on conn {net_connection}...");
	exit;
}

draw_text(_x, _y, $"Connected on conn {net_connection}, bulk messages received: {bulk_received}");
_y += 16;

// The connection's real-time status, with the queues of both lanes
var _status = steam_networking_sockets_get_connection_real_time_status(net_connection, array_length(NET_LANE_PRIORITIES));
if (is_undefined(_status))
{
	draw_text(_x, _y, "No status (connecting or closed)");
	exit;
}
// Quality is -1 until Steam has measured it
var _quality = _status.connection_quality_local < 0 ? "unknown" : $"{round(_status.connection_quality_local * 100)}%";
draw_text(_x, _y, $"ping {_status.ping} ms, quality {_quality}, out {round(_status.out_bytes_per_sec)} B/s, in {round(_status.in_bytes_per_sec)} B/s");
_y += 16;
for (var _l = 0; _l < array_length(_status.lanes); _l++)
{
	var _lane = _status.lanes[_l];
	draw_text(_x, _y, $"   lane {_l}: {_lane.pending_reliable} B reliable pending, {_lane.sent_unacked_reliable} B unacked, queue {_lane.queue_time_usec} us");
	_y += 16;
}
