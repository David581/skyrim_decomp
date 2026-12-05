// Source exposure: mixed (the pinned image listing; the inventory's lock names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshObstacleManager: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshObstacleManager::QueueObstacleUpdate, NavMeshObstacleManager::managerGap00, NavMeshObstacleManager::pendingUpdates, NavMeshObstacleManager::kObstacleMemContext, ObstacleUpdateQueue4d15e0, ObstacleUpdateQueue4d15e0::Add, ObstacleHandle, g_obstacleLock31ecc80, update, queueStorage: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"

// An obstacle identifier passed through to the pending update list.
using ObstacleHandle = void*;

// Pending obstacle updates kept by the manager.
class ObstacleUpdateQueue4d15e0
{
public:
    void Add(const ObstacleHandle& update);

    std::uint8_t queueStorage[0x20];
};

// Guards the manager's pending updates.
extern BSReadWriteLock g_obstacleLock31ecc80;

class NavMeshObstacleManager
{
public:
    enum : std::uint32_t
    {
        kObstacleMemContext = 0x4F,
    };

    // Adds one obstacle update to the pending list under the obstacle lock.
    void QueueObstacleUpdate(ObstacleHandle update);

    std::uint8_t managerGap00[0x40];
    // 40
    ObstacleUpdateQueue4d15e0 pendingUpdates;
};
