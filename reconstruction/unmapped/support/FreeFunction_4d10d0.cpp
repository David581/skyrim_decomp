// Source exposure: mixed (community declarations; CrashLogger PDB names; body adapted from the Fallout 4 decompilation, a sibling source; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with the classes and member offsets settled from the Skyrim listing and the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d10d0 Function4d10d0
// CI hash: 0x4d10d0 ?Function4d10d0@@YAXPEAXAEBV?$BSTSmartPointer@VNavMesh@@@@@Z
// Adapted bodies: Function4d10d0 (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_d_o2.cpp, CC0-1.0)
#include "FreeFunction_4d10d0.h"

// Takes and drops a reference to the object of every obstacle that has one; nothing else is done with it.
void Function4d10d0(void*, const BSTSmartPointer<NavMesh>& a_navMesh)
{
    for (std::uint32_t i = 0; i < a_navMesh->obstacles.size(); ++i) {
        const BSNavmeshObstacleUndoData* obstacle = a_navMesh->obstacles[i].get();
        if (obstacle->type == BSNavmeshObstacleUndoData::kObjectType) {
            const NiPointer<NiRefObject> object(obstacle->object);
        }
    }
}
