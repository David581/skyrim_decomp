// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (sibling source) the header names; calls, globals and offsets follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x664d10 MemoryLevelManager::HasMemoryToFree
// CI hash: 0x664d10 ?HasMemoryToFree@MemoryLevelManager@@QEBA_N_N@Z
#include "MemoryLevelManager_664d10.h"

// Says whether anything is left to free: more than ten queued entries when idle, any at all otherwise, or work in the three managers.
bool MemoryLevelManager::HasMemoryToFree(bool a_inIdle) const
{
    constexpr std::uint32_t kIdleLimit = 10;

    bool result = false;
    if (a_inIdle && GetPendingCount_eec890() > kIdleLimit) {
        result = true;
    } else if (!a_inIdle && !HasNonePending_eec870()) {
        result = true;
    } else if (g_garbageCollector219e5d0->HasWork_64f140()) {
        result = true;
    } else if (g_tes32303b8->HasWork_1a1c90()) {
        result = true;
    } else if (g_ioManager219e5e8->hasWork) {
        result = true;
    }
    return result;
}
