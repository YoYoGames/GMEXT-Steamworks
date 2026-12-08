
event_inherited();

draw_set_color(c_white);
draw_set_font(-1);
draw_set_halign(fa_left);
draw_set_valign(fa_top);

var _x = 100;
var _y = 125;

draw_text(_x, _y, "Steam Net Sockets Demo (Socket Pair)");
_y += 24;
draw_text(_x, _y, "Press SPACE to send A -> B on lane 0, or L to send on lane 1");
_y += 16;
draw_text(_x, _y, "Hold LEFT SHIFT to send B -> A");
_y += 24;

// The connection's real-time status, with the queues of both lanes
if (socket_demo_ready) {
    var _status = steam_networking_sockets_get_connection_real_time_status(conn_a, lane_count);
    if (is_undefined(_status)) {
        draw_text(_x, _y, "A: no status (connection closed)");
        _y += 16;
    } else {
        // Quality is -1 until Steam has measured it
        var _quality = _status.connection_quality_local < 0 ? "unknown" : $"{round(_status.connection_quality_local * 100)}%";
        draw_text(_x, _y, $"A: ping {_status.ping} ms, quality {_quality}, out {round(_status.out_bytes_per_sec)} B/s, in {round(_status.in_bytes_per_sec)} B/s");
        _y += 16;
        for (var _l = 0; _l < array_length(_status.lanes); _l++) {
            var _lane = _status.lanes[_l];
            draw_text(_x, _y, $"   lane {_l}: {_lane.pending_reliable} B reliable pending, {_lane.sent_unacked_reliable} B unacked, queue {_lane.queue_time_usec} us");
            _y += 16;
        }
    }
    _y += 8;
}


for (var i = 0; i < array_length(log); i++) {
    draw_text(_x, _y, log[i]);
    _y += 16;
}
