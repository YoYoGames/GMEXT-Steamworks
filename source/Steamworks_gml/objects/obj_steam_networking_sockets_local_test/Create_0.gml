
event_inherited();

text = "Net Sockets"


var array = steam_networking_sockets_create_socket_pair(true);
if (array_length(array) != 2) {
    show_debug_message("Failed to create socket pair");
    socket_demo_ready = false;
    exit;
}

conn_a = array[0]
conn_b = array[1]

show_debug_message($"Socket pair created: A={conn_a} B={conn_b}");

buf_size = 1024;
buf = buffer_create(buf_size, buffer_grow, 1);

log = [];
log_max = 30;

function log_add(msg) {
    array_push(log, msg);
    if (array_length(log) > log_max) {
        array_delete(log, 0, array_length(log) - log_max);
    }
}

// Two lanes on each end. Lane 0 has priority 0 and lane 1 priority 1: a lower number goes first, so messages
// queued on lane 0 aren't held up behind lane 1
var _lanes_a = steam_networking_sockets_configure_connection_lanes(conn_a, [0, 1]);
var _lanes_b = steam_networking_sockets_configure_connection_lanes(conn_b, [0, 1]);
lane_count = 2;

log_add("Demo ready. Press SPACE to send from A -> B on lane 0");
log_add("Press L to send from A -> B on lane 1, using steam_networking_sockets_send_messages");
log_add("Hold LEFT SHIFT with either key to send from B -> A");
log_add($"Lanes configured: A={_lanes_a == SteamApiResult.Ok}, B={_lanes_b == SteamApiResult.Ok}");

// This machine's identity on the network; undefined until Steam knows it
var _identity = steam_networking_sockets_get_identity();
log_add(is_undefined(_identity) ? "Identity: not known yet" : $"Identity: {_identity.identity_string}");

socket_demo_ready = true;
send_counter = 0;



