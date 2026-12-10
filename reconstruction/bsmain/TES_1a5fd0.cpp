// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a5fd0 TES::Detach3D1a5fd0
// Adapted bodies: none
#include "TES_1a5fd0.h"

void TES::Detach3D1a5fd0(TESObjectREFR* ref)
{
    if (ref->Function2e49c0() && ref->Get3D2() && ref->Function2e4a20()) {
        NiNode* parentNode = ref->Get3D2()->parent;
        if (parentNode) {
            parentNode->DetachChild2(ref->Get3D2());
        }
        ref->Function2eb8f0(nullptr);
        ref->Function2e4a30(false);
    }
}
