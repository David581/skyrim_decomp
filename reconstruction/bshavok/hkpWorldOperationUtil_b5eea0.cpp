// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb5eea0 hkpWorldOperationUtil::mergeIslands
// CI hash: 0xb5eea0 ?mergeIslands@hkpWorldOperationUtil@@SAXPEAVhkpWorld_b5b0b0@@PEAUhkpEntity_b5b0b0@@1@Z
// Adapted bodies: none.
#include "hkpWorldOperationUtil_b5eea0.h"

// Merges the islands of two entities now, or queues the merge while the world is locked for critical operations.
void hkpWorldOperationUtil::mergeIslands(hkpWorld_b5b0b0* a_world, hkpEntity_b5b0b0* a_entityA, hkpEntity_b5b0b0* a_entityB)
{
    hkpWorld_b5c280* world = static_cast<hkpWorld_b5c280*>(static_cast<void*>(a_world));
    hkpSimulationIsland_b5b0b0* islandA = a_entityA->simulationIsland;
    hkpSimulationIsland_b5b0b0* islandB = a_entityB->simulationIsland;
    if (world->criticalOperationsLockCount) {
        MergeEntityIslandsOperation operation(a_entityA, a_entityB);
        world->queueOperation(operation);
        return;
    }
    internalMergeTwoIslands_b5eef0(a_world, islandA, islandB);
}
