// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SetINIString: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::utility::SetINIString
// ScriptLogger, ScriptLogger: :Slot01, ScriptLogger::Log, IniSetting, IniSetting::SetString, IniSetting::name, FindIniSetting, GetSettingType, FormatBuffer, g_msgWrongType19b2518, g_msgNotFound19b24b8, vm, stackId, self, settingName, value, name, buf, size, fmt, message, severity, unk00: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

class ScriptLogger {
public:
    virtual ~ScriptLogger() = default;
    virtual void Slot01();
    virtual void Log(const char* message, std::uint32_t stackId, std::uint32_t severity);
};

struct IniSetting {
    // Assigns a new string value to this setting.
    void SetString(const char* value);  // external

    std::uint8_t unk00[0x10];
    const char*  name;
};
static_assert(offsetof(IniSetting, name) == 0x10, "name sits at 0x10");

// Looks up an INI setting by its name string pointer.
IniSetting* FindIniSetting(const char* const* settingName);  // external

// Returns the type code encoded in a setting name.
std::int32_t GetSettingType(const char* name);  // external

// Formats a message into the provided fixed-size buffer.
void FormatBuffer(char* buf, std::size_t size, const char* fmt, ...);  // external

extern const char g_msgWrongType19b2518[];
extern const char g_msgNotFound19b24b8[];

// Sets a string INI setting value, logging an error if missing or wrong type.
void SetINIString(ScriptLogger* vm, std::uint32_t stackId, void* self, const char* const* settingName, const char* const* value);  // compared: 0xa65630
