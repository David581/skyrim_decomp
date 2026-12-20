// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the callee stand-ins are
// declared in the unit header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2da100 TESObjectCELL::Function2da100
// CI hash: 0x2da100 ?Function2da100@TESObjectCELL@@QEAA_NAEBV?$BSPointerHandle@VTESObjectREFR@@@@@Z
// Adapted bodies: none
#include "TESObjectCELL_2da100.h"

#include "../../bscore/AutoMemContext.h"

// Guess: pushes the reference's handle onto the loaded cell's decal-reference array when the
// reference and its 3D node resolve, under the cell's allocation context, and reports whether the
// handle was pushed.
bool TESObjectCELL::Function2da100(const ObjectRefHandle& a_handle)
{
    AutoMemContext context(0x6A);
    RefrPointer17ebe0 refr(a_handle);
    bool pushed;
    if (loadedData != nullptr && refr.get() != nullptr && refr->Get3D2() != nullptr) {
        pushed = true;
        loadedData->decalRefs.Function17e070(a_handle);
    }
    else {
        pushed = false;
    }
    return pushed;
}
