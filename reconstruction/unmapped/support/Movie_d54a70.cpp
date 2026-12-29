// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and CrashLogger layouts and CommonLibSSE-NG declarations via GFxCharacter.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd54a70 Movie_d54a70::UpdateMatrices
// CI hash: 0xd54a70 ?UpdateMatrices@Movie_d54a70@@QEAAXXZ
// Adapted bodies: none
#include "Movie_d54a70.h"

// Ensure both matrices exist, ask the current renderer to update them and notify the levels.
void Movie_d54a70::UpdateMatrices()
{
    if (!view3D) {
        view3D = new (heap) Matrix_d54a70;
    }
    if (!perspective3D) {
        perspective3D = new (heap) Matrix_d54a70;
    }
    // NOTE: original looks up the renderer again after releasing the first reference.
    if (stateBag.GetRenderer()) {
        stateBag.GetRenderer()->SetMatrices(visibleFrameRect, view3D, perspective3D, viewAngle, false);
    }
    for (unsigned i = 0; i < levelCount; ++i) {
        if (levels[i].character) {
            levels[i].character->Unk_03();
        }
    }
}
