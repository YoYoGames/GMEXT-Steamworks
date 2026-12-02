// gm_steam_input.cpp
//
// Steamworks module: input (ISteamInput)

#include "GMSteamworks.h"
#include <steam/isteamdualsense.h>
#include <unordered_set>
#include <unordered_map>

#include <algorithm>
#include <climits>
#include <cstdint>
#include <cstdlib>
#include <string>
#include <string_view>
#include <vector>
#include <utility>
#include <mutex>

static std::mutex g_callbacks_mtx;

// Steam builds glyph paths from its install folder plus a Windows-style relative path. On macOS the result has
// backslashes in it (".../MacOS\controller_base\images\..."), and on Linux it goes through ".." (".../linux64/../
// controller_base/..."). GameMaker's file functions need a plain absolute path there (sprite_add fails on the
// backslashes, and GMRT won't allow a path with ".."), so use '/' and resolve the path before allowing and returning it.
// Games look glyphs up every frame, so resolved paths are kept, keyed by Steam's string; there is one per origin and
// style at most. A path that doesn't resolve (a missing file) isn't kept, so it is tried again next time.
static std::string steam_input_glyph_path(const char* p)
{
#if defined(_WIN32)
    return p;
#else
    static std::mutex mtx;
    static std::unordered_map<std::string, std::string> resolved_paths;
    std::string key(p);
    {
        std::lock_guard<std::mutex> lock(mtx);
        auto it = resolved_paths.find(key);
        if (it != resolved_paths.end())
            return it->second;
    }
    std::string s = key;
    std::replace(s.begin(), s.end(), '\\', '/');
    char resolved[PATH_MAX];
    if (realpath(s.c_str(), resolved) == nullptr)
        return s;
    std::lock_guard<std::mutex> lock(mtx);
    return resolved_paths.emplace(std::move(key), resolved).first->second;
#endif
}

static gm::wire::GMFunction g_cb_input_device_connected = nullptr;
static gm::wire::GMFunction g_cb_input_device_disconnected = nullptr;

// Internal state for diffing connected controller list
static std::vector<InputHandle_t> g_prev_connected;

void steam_input_set_callback_device_connected( const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_input_device_connected = callback;
}

void steam_input_clear_callback_device_connected()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_input_device_connected = nullptr;
}

void steam_input_set_callback_device_disconnected( const gm::wire::GMFunction& callback)
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_input_device_disconnected = callback;
}

void steam_input_clear_callback_device_disconnected()
{
    steam_clear_last_error();
    std::lock_guard<std::mutex> lock(g_callbacks_mtx);
    g_cb_input_device_disconnected = nullptr;
}

static inline ISteamInput* steam_input_iface()
{
    if (!steam_api_is_initialized()) {
        steam_set_last_error("Steam Input: Steam API not initialized");
        return nullptr;
    }
    ISteamInput* s = SteamInput();
    if (!s) {
        steam_set_last_error("Steam Input: SteamInput() returned null");
        return nullptr;
    }
    return s;
}

static inline std::uint32_t clamp_u32(std::uint32_t v, std::uint32_t lo, std::uint32_t hi)
{
    return (v < lo) ? lo : (v > hi) ? hi : v;
}

void steam_input_activate_action_set(std::uint64_t input_handle, std::uint64_t action_set_handle)
{
    STEAM_GUARD();
    ISteamInput* s = steam_input_iface();
    if (!s)
        return;
    s->ActivateActionSet((InputHandle_t)input_handle, (InputActionSetHandle_t)action_set_handle);
}

void steam_input_activate_action_set_layer(std::uint64_t input_handle, std::uint64_t action_set_layer_handle)
{
    STEAM_GUARD();
    ISteamInput* s = steam_input_iface();
    if (!s)
        return;
    s->ActivateActionSetLayer((InputHandle_t)input_handle, (InputActionSetHandle_t)action_set_layer_handle);
}

void steam_input_deactivate_action_set_layer(std::uint64_t input_handle, std::uint64_t action_set_layer_handle)
{
    STEAM_GUARD();
    ISteamInput* s = steam_input_iface();
    if (!s)
        return;
    s->DeactivateActionSetLayer((InputHandle_t)input_handle, (InputActionSetHandle_t)action_set_layer_handle);
}

void steam_input_deactivate_all_action_set_layers(std::uint64_t input_handle)
{
    STEAM_GUARD();
    ISteamInput* s = steam_input_iface();
    if (!s)
        return;
    s->DeactivateAllActionSetLayers((InputHandle_t)input_handle);
}

std::vector<std::uint64_t> steam_input_get_active_action_set_layers(std::uint64_t input_handle)
{
    STEAM_GUARD_RET({});

    std::vector<std::uint64_t> v;

    ISteamInput* s = steam_input_iface();
    if (!s)
        return v;

    InputActionSetHandle_t native[STEAM_INPUT_MAX_ACTIVE_LAYERS] {};
    int n = s->GetActiveActionSetLayers((InputHandle_t)input_handle, native);
    n = std::max(0, std::min(n, (int)STEAM_INPUT_MAX_ACTIVE_LAYERS));

    v.reserve((size_t)n);
    for (int i = 0; i < n; ++i)
        v.push_back((std::uint64_t)native[i]);

    return v;
}

std::uint64_t steam_input_get_action_set_handle(std::string_view action_set_name)
{
    STEAM_GUARD_RET(0);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return 0;
    return (std::uint64_t)s->GetActionSetHandle(std::string(action_set_name).c_str());
}

gm_structs::SteamInputAnalogActionData
steam_input_get_analog_action_data(std::uint64_t input_handle, std::uint64_t analog_action_handle)
{
    STEAM_GUARD_RET({});

    gm_structs::SteamInputAnalogActionData out {};
    out.mode = (gm_enums::SteamInputControllerSourceMode)0;
    out.x = 0.0f;
    out.y = 0.0f;
    out.active = false;

    ISteamInput* s = steam_input_iface();
    if (!s)
        return out;

    InputAnalogActionData_t d
        = s->GetAnalogActionData((InputHandle_t)input_handle, (InputAnalogActionHandle_t)analog_action_handle);
    out.mode = static_cast<gm_enums::SteamInputControllerSourceMode>((int)d.eMode);
    out.x = d.x;
    out.y = d.y;
    out.active = d.bActive;
    return out;
}

std::uint64_t steam_input_get_analog_action_handle(std::string_view action_name)
{
    STEAM_GUARD_RET(0);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return 0;
    return (std::uint64_t)s->GetAnalogActionHandle(std::string(action_name).c_str());
}

gm_structs::SteamInputActionOrigins steam_input_get_analog_action_origins(
    std::uint64_t input_handle, std::uint64_t action_set_handle, std::uint64_t analog_action_handle
)
{
    STEAM_GUARD_RET({});

    gm_structs::SteamInputActionOrigins out {};
    out.origins = {};

    ISteamInput* s = steam_input_iface();
    if (!s)
        return out;

    EInputActionOrigin native[STEAM_INPUT_MAX_ORIGINS] {};
    int n = s->GetAnalogActionOrigins(
        (InputHandle_t)input_handle,
        (InputActionSetHandle_t)action_set_handle,
        (InputAnalogActionHandle_t)analog_action_handle,
        native
    );
    n = std::max(0, std::min(n, (int)STEAM_INPUT_MAX_ORIGINS));

    std::vector<gm_enums::SteamInputActionOrigin> v;
    v.reserve((size_t)n);
    for (int i = 0; i < n; ++i)
        v.push_back(static_cast<gm_enums::SteamInputActionOrigin>((int)native[i]));

    out.origins = std::move(v);
    return out;
}

std::optional<std::string> steam_input_get_glyph_png_for_action_origin(gm_enums::SteamInputActionOrigin origin, gm_enums::SteamInputGlyphSize size, gm_enums::SteamInputGlyphStyle flags)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return std::nullopt;

    const char* p = s->GetGlyphPNGForActionOrigin(
        (EInputActionOrigin)(int)origin,
        (ESteamInputGlyphSize)(int)size,
        (uint32)(int)flags
    );
    if (!p)
        return std::nullopt;
    // The glyph is a file in the Steam install, outside the sandbox: let sprite_add and file_* read it (not write)
    std::string path = steam_input_glyph_path(p);
    gm::files::AllowFile(path.c_str(), gm::files::Access::Read);
    return path;
}

std::optional<std::string> steam_input_get_glyph_svg_for_action_origin(gm_enums::SteamInputActionOrigin origin, gm_enums::SteamInputGlyphStyle flags)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return std::nullopt;

    const char* p = s->GetGlyphSVGForActionOrigin(
        (EInputActionOrigin)(int)origin,
        (uint32)(int)flags
    );
    if (!p)
        return std::nullopt;
    std::string path = steam_input_glyph_path(p);
    gm::files::AllowFile(path.c_str(), gm::files::Access::Read);
    return path;
}



std::vector<std::uint64_t> steam_input_get_connected_controllers()
{
    std::vector<std::uint64_t> out;

    STEAM_GUARD_RET(out);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return out;

    InputHandle_t native[STEAM_INPUT_MAX_COUNT] {};
    int n = s->GetConnectedControllers(native);
    n = std::max(0, std::min(n, (int)STEAM_INPUT_MAX_COUNT));

    out.reserve((size_t)n);
    for (int i = 0; i < n; ++i)
        out.push_back((std::uint64_t)native[i]);

    return out;
}

std::uint64_t steam_input_get_controller_for_gamepad_index(std::int32_t index)
{
    STEAM_GUARD_RET(0);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return 0;
    return (std::uint64_t)s->GetControllerForGamepadIndex(index);
}

std::uint64_t steam_input_get_current_action_set(std::uint64_t input_handle)
{
    STEAM_GUARD_RET(0);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return 0;
    return (std::uint64_t)s->GetCurrentActionSet((InputHandle_t)input_handle);
}

gm_structs::SteamInputDigitalActionData
steam_input_get_digital_action_data(std::uint64_t input_handle, std::uint64_t digital_action_handle)
{
    STEAM_GUARD_RET({});

    gm_structs::SteamInputDigitalActionData out {};
    out.state = false;
    out.active = false;

    ISteamInput* s = steam_input_iface();
    if (!s)
        return out;

    InputDigitalActionData_t d
        = s->GetDigitalActionData((InputHandle_t)input_handle, (InputDigitalActionHandle_t)digital_action_handle);
    out.state = d.bState;
    out.active = d.bActive;
    return out;
}

std::uint64_t steam_input_get_digital_action_handle(std::string_view action_name)
{
    STEAM_GUARD_RET(0);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return 0;
    return (std::uint64_t)s->GetDigitalActionHandle(std::string(action_name).c_str());
}

gm_structs::SteamInputActionOrigins steam_input_get_digital_action_origins(
    std::uint64_t input_handle, std::uint64_t action_set_handle, std::uint64_t digital_action_handle
)
{
    STEAM_GUARD_RET({});

    gm_structs::SteamInputActionOrigins out {};
    out.origins = {};

    ISteamInput* s = steam_input_iface();
    if (!s)
        return out;

    EInputActionOrigin native[STEAM_INPUT_MAX_ORIGINS] {};
    int n = s->GetDigitalActionOrigins(
        (InputHandle_t)input_handle,
        (InputActionSetHandle_t)action_set_handle,
        (InputDigitalActionHandle_t)digital_action_handle,
        native
    );
    n = std::max(0, std::min(n, (int)STEAM_INPUT_MAX_ORIGINS));

    std::vector<gm_enums::SteamInputActionOrigin> v;
    v.reserve((size_t)n);
    for (int i = 0; i < n; ++i)
        v.push_back(static_cast<gm_enums::SteamInputActionOrigin>((int)native[i]));

    out.origins = std::move(v);
    return out;
}

std::int32_t steam_input_get_gamepad_index_for_controller(std::uint64_t input_handle)
{
    STEAM_GUARD_RET(-1);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return -1;
    return s->GetGamepadIndexForController((InputHandle_t)input_handle);
}

gm_enums::SteamInputType steam_input_get_input_type_for_handle(std::uint64_t input_handle)
{
    STEAM_GUARD_RET((gm_enums::SteamInputType)0);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return (gm_enums::SteamInputType)0;

    return (gm_enums::SteamInputType)s->GetInputTypeForHandle((InputHandle_t)input_handle);
}

gm_structs::SteamInputMotionData steam_input_get_motion_data(std::uint64_t input_handle)
{
    STEAM_GUARD_RET({});

    gm_structs::SteamInputMotionData out {};
    // Default init to 0
    out.rot_quat_x = out.rot_quat_y = out.rot_quat_z = out.rot_quat_w = 0.0f;
    out.pos_accel_x = out.pos_accel_y = out.pos_accel_z = 0.0f;
    out.rot_vel_x = out.rot_vel_y = out.rot_vel_z = 0.0f;

    ISteamInput* s = steam_input_iface();
    if (!s)
        return out;

    InputMotionData_t d = s->GetMotionData((InputHandle_t)input_handle);

    out.rot_quat_x = d.rotQuatX;
    out.rot_quat_y = d.rotQuatY;
    out.rot_quat_z = d.rotQuatZ;
    out.rot_quat_w = d.rotQuatW;

    out.pos_accel_x = d.posAccelX;
    out.pos_accel_y = d.posAccelY;
    out.pos_accel_z = d.posAccelZ;

    out.rot_vel_x = d.rotVelX;
    out.rot_vel_y = d.rotVelY;
    out.rot_vel_z = d.rotVelZ;

    return out;
}

std::optional<std::string> steam_input_get_string_for_action_origin(gm_enums::SteamInputActionOrigin origin)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return std::nullopt;

    const char* p = s->GetStringForActionOrigin(static_cast<EInputActionOrigin>((int)origin));
    return p ? std::optional<std::string>(p) : std::nullopt;
}

std::optional<std::string> steam_input_get_string_for_digital_action_name(std::uint64_t digital_action_handle)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return std::nullopt;

    const char* p = s->GetStringForDigitalActionName((InputDigitalActionHandle_t)digital_action_handle);
    return p ? std::optional<std::string>(p) : std::nullopt;
}

std::optional<std::string> steam_input_get_string_for_analog_action_name(std::uint64_t analog_action_handle)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return std::nullopt;

    const char* p = s->GetStringForAnalogActionName((InputAnalogActionHandle_t)analog_action_handle);
    return p ? std::optional<std::string>(p) : std::nullopt;
}

std::optional<std::string> steam_input_get_glyph_for_action_origin_legacy(gm_enums::SteamInputActionOrigin origin)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return std::nullopt;

    const char* p = s->GetGlyphForActionOrigin_Legacy((EInputActionOrigin)(int)origin);
    if (!p || !*p)
        return std::nullopt;
    // A file in the Steam install, outside the sandbox, as for the PNG and SVG glyphs
    std::string path = steam_input_glyph_path(p);
    gm::files::AllowFile(path.c_str(), gm::files::Access::Read);
    return path;
}

std::optional<std::string> steam_input_get_string_for_xbox_origin(gm_enums::SteamInputXboxOrigin origin)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return std::nullopt;

    const char* p = s->GetStringForXboxOrigin((EXboxOrigin)(int)origin);
    return p ? std::optional<std::string>(p) : std::nullopt;
}

std::optional<std::string> steam_input_get_glyph_for_xbox_origin(gm_enums::SteamInputXboxOrigin origin)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return std::nullopt;

    const char* p = s->GetGlyphForXboxOrigin((EXboxOrigin)(int)origin);
    if (!p || !*p)
        return std::nullopt;
    std::string path = steam_input_glyph_path(p);
    gm::files::AllowFile(path.c_str(), gm::files::Access::Read);
    return path;
}

bool steam_input_set_input_action_manifest_file_path(std::string_view path)
{
    STEAM_GUARD_RET(false);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return false;

    std::string p(path);
    if (p.empty())
    {
        steam_set_last_error("steam_input_set_input_action_manifest_file_path: the path is empty.");
        return false;
    }
    if (!s->SetInputActionManifestFilePath(p.c_str()))
    {
        steam_set_last_error("steam_input_set_input_action_manifest_file_path: Steam didn't accept '" + p
                             + "' (it needs the absolute path of an existing action manifest file).");
        return false;
    }
    steam_clear_last_error();
    return true;
}

gm_enums::SteamInputConfigurationEnable steam_input_get_session_input_configuration_settings()
{
    STEAM_GUARD_RET(gm_enums::SteamInputConfigurationEnable::None);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return gm_enums::SteamInputConfigurationEnable::None;

    // A bitmask of ESteamInputConfigurationEnableType values
    return static_cast<gm_enums::SteamInputConfigurationEnable>((int)s->GetSessionInputConfigurationSettings());
}

bool steam_input_wait_for_data(bool wait_forever, std::uint32_t timeout_ms)
{
    STEAM_GUARD_RET(false);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return false;

    return s->BWaitForData(wait_forever, (uint32)timeout_ms);
}

bool steam_input_new_data_available()
{
    STEAM_GUARD_RET(false);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return false;

    return s->BNewDataAvailable();
}

bool steam_input_init(bool explicitly_call_run_frame)
{
    STEAM_GUARD_RET(false);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return false;
    return s->Init(explicitly_call_run_frame);
}

void steam_input_run_frame()
{
    STEAM_GUARD();

    ISteamInput* s = steam_input_iface();
    if (!s)
        return;
    s->RunFrame();

    {
        InputHandle_t cur[STEAM_INPUT_MAX_COUNT] = {};
        int cur_count = s->GetConnectedControllers(cur);
        cur_count = std::max(0, std::min(cur_count, (int)STEAM_INPUT_MAX_COUNT));

        std::vector<InputHandle_t> now;
        now.reserve((size_t)cur_count);
        for (int i = 0; i < cur_count; ++i)
            now.push_back(cur[i]);
        
        std::sort(now.begin(), now.end());
        std::sort(g_prev_connected.begin(), g_prev_connected.end());
        
        gm::wire::GMFunction cb_connected;
        gm::wire::GMFunction cb_disconnected;
        {
            std::lock_guard<std::mutex> lock(g_callbacks_mtx);
            cb_connected = g_cb_input_device_connected;
            cb_disconnected = g_cb_input_device_disconnected;
        }

        if (cb_connected)
        {
            size_t a = 0, b = 0;
            while (a < now.size())
            {
                if (b >= g_prev_connected.size() || now[a] < g_prev_connected[b])
                {
                    gm_structs::SteamInputDeviceEvent ev{};
                    ev.controller_handle = (std::uint64_t)now[a];
                    cb_connected.call(ev);
                    ++a;
                }
                else if (g_prev_connected[b] < now[a])
                {
                    ++b;
                }
                else
                {
                    ++a; ++b;
                }
            }
        }
        
        if (cb_disconnected)
        {
            size_t a = 0, b = 0;
            while (b < g_prev_connected.size())
            {
                if (a >= now.size() || g_prev_connected[b] < now[a])
                {
                    gm_structs::SteamInputDeviceEvent ev{};
                    ev.controller_handle = (std::uint64_t)g_prev_connected[b];
                    cb_disconnected.call(ev);
                    ++b;
                }
                else if (now[a] < g_prev_connected[b])
                {
                    ++a;
                }
                else
                {
                    ++a; ++b;
                }
            }
        }

        g_prev_connected = std::move(now);
    }

}

bool steam_input_set_dualsense_trigger_effect(
    std::uint64_t input_handle,
    const gm_structs::SteamInputTriggerEffectParam& param
)
{
    STEAM_GUARD_RET(false);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return false;
    
    // this type is in the isteamdualsense header
    ScePadTriggerEffectParam sceParam{};
    sceParam.triggerMask = param.trigger_mask;
    for (int i = 0; i < SCE_PAD_TRIGGER_EFFECT_TRIGGER_NUM; ++i)
    {
        sceParam.command[i].mode = (ScePadTriggerEffectMode)param.command[i].mode;
        switch (sceParam.command[i].mode)
        {
            case SCE_PAD_TRIGGER_EFFECT_MODE_OFF:
            {
                // no fields here
                break;
            }
            case SCE_PAD_TRIGGER_EFFECT_MODE_FEEDBACK:
            {
                if (!param.command[i].command_data.feedback_param)
                {
                    steam_set_last_error("steam_input_set_dualsense_trigger_effect: .feedback_param is undefined but one was expected per the .mode");
                    return false;
                }
                const auto& p = param.command[i].command_data.feedback_param.value();
                sceParam.command[i].commandData.feedbackParam.position = p.position;
                sceParam.command[i].commandData.feedbackParam.strength = p.strength;
                break;
            }
            case SCE_PAD_TRIGGER_EFFECT_MODE_WEAPON:
            {
                if (!param.command[i].command_data.weapon_param)
                {
                    steam_set_last_error("steam_input_set_dualsense_trigger_effect: .weapon_param is undefined but one was expected per the .mode");
                    return false;
                }
                const auto& p = param.command[i].command_data.weapon_param.value();
                sceParam.command[i].commandData.weaponParam.startPosition = p.start_position;
                sceParam.command[i].commandData.weaponParam.endPosition = p.end_position;
                sceParam.command[i].commandData.weaponParam.strength = p.strength;
                break;
            }
            case SCE_PAD_TRIGGER_EFFECT_MODE_VIBRATION:
            {
                if (!param.command[i].command_data.vibration_param)
                {
                    steam_set_last_error("steam_input_set_dualsense_trigger_effect: .vibration_param is undefined but one was expected per the .mode");
                    return false;
                }
                const auto& p = param.command[i].command_data.vibration_param.value();
                sceParam.command[i].commandData.vibrationParam.position = p.position;
                sceParam.command[i].commandData.vibrationParam.amplitude = p.amplitude;
                sceParam.command[i].commandData.vibrationParam.frequency = p.frequency;
                break;
            }
            case SCE_PAD_TRIGGER_EFFECT_MODE_MULTIPLE_POSITION_FEEDBACK:
            {
                if (!param.command[i].command_data.multiple_position_feedback_param)
                {
                    steam_set_last_error("steam_input_set_dualsense_trigger_effect: .multiple_position_feedback_param is undefined but one was expected per the .mode");
                    return false;
                }
                const auto& p = param.command[i].command_data.multiple_position_feedback_param.value();
                std::copy(
                    p.strength.begin(),
                    p.strength.end(),
                    std::begin(sceParam.command[i].commandData.multiplePositionFeedbackParam.strength)
                );
                break;
            }
            case SCE_PAD_TRIGGER_EFFECT_MODE_SLOPE_FEEDBACK:
            {
                if (!param.command[i].command_data.slope_feedback_param)
                {
                    steam_set_last_error("steam_input_set_dualsense_trigger_effect: .slope_feedback_param is undefined but one was expected per the .mode");
                    return false;
                }
                const auto& p = param.command[i].command_data.slope_feedback_param.value();
                sceParam.command[i].commandData.slopeFeedbackParam.startPosition = p.start_position;
                sceParam.command[i].commandData.slopeFeedbackParam.endPosition = p.end_position;
                sceParam.command[i].commandData.slopeFeedbackParam.startStrength = p.start_strength;
                sceParam.command[i].commandData.slopeFeedbackParam.endStrength = p.end_strength;
                break;
            }
            case SCE_PAD_TRIGGER_EFFECT_MODE_MULTIPLE_POSITION_VIBRATION:
            {
                if (!param.command[i].command_data.multiple_position_vibration_param)
                {
                    steam_set_last_error("steam_input_set_dualsense_trigger_effect: .multiple_position_vibration_param is undefined but one was expected per the .mode");
                    return false;
                }
                const auto& p = param.command[i].command_data.multiple_position_vibration_param.value();
                sceParam.command[i].commandData.multiplePositionVibrationParam.frequency = p.frequency;
                std::copy(
                    p.amplitude.begin(),
                    p.amplitude.end(),
                    std::begin(sceParam.command[i].commandData.multiplePositionVibrationParam.amplitude)
                );
                break;
            }
            default:
            {
                steam_set_last_error("steam_input_set_dualsense_trigger_effect: .mode value is out of SteamInputTriggerEffectMode range");
                return false;
            }
        }
    }

    // after all parameters have been copied
    s->SetDualSenseTriggerEffect((InputHandle_t)input_handle, &sceParam);
    return true;
}

void steam_input_set_led_color(
    std::uint64_t input_handle,
    std::uint32_t color_r,
    std::uint32_t color_g,
    std::uint32_t color_b,
    gm_enums::SteamInputControllerLEDFlag flags
)
{
    STEAM_GUARD();

    ISteamInput* s = steam_input_iface();
    if (!s)
        return;

    std::uint8_t r = (std::uint8_t)clamp_u32(color_r, 0, 255);
    std::uint8_t g = (std::uint8_t)clamp_u32(color_g, 0, 255);
    std::uint8_t b = (std::uint8_t)clamp_u32(color_b, 0, 255);

    s->SetLEDColor((InputHandle_t)input_handle, r, g, b, (unsigned int)(int)flags);
}

bool steam_input_show_binding_panel(std::uint64_t input_handle)
{
    STEAM_GUARD_RET(false);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return false;

    return s->ShowBindingPanel((InputHandle_t)input_handle);
}

bool steam_input_shutdown()
{
    STEAM_GUARD_RET(false);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return false;
    return s->Shutdown();
}

void steam_input_stop_analog_action_momentum(std::uint64_t input_handle, std::uint64_t analog_action_handle)
{
    STEAM_GUARD();

    ISteamInput* s = steam_input_iface();
    if (!s)
        return;
    s->StopAnalogActionMomentum((InputHandle_t)input_handle, (InputAnalogActionHandle_t)analog_action_handle);
}


void steam_input_trigger_vibration(std::uint64_t input_handle, std::uint32_t left_speed, std::uint32_t right_speed)
{
    STEAM_GUARD();

    ISteamInput* s = steam_input_iface();
    if (!s)
        return;

    std::uint16_t l = (std::uint16_t)clamp_u32(left_speed, 0, 65535);
    std::uint16_t r = (std::uint16_t)clamp_u32(right_speed, 0, 65535);

    s->TriggerVibration((InputHandle_t)input_handle, l, r);
}

void steam_input_trigger_vibration_extended(
    std::uint64_t input_handle,
    std::uint32_t left_speed,
    std::uint32_t right_speed,
    std::uint32_t left_trigger_speed,
    std::uint32_t right_trigger_speed
)
{
    STEAM_GUARD();

    ISteamInput* s = steam_input_iface();
    if (!s)
        return;

    std::uint16_t l = (std::uint16_t)clamp_u32(left_speed, 0, 65535);
    std::uint16_t r = (std::uint16_t)clamp_u32(right_speed, 0, 65535);
    std::uint16_t lt = (std::uint16_t)clamp_u32(left_trigger_speed, 0, 65535);
    std::uint16_t rt = (std::uint16_t)clamp_u32(right_trigger_speed, 0, 65535);

    s->TriggerVibrationExtended((InputHandle_t)input_handle, l, r, lt, rt);
}

static inline std::int8_t clamp_gain_db(std::int32_t v)
{
    return (std::int8_t)(v < -128 ? -128 : (v > 127 ? 127 : v));
}

void steam_input_trigger_simple_haptic_event(std::uint64_t input_handle, gm_enums::SteamInputHapticLocation location,
                                             std::uint32_t intensity, std::int32_t gain_db,
                                             std::uint32_t other_intensity, std::int32_t other_gain_db)
{
    STEAM_GUARD();

    ISteamInput* s = steam_input_iface();
    if (!s)
        return;

    s->TriggerSimpleHapticEvent((InputHandle_t)input_handle, (EControllerHapticLocation)(int)location,
                                (uint8)clamp_u32(intensity, 0, 255), (char)clamp_gain_db(gain_db),
                                (uint8)clamp_u32(other_intensity, 0, 255), (char)clamp_gain_db(other_gain_db));
}

void steam_input_trigger_haptic_pulse_legacy(std::uint64_t input_handle, gm_enums::SteamInputControllerPad pad,
                                             std::uint32_t duration_micro_sec)
{
    STEAM_GUARD();

    ISteamInput* s = steam_input_iface();
    if (!s)
        return;

    s->Legacy_TriggerHapticPulse((InputHandle_t)input_handle, (ESteamControllerPad)(int)pad,
                                 (unsigned short)clamp_u32(duration_micro_sec, 0, 65535));
}

void steam_input_trigger_repeated_haptic_pulse_legacy(std::uint64_t input_handle, gm_enums::SteamInputControllerPad pad,
                                                      std::uint32_t duration_micro_sec, std::uint32_t off_micro_sec,
                                                      std::uint32_t repeat, std::uint32_t flags)
{
    STEAM_GUARD();

    ISteamInput* s = steam_input_iface();
    if (!s)
        return;

    s->Legacy_TriggerRepeatedHapticPulse((InputHandle_t)input_handle, (ESteamControllerPad)(int)pad,
                                         (unsigned short)clamp_u32(duration_micro_sec, 0, 65535),
                                         (unsigned short)clamp_u32(off_micro_sec, 0, 65535),
                                         (unsigned short)clamp_u32(repeat, 0, 65535), (unsigned int)flags);
}

gm_enums::SteamInputActionOrigin steam_input_get_action_origin_from_xbox_origin(std::uint64_t input_handle, gm_enums::SteamInputXboxOrigin origin)
{
    STEAM_GUARD_RET((gm_enums::SteamInputActionOrigin)0);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return (gm_enums::SteamInputActionOrigin)0;

    return static_cast<gm_enums::SteamInputActionOrigin>(
        (int)s->GetActionOriginFromXboxOrigin((InputHandle_t)input_handle, static_cast<EXboxOrigin>((int)origin))
    );
}

gm_enums::SteamInputActionOrigin steam_input_translate_action_origin(gm_enums::SteamInputType destination_input_type, gm_enums::SteamInputActionOrigin source_origin)
{
    STEAM_GUARD_RET((gm_enums::SteamInputActionOrigin)0);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return (gm_enums::SteamInputActionOrigin)0;

    return static_cast<gm_enums::SteamInputActionOrigin>(
        (int)s->TranslateActionOrigin(
            static_cast<ESteamInputType>((int)destination_input_type),
            static_cast<EInputActionOrigin>((int)source_origin)
        )
    );
}

std::optional<gm_structs::SteamInputDeviceBindingRevision> steam_input_get_device_binding_revision(std::uint64_t input_handle)
{
    STEAM_GUARD_RET(std::nullopt);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return std::nullopt;

    int major = 0;
    int minor = 0;
    if (!s->GetDeviceBindingRevision((InputHandle_t)input_handle, &major, &minor))
        return std::nullopt;

    gm_structs::SteamInputDeviceBindingRevision out {};
    out.major = major;
    out.minor = minor;
    return out;
}

std::uint32_t steam_input_get_remote_play_session_id(std::uint64_t input_handle)
{
    STEAM_GUARD_RET(0);

    ISteamInput* s = steam_input_iface();
    if (!s)
        return 0;

    return s->GetRemotePlaySessionID((InputHandle_t)input_handle);
}

