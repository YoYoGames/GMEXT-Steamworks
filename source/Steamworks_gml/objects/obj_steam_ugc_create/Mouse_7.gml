steam_ugc_create_item(steam_utils_get_app_id(), SteamRemoteStorageWorkshopFileType.Community,function(data){
	
		show_debug_message(data)
		//{ published_file_id : 3656236423, legal_agreement_required : 1, result : 1 }
		//https://steamcommunity.com/workshop/workshoplegalagreement
	
		var published_file_id = data.published_file_id

		var updateHandle = steam_ugc_start_item_update(steam_utils_get_app_id(), published_file_id);
		var ok;
		ok = steam_ugc_set_item_title(updateHandle, "My New YoYo-Item! -");
		show_debug_message($"ok = {ok}")
		ok = steam_ugc_set_item_description( updateHandle, "Amazing YoYo-Item -");
		show_debug_message($"ok = {ok}")
		ok = steam_ugc_set_item_visibility(updateHandle, SteamRemoteStoragePublishedFileVisibility.Private);
		show_debug_message($"ok = {ok}")
	
		var tagArray = [ "Single-player", "Multi-player"];
		ok = steam_ugc_set_item_tags(updateHandle, tagArray);
		show_debug_message($"ok = {ok}")
	
		// Write the item's files with relative names. GameMaker writes them to the game's save area
		// (writing to working_directory isn't allowed, so a path starting with it would be sent there too).
		var itemFolder = "itemFolderContent";
		var itemPath = itemFolder + "/myItem.png";
		var spr = sprite_duplicate(spr_gm_button);
		sprite_save(spr, 0, itemPath);
		sprite_delete(spr);
		
		var file = file_text_open_write(itemFolder + "/item.txt");
		file_text_write_string(file,"YoYo-Item");
		file_text_close(file);
	
		// Pass the same relative names: the extension finds them in the save area (then in the included
		// files) and gives Steam the full paths. Steam only reads the folder and the preview when the update
		// is submitted, so if it can't find them, submit calls back with SteamApiResult.Fail.
		ok = steam_ugc_set_item_content(updateHandle, itemFolder);
		show_debug_message($"ok = {ok}")
		ok = steam_ugc_set_item_preview(updateHandle, itemPath)
		show_debug_message($"ok = {ok}")
		
		requestId = steam_ugc_submit_item_update(updateHandle, "Version 1.3",function(data){
			show_debug_message(data)
		});
	});
