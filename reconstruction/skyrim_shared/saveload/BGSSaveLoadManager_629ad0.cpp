// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x629ad0 BGSSaveLoadManager::FormatPlayTime
// Adapted bodies: none
#include "BGSSaveLoadManager_629ad0.h"

namespace
{
    constexpr std::uint64_t kMsPerMinute = 60 * 1000;
    constexpr std::uint64_t kMsPerHour = 60 * kMsPerMinute;
    constexpr std::uint64_t kMsPerDay = 24 * kMsPerHour;
}

void BGSSaveLoadManager::FormatPlayTime(char (&buffer)[0x104])
{
    PlayerCharacter* player = g_player3230778;
    player->UpdatePlayTime();
    std::uint64_t total = player->totalPlayTime;
    const std::uint64_t days = total / kMsPerDay;
    total -= days * kMsPerDay;
    const std::uint64_t hours = total / kMsPerHour;
    total -= hours * kMsPerHour;
    const std::uint64_t minutes = total / kMsPerMinute;
    // The format takes 32-bit unsigned fields.
    sprintf_s(buffer, sizeof(buffer), kPlayTimeFormat190b318, static_cast<std::uint32_t>(days),
        static_cast<std::uint32_t>(hours), static_cast<std::uint32_t>(minutes));
}
