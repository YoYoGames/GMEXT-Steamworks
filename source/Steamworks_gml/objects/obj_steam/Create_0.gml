
// This variable is used for game_restart() purposes.
is_game_restarting = false;

randomize();

#macro SteamLeaderboard "YYLeaderboard_10/29/21--"

var steam_app_id = extension_get_option_value("Steamworks","appID")

show_debug_message(steam_api_init(steam_app_id))

// Start getting access to the relay network now, so that the networking demos' first P2P message or connection
// doesn't wait several seconds for it (#257). A game that uses P2P networking should do this once Steam is initialised
steam_networking_utils_set_callback_relay_network_status_changed(function(_status)
{
	show_debug_message($"Relay network: {_status.availability} {_status.debug_message}");
});
if (steam_api_is_initialized())
	steam_networking_utils_init_relay_network_access();

// Don't call steam_api_restart_app_if_necessary here. The extension already makes that check when it initialises,
// and skips it when the Debug option allows a run outside Steam (such as from the IDE). Calling it again ignores
// Debug: Steam would relaunch the game as the app's installed copy, and start Steam if it wasn't running (#283)

// Joins a lobby and opens the lobby room, as the lobby list does. A lobby the player is already in is left by the
// lobby room when it ends (it leaves the lobby it was showing), so a failed join changes nothing
join_lobby = function(_lobby_id)
{
	show_debug_message($"Joining lobby {_lobby_id}");
	// Already showing it: restarting the room would leave it
	if (room == rm_steam_networking_lobby && global.lobby_id == _lobby_id)
		return;
	steam_matchmaking_join_lobby(_lobby_id, function(data)
	{
		if (data.result != SteamApiResult.Ok)
		{
			show_debug_message($"Couldn't join the lobby: {data}");
			if (room == rm_steam_init)
				room_goto(rm_steam_main);
			return;
		}
		global.lobby_id = data.lobby_id;
		room_goto(rm_steam_networking_lobby); // restarts the room if the player is already in it
	});
}

// "Join Game" on a friend in the Steam friends list, or an accepted lobby invite, while this game is running.
// Steam shows "Join Game" for a friend who is in a lobby of this game that isn't private (create one in
// Networking > Matchmaking). The callback is set here, in a persistent object, so it works in every room.
steam_friends_set_callback_game_lobby_join_requested(function(data)
{
	show_debug_message($"game_lobby_join_requested: {data}");
	join_lobby(data.steam_id_lobby);
});

// "Join Game" on a friend whose rich presence has a "connect" key (Friends > set rich presence), or an
// invite sent with steam_friends_invite_user_to_game. The game decides what the connect string means.
steam_friends_set_callback_game_rich_presence_join_requested(function(data)
{
	show_debug_message($"game_rich_presence_join_requested: {data}");
	show_message_async($"Join request from {steam_friends_get_friend_persona_name(data.steam_id_friend)}: \"{data.connect_string}\"");
});

if(steam_api_is_initialized())
{
	// When the game isn't running, Steam starts it with "+connect_lobby <lobby id>" on the command line
	// instead of calling the callback above
	var connect_lobby = undefined;
	for (var i = 1; i < parameter_count(); i++)
	{
		if (parameter_string(i) == "+connect_lobby" && i + 1 < parameter_count())
			connect_lobby = int64(parameter_string(i + 1));
	}
	if (is_undefined(connect_lobby))
		room_goto(rm_steam_main);
	else
		join_lobby(connect_lobby);
}

handle = -1;
