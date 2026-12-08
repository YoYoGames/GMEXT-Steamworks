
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

if (net_connection <= 0)
{
	draw_text(_x, _y, $"Select the friend running the server and click \"client\", or press I to connect by IP address (port {NET_IP_PORT})");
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
