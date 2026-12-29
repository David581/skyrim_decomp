// Source exposure: mixed (community and sibling declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/ArgsType510210 to the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5046c0 ArgsType5046c0::ArgsType5046c0
// CI hash: 0x5046c0 ??0ArgsType5046c0@@QEAA@PEAUTerrainNode510210@@FF@Z
// Adapted bodies: ArgsType5046c0::ArgsType5046c0, from ArgsType510210::ArgsType510210 in unmapped/support/ArgsType510210.cpp
#include "ArgsType5046c0.h"

// The paths of the textures come from the name of the world space alone.
ArgsType5046c0::ArgsType5046c0(TerrainNode510210* a_node, std::int16_t a_cellX, std::int16_t a_cellY) :
    pNode(a_node),
    iCellX(a_cellX),
    iCellY(a_cellY)
{
    const TESForm* const worldSpace = a_node->manager->worldSpace;
    char                 path[kMaxPath];

    Function51caf0(path, kMaxPath, worldSpace->GetFormEditorID());
    RequestTexture(path, diffuse, true, false, kTextureMode, 0, false);

    Function51cb20(path, kMaxPath, worldSpace->GetFormEditorID());
    RequestTexture(path, normal, true, false, kTextureMode, 0, false);
}
