// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager, Setting: EXE_RTTI
// tickCount: CRASHLOGGER_PDB(59818@2026.10.24)
// GetTickCount: OBSERVED; the Windows API function the image imports
// fAutosaveEveryXMins: OBSERVED; the global is the setting of that name
// IsAutosaveDue, GetFloat, kMillisecondsPerMinute, value, name, pad08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

class Setting
{
public:
    virtual ~Setting();

    float GetFloat() const { return value; }

    float       value;  // 08
    const char* name;   // 10
};

extern Setting fAutosaveEveryXMins;

class BGSSaveLoadManager
{
public:
    static constexpr float kMillisecondsPerMinute = 60000.0f;

    bool IsAutosaveDue() const;  // compared: 0x6233c0

    std::uint8_t  pad00[0x128];  // 00
    // offset 0x128
    std::uint64_t tickCount;
};
static_assert(offsetof(BGSSaveLoadManager, tickCount) == 0x128, "BGSSaveLoadManager::tickCount offset");
