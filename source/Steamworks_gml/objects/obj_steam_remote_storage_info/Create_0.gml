
steam_remote_storage_set_callback_published_file_subscribed(function(data){
		show_debug_message("steam_remote_storage_set_callback_published_file_subscribed")
		show_debug_message(data)
	})
	
steam_remote_storage_set_callback_published_file_unsubscribed(function(data){
		show_debug_message("steam_remote_storage_set_callback_published_file_unsubscribed")
		show_debug_message(data)
	})

steam_remote_storage_set_callback_local_file_change(function(changes){
		show_debug_message("steam_remote_storage_set_callback_local_file_change")
		// One SteamRemoteStorageLocalFileChange per file the sync changed (also available from
		// steam_remote_storage_get_local_file_change_count and steam_remote_storage_get_local_file_change)
		for (var i = 0; i < array_length(changes); i++)
			show_debug_message(changes[i])
	})

