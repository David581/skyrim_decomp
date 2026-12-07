// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4d4510 NavMeshObstacleManager::Function4d4510
// Adapted bodies: none
#include "NavMeshObstacleManager_4d4510.h"

std::uint32_t NavMeshObstacleManager::Function4d4510()
{
    Guard guard(this);
    return countValue;
}
