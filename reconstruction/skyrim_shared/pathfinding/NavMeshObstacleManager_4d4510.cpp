// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d4510 NavMeshObstacleManager::Function4d4510
// Adapted bodies: none
#include "NavMeshObstacleManager_4d4510.h"

std::uint32_t NavMeshObstacleManager::Function4d4510()
{
    Guard guard(this);
    return countValue;
}
