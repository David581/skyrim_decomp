// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SetINIBool: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::utility::SetINIBool
// ScriptLogger, ScriptLogger: :Slot01, ScriptLogger::Log, IniSetting, IniSetting::boolValue, IniSetting::name, FindIniSetting, GetSettingType, FormatBuffer, g_msgWrongType19b2490, g_msgNotFound19b24b8, vm, stackId, self, settingName, value, name, buf, size, fmt, message, severity, unk00, unk09: GUESS(low)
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
    std::uint8_t unk00[0x08];
    bool         boolValue;
    std::uint8_t unk09[0x07];
    const char*  name;
};
static_assert(offsetof(IniSetting, boolValue) == 0x08, "boolValue sits at 0x08");
static_assert(offsetof(IniSetting, name) == 0x10, "name sits at 0x10");

// Looks up an INI setting by its name string pointer.
IniSetting* FindIniSetting(const char* const* settingName);  // external

// Returns the type code encoded in a setting name.
std::int32_t GetSettingType(const char* name);  // external

// Formats a message into the provided fixed-size buffer.
void FormatBuffer(char* buf, std::size_t size, const char* fmt, ...);  // external

extern const char g_msgWrongType19b2490[];
extern const char g_msgNotFound19b24b8[];

// Sets a boolean INI setting value, logging an error if missing or wrong type.
void SetINIBool(ScriptLogger* vm, std::uint32_t stackId, void* self, const char* const* settingName, bool value);  // compared: 0xa65420
