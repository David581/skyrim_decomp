// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa65630 SetINIString
// Adapted bodies: none
#include "FreeFunction_a65630.h"

// Sets a string INI setting value, logging an error if missing or wrong type.
void SetINIString(ScriptLogger* vm, std::uint32_t stackId, void* self, const char* const* settingName, const char* const* value)
{
    (void)self;
    IniSetting* const setting = FindIniSetting(settingName);
    const char* fmt = nullptr;
    if (setting) {
        if (GetSettingType(setting->name) == 6) {
            setting->SetString(*value);
            return;
        }
        fmt = g_msgWrongType19b2518;
    } else {
        fmt = g_msgNotFound19b24b8;
    }

    char buf[0x400];
    FormatBuffer(buf, sizeof(buf), fmt, *settingName);
    vm->Log(buf, stackId, 2);
}
