// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x516eb0 BGSTerrainManager::LoadMap
// Adapted bodies: none
#include "BGSTerrainManager_516eb0.h"

void BGSTerrainManager::LoadMap()
{
    Function519a80();
    Function511810();
    if (rootNode != nullptr) {
        rootNode->Function5196a0();
    }
}
