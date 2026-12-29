// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0xd31ec0 GFxASCharacter::CreateScale9Transform
// CI hash: 0xd31ec0 ?CreateScale9Transform@GFxASCharacter@@QEAAPEAVGridTransformDed7a0@@M@Z
// Adapted bodies: none
#include "GFxASCharacter_d31ec0.h"

// Joins the matrices up to the nearest parent with a scale-nine grid and makes the transform of that grid.
GridTransformDed7a0* GFxASCharacter::CreateScale9Transform(float a_scale)
{
    MatrixDed7a0    world(matrix);
    GFxASCharacter* character = parent;
    while (character) {
        if (character->GetScale9Grid()) {
            break;
        }
        world.Append(character->matrix);
        character = character->parent;
    }
    if (!character) {
        return nullptr;
    }

    MatrixDed7a0 identity;
    RectDed7a0   bounds = character->GetBounds(identity);
    const GAllocInfo info = { kGridTransformStat };
    void* const      block = g_globalHeap3275ae0->AllocAutoHeap(this, sizeof(GridTransformDed7a0), &info);
    return block ? new (block) GridTransformDed7a0(*character->GetScale9Grid(), character->matrix, world, a_scale, bounds) : nullptr;
}
