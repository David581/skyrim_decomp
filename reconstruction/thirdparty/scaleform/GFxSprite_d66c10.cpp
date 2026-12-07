// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd66c10 GFxSprite::SetScale9Grid
// Adapted bodies: none
#include "GFxSprite_d66c10.h"

void GFxSprite::SetScale9Grid(const GRectF* grid)
{
    const int hadGrid = scale9Grid != nullptr;
    const int hasGrid = grid != nullptr;
    if (!grid) {
        g_globalHeap3275ae0->Free(scale9Grid);
        scale9Grid = nullptr;
        flags96 &= ~kScale9GridFlag;
    } else {
        if (!scale9Grid) {
            scale9Grid = static_cast<GRectF*>(movieRoot->heap->Alloc(sizeof(GRectF), nullptr));
        }
        *scale9Grid = *grid;
        flags96 |= kScale9GridFlag;
    }
    if (hasGrid != hadGrid) {
        PropagateScale9GridExists();
    }
    movieRoot->flags25E0 |= MovieRootd66c10::kScale9GridChanged;
}
