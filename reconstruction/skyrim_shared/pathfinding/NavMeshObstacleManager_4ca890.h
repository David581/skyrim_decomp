// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling game-code names; community headers and sibling-build symbol names through the included shared headers).
// Code origin: reconstruction from the pinned image listing; both functions follow QueueDeactivated of the merged bshavok/bhkObstacleDeactivationListener_4d11e0.cpp
// Adapted bodies: AddObstacleToUpdateList and Function4ca9a0, from that QueueDeactivated (MIT), as members, with the lock types of the merged NavMeshObstacleManager_4cb340.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_b_f4_mbsscraparray-bstarray.cpp:704 (names only, taken from the merged NavMeshObstacleManager_4cea00.h, which cites it; not opened)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshObstacleManager: EXE_RTTI STANDIN; declared again because no merged view declares 0x4ca9a0. The closest one, NavMeshObstacleManager_4cea00.h, declares AddObstacleToUpdateList with a rigid body, but its two arrays hold pointers to collision objects
// AddObstacleToUpdateList, ObstaclesToAddToUpdateA, ObstaclesToRemoveFromUpdateA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged NavMeshObstacleManager_4cea00.h
// bhkRigidBody, CellAttachDetachEvent: EXE_RTTI; only named
// Function4ca9a0, unk08, a_body, g_lock31ecc88, g_obstacleUpdateLock31ecc90: GUESS(low); the locks have the names of the merged NavMeshObstacleManager_4cb130.h and NavMeshObstacleManager_4cb340.h
// AutoMemContext, BSAutoLock, BSTArray, BSTArrayHeapAllocator, BSTEventSink, SpinLock6437f0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSAutoLock_4cb340.h"
#include "bscore/BSTArray_3aa130.h"
#include "bscore/BSTEventSink.h"
#include "skyrim_shared/world/SpinLock6437f0.h"

struct CellAttachDetachEvent;
class bhkRigidBody;

// Keeps the obstacles on the navigation meshes in step with the bodies that make them. A partial view, up to the second array.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    ~NavMeshObstacleManager() override;

    void AddObstacleToUpdateList(bhkRigidBody* a_body);  // compared: 0x4ca890
    void Function4ca9a0(bhkRigidBody* a_body);           // compared: 0x4ca9a0

    std::uint64_t                                  unk08[16];                     // 08
    BSTArray<bhkRigidBody*, BSTArrayHeapAllocator> ObstaclesToAddToUpdateA;       // 88
    BSTArray<bhkRigidBody*, BSTArrayHeapAllocator> ObstaclesToRemoveFromUpdateA;  // A0
};
static_assert(offsetof(NavMeshObstacleManager, ObstaclesToAddToUpdateA) == 0x88, "NavMeshObstacleManager::ObstaclesToAddToUpdateA offset");
static_assert(offsetof(NavMeshObstacleManager, ObstaclesToRemoveFromUpdateA) == 0xA0, "NavMeshObstacleManager::ObstaclesToRemoveFromUpdateA offset");

extern SpinLock6437f0 g_lock31ecc88;                // rva: 0x31ecc88, for the first array
extern SpinLock6437f0 g_obstacleUpdateLock31ecc90;  // rva: 0x31ecc90, for the second array
