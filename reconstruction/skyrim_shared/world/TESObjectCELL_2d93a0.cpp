// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the callee stand-ins are
// declared in the unit header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2d93a0 TESObjectCELL::Function2d93a0
// CI hash: 0x2d93a0 ?Function2d93a0@TESObjectCELL@@QEAAXAEBV?$BSPointerHandle@VTESObjectREFR@@@@@Z
// Adapted bodies: none
#include "TESObjectCELL_2d93a0.h"

#include "../../bscore/AutoMemContext.h"

// Guess: pushes the reference's handle onto the loaded cell's flickering-lights array when the
// reference and its 3D node resolve, under the cell's allocation context; the handle names nothing
// or the cell is unloaded otherwise.
void TESObjectCELL::Function2d93a0(const ObjectRefHandle& a_handle)
{
    AutoMemContext context(0x6A);
    RefrPointer17ebe0 refr(a_handle);
    if (loadedData != nullptr && refr.get() != nullptr) {
        if (refr->Get3D2() != nullptr && refr->Get3D2()->Function18() != nullptr) {
            loadedData->flickeringLights.Function17e070(a_handle);
        }
    }
}
