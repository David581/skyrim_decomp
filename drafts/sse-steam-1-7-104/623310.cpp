// Near miss: 60.63% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x623310 BGSSaveLoadManager::CanSaveNow623310
// Adapted bodies: none
#include "include/623310/BGSSaveLoadManager_623310.h"

bool BGSSaveLoadManager::CanSaveNow623310()
{
    bool allowed = true;
    if (HandleIsLive(g_player3230778->vehicleHandle1f0)) {
        return false;
    }
    if (g_saveBlockers219e5c0->blockCount170 > 0) {
        return false;
    }
    if (IsSaveBlocked11696e0()) {
        allowed = false;
    }
    return allowed;
}
