/// @description Initialize Steam Input
// Feather disable GM2017

controllers = []
select_was_down = {}

/// @description Correctly pre-allocates an empty param struct that you can edit without allocating anything extra.
///
/// You are expected to copy and paste this function into your project and tweak it as you see fit.
/// @returns {Struct.SteamInputTriggerEffectParam} preallocated effect param struct
function input_new_empty_effect_param()
{
    var param = new SteamInputTriggerEffectParam();
    param.trigger_mask = SteamInputTriggerEffectTriggerMask.L2;
    var command = array_create(STEAM_INPUT_TRIGGER_EFFECT_TRIGGER_NUM);
    for (var i = 0, n = array_length(command); i < n; ++i)
    {
        var cmd = new SteamInputTriggerEffectCommand();
        cmd.mode = SteamInputTriggerEffectMode.OFF;
        // extra params are ignored, only the one that's set by .mode is read
        // .OFF makes it so that no params are read
        var data = new SteamInputTriggerEffectCommandData();
        var feedback_param = new SteamInputTriggerEffectFeedbackParam();
        feedback_param.position = 0;
        feedback_param.strength = 0;
        data.feedback_param = feedback_param;
        var weapon_param = new SteamInputTriggerEffectWeaponParam();
        weapon_param.start_position = 0;
        weapon_param.end_position = 0;
        weapon_param.strength = 0;
        data.weapon_param = weapon_param;
        var vibration_param = new SteamInputTriggerEffectVibrationParam();
        vibration_param.position = 0;
        vibration_param.amplitude = 0;
        vibration_param.frequency = 0;
        data.vibration_param = vibration_param;
        var multiple_position_feedback_param = new SteamInputTriggerEffectMultiplePositionFeedbackParam();
        // these must be unique arrays per each trigger
        multiple_position_feedback_param.strength = array_create(STEAM_INPUT_TRIGGER_EFFECT_CONTROL_POINT_NUM);
        data.multiple_position_feedback_param = multiple_position_feedback_param;
        var slope_feedback_param = new SteamInputTriggerEffectSlopeFeedbackParam();
        slope_feedback_param.start_position = 0;
        slope_feedback_param.end_position = 0;
        slope_feedback_param.start_strength = 0;
        slope_feedback_param.end_strength = 0;
        data.slope_feedback_param = slope_feedback_param;
        var multiple_position_vibration_param = new SteamInputTriggerEffectMultiplePositionVibrationParam();
        multiple_position_vibration_param.frequency = 0;
        multiple_position_vibration_param.amplitude = array_create(STEAM_INPUT_TRIGGER_EFFECT_CONTROL_POINT_NUM);
        data.multiple_position_vibration_param = multiple_position_vibration_param;
        cmd.command_data = data;
        command[i] = cmd;
    }
    param.command = command;
    return param;
}

input_effect_param = input_new_empty_effect_param()

steam_input_set_callback_device_connected(function(data) {
    show_debug_message($"CONNECTED: {data.controller_handle}");
	input_setup()
});

steam_input_set_callback_device_disconnected(function(ev) {
    show_debug_message($"DISCONNECTED: {ev.controller_handle}");
});

steam_input_set_callback_configuration_loaded(function(ev) {
    show_debug_message($"CONFIGURATION LOADED: {ev.controller_handle}, revision {ev.major_revision}.{ev.minor_revision}, actions {ev.uses_steam_input_api}, gamepad {ev.uses_gamepad_api}");
});

steam_input_set_callback_gamepad_slot_change(function(ev) {
    show_debug_message($"GAMEPAD SLOT: {ev.controller_handle} moved from slot {ev.old_gamepad_slot} to {ev.new_gamepad_slot}");
});

// Action events: Steam calls this when an action changes, so the game doesn't have to poll every action each step
steam_input_set_callback_action_event(function(ev) {
    if (ev.event_type == SteamInputActionEventType.DigitalAction)
        show_debug_message($"ACTION: {ev.controller_handle} digital {ev.action_handle} pressed = {ev.state}");
});

steam_input_init(true);

// Give Steam the game's Steam Input actions. A game without an official configuration published on the Steamworks
// partner site has to do this, or Steam has no actions for the player's controller. The manifest and the configurations
// it lists are in the included files (datafiles/steam_input), and the path must be absolute.
if (!steam_input_set_input_action_manifest_file_path(working_directory + "steam_input/steam_input_manifest.vdf"))
    show_debug_message($"Steam didn't accept the action manifest: {steam_api_last_error()}");

input_setup_done = false
spriteMap = {}; // glyph sprites by file path, so each is loaded once
function input_setup()
{
	if(input_setup_done)
		return;
	
	action_sets = {
		ship_controls: steam_input_get_action_set_handle( "ship_controls" ),
		menu_controls: steam_input_get_action_set_handle( "menu_controls" ),
		thrust_action_layer: steam_input_get_action_set_handle( "thrust_action_layer" )
	};
		
	digital_actions = {
		turn_left: steam_input_get_digital_action_handle( "turn_left" ),
		turn_right: steam_input_get_digital_action_handle( "turn_right" ),
		forward_thrust: steam_input_get_digital_action_handle( "forward_thrust" ),
		backward_thrust: steam_input_get_digital_action_handle( "backward_thrust" ),
		fire_lasers: steam_input_get_digital_action_handle( "fire_lasers" ),
		pause_menu: steam_input_get_digital_action_handle( "pause_menu" ),

		menu_up: steam_input_get_digital_action_handle( "menu_up" ),
		menu_down: steam_input_get_digital_action_handle( "menu_down" ),
		menu_left: steam_input_get_digital_action_handle( "menu_left" ),
		menu_right: steam_input_get_digital_action_handle( "menu_right" ),
		menu_select: steam_input_get_digital_action_handle( "menu_select" ),
		menu_cancel: steam_input_get_digital_action_handle( "menu_cancel" )
	}

	analog_actions = {
		analog_controls: steam_input_get_analog_action_handle( "analog_controls" )
	};

	// The handles are 0 until Steam has loaded the configuration, so keep trying until they resolve
	input_setup_done = (action_sets.menu_controls != 0);

	function button_sprite_exists(path) {
		if (!variable_struct_exists(spriteMap, path)) {
			var _spr = sprite_add(path, 1, false, false, 0, 0);
			//sprite_set_offset(_spr, sprite_get_width(_spr)/2, sprite_get_height(_spr)/2);
			variable_struct_set(spriteMap, path, _spr);
			show_debug_message("Loaded origin png " + path);
		}
		return variable_struct_get(spriteMap, path);
	};

	function showFloatingKeyboard() {
		// Steam "Modern" keyboard example:
		// does not always work, this seems to be a Steam issue, I've double checked everything on my end
		return steam_utils_show_floating_gamepad_text_input(
			SteamUtilsFloatingGamepadTextInputMode.SingleLine,
			// in Display coordinates: use window_get_* and display_get_*
			window_get_x(),
			window_get_y()/2,
			window_get_width(),
			window_get_height()/2
		);	
	};

}

