// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG where labelled; names as labelled below
// 0xa24ad0 GetGameSettingFloat
// Adapted bodies: none
#include "FreeFunction_a24ad0.h"

// Returns the value of a float game setting, or 0 and logs an error if missing or wrong type.
float GetGameSettingFloat(ScriptLogger* vm, std::uint32_t stackId, void* self, const char* const* settingName)
{
    (void)self;
    float result = 0.0f;
    const char* const name = *settingName;
    GameSetting* const setting = GetGameSettingCollection()->GetSetting(name);
    if (setting) {
        if (GetSettingType(setting->name) == 5) {
            result = setting->floatValue;
        } else {
            char buf[0x400];
            FormatBuffer(buf, sizeof(buf), g_msgWrongType19a19d0, name, g_typeFloat199f810);
            vm->Log(buf, stackId, 2);
        }
    } else {
        char buf[0x400];
        FormatBuffer(buf, sizeof(buf), g_msgNotFound19a19f0, name);
        vm->Log(buf, stackId, 2);
    }
    return result;
}
