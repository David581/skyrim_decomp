// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager, PlayerCharacter: EXE_RTTI
// sprintf_s: CRASHLOGGER_PDB(59818@2026.10.24)
// GetTickCount: OBSERVED; the image imports it by this name
// BGSSaveLoadManager::FormatPlayTime, g_player3230778, kPlayTimeFormat190b318, lastPlayTimeTick, totalPlayTime, gap00, buffer, now, total, days, player, UpdatePlayTime, hours, minutes, kMsPerDay, kMsPerHour, kMsPerMinute: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
extern "C" int sprintf_s(char* buffer, std::size_t size, const char* format, ...);

class PlayerCharacter
{
public:
    // Adds the ticks since the last update to the running play time.
    void UpdatePlayTime()
    {
        totalPlayTime += GetTickCount() - lastPlayTimeTick;
        lastPlayTimeTick = GetTickCount();
    }

    std::uint8_t gap00[0x980];
    // 980
    std::uint64_t lastPlayTimeTick;
    // 988
    std::uint64_t totalPlayTime;
};
static_assert(0x988 == offsetof(PlayerCharacter, totalPlayTime), "play time");

extern PlayerCharacter* g_player3230778;
// Format of the play time text: three two-digit unsigned fields.
extern const char kPlayTimeFormat190b318[];

class BGSSaveLoadManager
{
public:
    // Updates the player's play time and writes it as days, hours and minutes into buffer.
    static void FormatPlayTime(char (&buffer)[0x104]);
};
