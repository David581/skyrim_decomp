// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaa97e0 QuitModule_aa97e0
// CI hash: 0xaa97e0 ?QuitModule_aa97e0@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_aa97e0.h"

// Gives back the global map, object and lock of the module.
void QuitModule_aa97e0()
{
    if (g_moduleMap325a8f0) {
        g_moduleMap325a8f0->Clear_ab27e0();
        g_moduleMap325a8f0->Destroy_ab27d0();
    }
    g_moduleObject325a8e8->RemoveReference_aa2890();
    g_moduleObject325a8e8 = nullptr;
    if (g_moduleLock325a8f8) {
        delete g_moduleLock325a8f8;
        g_moduleLock325a8f8 = nullptr;
    }
}
