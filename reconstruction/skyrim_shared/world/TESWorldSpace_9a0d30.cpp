// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9a0d30 TESWorldSpace::Function9a0d30
// Adapted bodies: none
#include "TESWorldSpace_9a0d30.h"

// Loads the shared model once from the given world space's model path, when that path is usable.
void TESWorldSpace::Function9a0d30(TESWorldSpace* a_world)
{
    if (!g_modelHandle3258d40 && a_world) {
        const char* path = a_world->GetModelPath30e140();
        if (IsUsablePath1d1610(path)) {
            ModelLoadOptions9a0d30 options;
            options.first = 0;
            options.second = 3;
            options.third = 0x1010001;
            BSModelDB::Demand(path, g_modelHandle3258d40, options);
        }
    }
}
