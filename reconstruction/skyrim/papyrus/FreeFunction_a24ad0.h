// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG where labelled; names as labelled below
// GetGameSettingFloat: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::Game::GetGameSettingFloat
// GameSettingCollection: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GameSettingCollection::GetSetting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptLogger, ScriptLogger: :Slot01, ScriptLogger::Log, GameSetting, GameSetting::floatValue, GameSetting::name, GetGameSettingCollection, GetSettingType, FormatBuffer, g_typeFloat199f810, g_msgWrongType19a19d0, g_msgNotFound19a19f0, vm, stackId, self, settingName, name, result, buf, size, fmt, message, severity, unk00, unk0C: GUESS(low)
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

struct GameSetting {
    std::uint8_t unk00[0x08];
    float        floatValue;
    std::uint8_t unk0C[0x04];
    const char*  name;
};
static_assert(offsetof(GameSetting, floatValue) == 0x08, "floatValue sits at 0x08");
static_assert(offsetof(GameSetting, name) == 0x10, "name sits at 0x10");

struct GameSettingCollection {
    // Returns the game setting with the given name, or null if not found.
    GameSetting* GetSetting(const char* name);  // external
};

// Returns the global game setting collection singleton.
GameSettingCollection* GetGameSettingCollection();  // external

// Returns the type code encoded in a setting name.
std::int32_t GetSettingType(const char* name);  // external

// Formats a message into the provided fixed-size buffer. It is declared noexcept because the callers'
// unwind tables record no state change at its call.
int FormatBuffer(char* buf, std::size_t size, const char* fmt, ...) noexcept;  // external

extern const char g_typeFloat199f810[];
extern const char g_msgWrongType19a19d0[];
extern const char g_msgNotFound19a19f0[];

// Returns the value of a float game setting, or 0 and logs an error if missing or wrong type.
float GetGameSettingFloat(ScriptLogger* vm, std::uint32_t stackId, void* self, const char* const* settingName);  // compared: 0xa24ad0
