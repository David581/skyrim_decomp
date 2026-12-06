// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4c96a0 NavMeshObstacleManager::QueueObstacleUpdate
// Adapted bodies: none in this file; the scope guards come from the shared headers AutoMemContext.h and BSReadWriteLock.h
#include "NavMeshObstacleManager_4c96a0.h"

void NavMeshObstacleManager::QueueObstacleUpdate(ObstacleHandle update)
{
    AutoMemContext context(kObstacleMemContext);
    BSWriteLockGuard guard(g_obstacleLock31ecc80);
    pendingUpdates.Add(update);
}
