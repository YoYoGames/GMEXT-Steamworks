
steam_input_run_frame();

controllers = steam_input_get_connected_controllers();
if(array_length(controllers))
{
	input_setup()
}

for(var i = 0; i < array_length(controllers); i++)
{
    steam_input_activate_action_set(controllers[i], action_sets.menu_controls);

    // -- haptics example: a short click when MenuSelect is pressed. A simple haptic event works on the Steam Deck and
    // the Steam Controller; the legacy pulse is the older Steam Controller call
    var _sel = steam_input_get_digital_action_data(controllers[i], digital_actions.menu_select);
    var _down = is_struct(_sel) && _sel.state;
    var _key = string(controllers[i]);
    if (_down && !(select_was_down[$ _key] ?? false))
    {
        steam_input_trigger_simple_haptic_event(controllers[i], SteamInputHapticLocation.Both, 200, 0, 200, 0);
        steam_input_trigger_haptic_pulse_legacy(controllers[i], SteamInputControllerPad.Right, 2000);
    }
    select_was_down[$ _key] = _down;
	var contype = steam_input_get_input_type_for_handle(controllers[i]);
	if (contype == SteamInputType.PS5Controller)
    {
        // -- adaptive trigger effects example
        // This demo sets the effect on every Step so it is easy to follow. A real game shouldn't do that: set the
        // effect once, when the controller connects or when the effect needs to change, since each call sends the
        // whole effect to the controller.
        input_effect_param.trigger_mask = SteamInputTriggerEffectTriggerMask.L2 | SteamInputTriggerEffectTriggerMask.R2;
        // --
        input_effect_param.command[STEAM_INPUT_TRIGGER_EFFECT_PARAM_INDEX_FOR_L2].mode = SteamInputTriggerEffectMode.VIBRATION;
        var vibparam = input_effect_param.command[STEAM_INPUT_TRIGGER_EFFECT_PARAM_INDEX_FOR_L2].command_data.vibration_param;
        vibparam.position = 1;
        vibparam.frequency = 10;
        vibparam.amplitude = 8;
        // --
        //input_effect_param.command[STEAM_INPUT_TRIGGER_EFFECT_PARAM_INDEX_FOR_R2].mode = SteamInputTriggerEffectMode.WEAPON;
        //var wparam = input_effect_param.command[STEAM_INPUT_TRIGGER_EFFECT_PARAM_INDEX_FOR_R2].command_data.weapon_param;
        //wparam.start_position = 2;
        //wparam.end_position = 5;
        //wparam.strength = 8;
        // --
        input_effect_param.command[STEAM_INPUT_TRIGGER_EFFECT_PARAM_INDEX_FOR_R2].mode = SteamInputTriggerEffectMode.MULTIPLE_POSITION_VIBRATION;
        var mpvibparam = input_effect_param.command[STEAM_INPUT_TRIGGER_EFFECT_PARAM_INDEX_FOR_R2].command_data.multiple_position_vibration_param;
        mpvibparam.frequency = 10;
        // 0, 1, 2, 3, 4, 5, 6, 7, 8, 8 sequence
        for (var n = 0; n < STEAM_INPUT_TRIGGER_EFFECT_CONTROL_POINT_NUM; ++n)
            mpvibparam.amplitude[n] = (n == 9) ? 8 : n;
        // --
        steam_input_set_dualsense_trigger_effect(controllers[i], input_effect_param);
	}
}


