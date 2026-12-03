// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6233c0 BGSSaveLoadManager::IsAutosaveDue
// Adapted bodies: none
#include "BGSSaveLoadManager_6233c0.h"

// True once more time than the autosave interval has passed since the stored tick count.
bool BGSSaveLoadManager::IsAutosaveDue() const
{
    const std::uint32_t now = GetTickCount();
    const std::uint64_t elapsed = now - tickCount;
    return static_cast<float>(elapsed) > fAutosaveEveryXMins.GetFloat() * kMillisecondsPerMinute;
}
