// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4cd150 NavMeshObstacleManager::ReleaseQueues
// Adapted bodies: none
#include "NavMeshObstacleManager_4cd150.h"

bool NavMeshObstacleManager::ReleaseQueues()
{
    const std::uint32_t count = pendingTasks.used;
    for (std::uint32_t i = 0; i < count; ++i) {
        delete pendingTasks.items[i];
    }
    pendingTasks.Clear();
    finishedTasks.Clear();
    return true;
}
