// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa65580 SetINIInt
// Adapted bodies: none
#include "FreeFunction_a65580.h"

// Sets an integer INI setting value, logging an error if missing or wrong type.
void SetINIInt(ScriptLogger* vm, std::uint32_t stackId, void* self, const char* const* settingName, std::int32_t value)
{
    (void)self;
    IniSetting* const setting = FindIniSetting(settingName);
    const char* fmt = nullptr;
    if (setting) {
        if (GetSettingType(setting->name) == 3) {
            setting->intValue = value;
            return;
        }
        fmt = g_msgWrongType19b24f8;
    } else {
        fmt = g_msgNotFound19b24b8;
    }

    char buf[0x400];
    FormatBuffer(buf, sizeof(buf), fmt, *settingName);
    vm->Log(buf, stackId, 2);
}
