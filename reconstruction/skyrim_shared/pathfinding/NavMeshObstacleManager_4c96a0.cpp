// Source exposure: mixed (the pinned image listing; the inventory's lock names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c96a0 NavMeshObstacleManager::QueueObstacleUpdate
// Adapted bodies: none in this file; the scope guards come from the shared headers AutoMemContext.h and BSReadWriteLock.h
#include "NavMeshObstacleManager_4c96a0.h"

void NavMeshObstacleManager::QueueObstacleUpdate(ObstacleHandle update)
{
    AutoMemContext context(kObstacleMemContext);
    BSWriteLockGuard guard(g_obstacleLock31ecc80);
    pendingUpdates.Add(update);
}
