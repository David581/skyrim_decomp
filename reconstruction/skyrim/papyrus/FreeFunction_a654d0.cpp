// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa654d0 SetINIFloat
// Adapted bodies: none
#include "FreeFunction_a654d0.h"

// Sets a floating-point INI setting value, logging an error if missing or wrong type.
void SetINIFloat(ScriptLogger* vm, std::uint32_t stackId, void* self, const char* const* settingName, float value)
{
    (void)self;
    IniSetting* const setting = FindIniSetting(settingName);
    const char* fmt = nullptr;
    if (setting) {
        if (GetSettingType(setting->name) == 5) {
            setting->floatValue = value;
            return;
        }
        fmt = g_msgWrongType19b24d8;
    } else {
        fmt = g_msgNotFound19b24b8;
    }

    char buf[0x400];
    FormatBuffer(buf, sizeof(buf), fmt, *settingName);
    vm->Log(buf, stackId, 2);
}
