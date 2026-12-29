// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldOperationUtil, mergeIslands, removeIsland, removeIslandFromDirtyList, internalMergeTwoIslands: SYMBOLS(tesv-2013-map); the address suffixes of the callees are added here
// MergeEntityIslandsOperation, kMergeEntityIslands, entityA, entityB, a_world, a_entityA, a_entityB, a_islandA, a_islandB, a_island: GUESS(low)
// hkpWorld_b5b0b0, hkpEntity_b5b0b0, hkpSimulationIsland_b5b0b0: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included hkpWorld_b5b0b0.h, without the address suffix in the PDB
#pragma once

#include "VelocityOperation_b5c280.h"
#include "hkpWorld_b5b0b0.h"

// A merge of the islands of two entities that is kept until the world accepts changes again.
struct MergeEntityIslandsOperation : hkWorldOperation::BaseOperation
{
    // The merged list of operation kinds does not have this one.
    static constexpr hkWorldOperation::Type kMergeEntityIslands = static_cast<hkWorldOperation::Type>(0x0D);

    MergeEntityIslandsOperation(hkpEntity_b5b0b0* a_entityA, hkpEntity_b5b0b0* a_entityB) :
        BaseOperation(kMergeEntityIslands), entityA(a_entityA), entityB(a_entityB)
    {
    }

    hkpEntity_b5b0b0* entityA;  // 08
    hkpEntity_b5b0b0* entityB;  // 10
};
static_assert(offsetof(MergeEntityIslandsOperation, entityA) == 0x08, "MergeEntityIslandsOperation::entityA offset");

// Changes of the island lists of a world.
class hkpWorldOperationUtil
{
public:
    // Merges the islands of two entities now, or queues the merge while the world is locked for critical operations.
    static void mergeIslands(hkpWorld_b5b0b0* a_world, hkpEntity_b5b0b0* a_entityA, hkpEntity_b5b0b0* a_entityB);  // compared: 0xb5eea0
    // Takes an island out of the list it is kept in and out of the list of changed islands.
    static void removeIsland(hkpWorld_b5b0b0* a_world, hkpSimulationIsland_b5b0b0* a_island);  // compared: 0xb5f340

    static void internalMergeTwoIslands_b5eef0(hkpWorld_b5b0b0* a_world, hkpSimulationIsland_b5b0b0* a_islandA, hkpSimulationIsland_b5b0b0* a_islandB);  // callee at 0xb5eef0, declared only
    // The merged unit of this callee has placeholders for the world and the island.
    static void removeIslandFromDirtyList_b61f30(hkpWorld_b5b0b0* a_world, hkpSimulationIsland_b5b0b0* a_island);  // callee at 0xb61f30, declared only
};
