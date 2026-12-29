// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling game-code names; community headers and sibling-build symbol names through the included shared headers).
// Code origin: reconstruction from the pinned image listing; both functions follow QueueDeactivated of the merged bshavok/bhkObstacleDeactivationListener_4d11e0.cpp
// Adapted bodies: AddObstacleToUpdateList and Function4ca9a0, from that QueueDeactivated (MIT), as members, with the lock types of the merged NavMeshObstacleManager_4cb340.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_b_f4_mbsscraparray-bstarray.cpp:704 (names only, taken from the merged NavMeshObstacleManager_4cea00.h, which cites it; not opened)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4ca890 NavMeshObstacleManager::AddObstacleToUpdateList
// CI hash: 0x4ca890 ?AddObstacleToUpdateList@NavMeshObstacleManager@@QEAAXPEAVbhkRigidBody@@@Z
// 0x4ca9a0 NavMeshObstacleManager::Function4ca9a0
// CI hash: 0x4ca9a0 ?Function4ca9a0@NavMeshObstacleManager@@QEAAXPEAVbhkRigidBody@@@Z
// kPathfindingContext, context, guard: GUESS(low)
#include "NavMeshObstacleManager_4ca890.h"

namespace
{
    // The memory context of these functions; the name is a guess.
    constexpr std::uint32_t kPathfindingContext = 0x4F;
}

// Appends a body to the array of those whose obstacles join the update list, under the lock of that array.
void NavMeshObstacleManager::AddObstacleToUpdateList(bhkRigidBody* a_body)
{
    AutoMemContext             context(kPathfindingContext);
    BSAutoLock<SpinLock6437f0> guard(g_lock31ecc88);
    ObstaclesToAddToUpdateA.Add(a_body);
}

// Appends a body to the array of those whose obstacles leave the update list, under the lock of that array.
void NavMeshObstacleManager::Function4ca9a0(bhkRigidBody* a_body)
{
    AutoMemContext             context(kPathfindingContext);
    BSAutoLock<SpinLock6437f0> guard(g_obstacleUpdateLock31ecc90);
    ObstaclesToRemoveFromUpdateA.Add(a_body);
}
