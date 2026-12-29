// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb5f340 hkpWorldOperationUtil::removeIsland
// CI hash: 0xb5f340 ?removeIsland@hkpWorldOperationUtil@@SAXPEAVhkpWorld_b5b0b0@@PEAUhkpSimulationIsland_b5b0b0@@@Z
// Adapted bodies: none.
#include "hkpWorldOperationUtil_b5f340.h"

// Takes an island out of the list it is kept in and out of the list of changed islands.
void hkpWorldOperationUtil::removeIsland(hkpWorld_b5b0b0* a_world, hkpSimulationIsland_b5b0b0* a_island)
{
    // The last island of the list moves into the free place.
    if (!a_island->isInActiveIslandsArray) {
        hkArray<hkpSimulationIsland_b5b0b0*>& islands = a_world->inactiveSimulationIslands;
        islands._data[a_island->storageIndex] = islands._data[islands._size - 1];
        islands._data[a_island->storageIndex]->storageIndex = a_island->storageIndex;
        --islands._size;
    } else {
        hkArray<hkpSimulationIsland_b5b0b0*>& islands = a_world->activeSimulationIslands;
        islands._data[a_island->storageIndex] = islands._data[islands._size - 1];
        islands._data[a_island->storageIndex]->storageIndex = a_island->storageIndex;
        --islands._size;
    }
    removeIslandFromDirtyList_b61f30(a_world, a_island);
}
