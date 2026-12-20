// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd524c0 GFxMovieRoot::SetPerspective3D
// Adapted bodies: none
#include "GFxMovieRoot_d524c0.h"

void GFxMovieRoot::SetPerspective3D(GMatrix3D* matrixIn)
{
    GMatrix3D* stored = perspective3D;
    if (!stored) {
        void* raw = heap->Alloc(sizeof(GMatrix3D), 0);
        if (raw) {
            stored = static_cast<GMatrix3D*>(raw);
            stored->Functiond02350();
        } else {
            stored = nullptr;
        }
        perspective3D = stored;
    }
    *stored = *matrixIn;
    for (std::uint32_t i = 0; i < levelCount; ++i) {
        levels[i].character->EnsureMatrix3D(nullptr);
    }
}
