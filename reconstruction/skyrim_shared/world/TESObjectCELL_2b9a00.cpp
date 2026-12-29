// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling source, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b9a00 TESObjectCELL::Function2b9a00
// CI hash: 0x2b9a00 ?Function2b9a00@TESObjectCELL@@QEAAXM@Z
// Adapted bodies: none
#include "TESObjectCELL_2b9a00.h"

// Updates every animated reference of a loaded cell and drops the handles whose object is gone.
void TESObjectCELL::Function2b9a00(float a_value)
{
    if (loadedData) {
        AutoMemContext context(kCellContext);
        std::uint32_t count = loadedData->animatedRefs.QSize();
        std::uint32_t i = 0;
        while (i < count) {
            HandlePointer2b9a00 ref(loadedData->animatedRefs[i]);
            if (ref) {
                UpdateRef_2b9e10(a_value, ref);
                ++i;
            } else {
                RemoveUnordered2b9a00(loadedData->animatedRefs, i, 1);
                --count;
            }
        }
    }
}
