// Near miss: 91.41% | register-schedule
// Source exposure: mixed (class names from the image's RTTI; community headers via a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4cad50 NavMeshObstacleManager::HasObstacle
// Adapted bodies: none
#include "include/4cad50/NavMeshObstacleManager_4cad50.h"

bool NavMeshObstacleManager::HasObstacle(const void* obstacle)
{
    BSReadLockGuard locker(g_obstacleLock31ecc80);
    return obstacles.IndexOf(obstacle) != ObstacleList::kNotFound;
}
