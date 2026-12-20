// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd53180 GFxMovieRoot::SetView3D
// Adapted bodies: none
#include "GFxMovieRoot_d53180.h"

void GFxMovieRoot::SetView3D(GMatrix3D* matrixIn)
{
    GMatrix3D* stored = view3D;
    if (!stored) {
        void* raw = heap->Alloc(sizeof(GMatrix3D), 0);
        if (raw) {
            stored = static_cast<GMatrix3D*>(raw);
            stored->Functiond02350();
        } else {
            stored = nullptr;
        }
        view3D = stored;
    }
    *stored = *matrixIn;
    for (std::uint32_t i = 0; i < levelCount; ++i) {
        levels[i].character->EnsureMatrix3D(nullptr);
    }
}
