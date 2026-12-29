// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf55450 NiControllerSequence::~NiControllerSequence
// CI hash: 0xf55450 ??1NiControllerSequence@@UEAA@XZ
// Adapted bodies: NiControllerSequence::~NiControllerSequence, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c10000_2_f5.cpp, revision ac7151ed, CC0-1.0.
#include "NiControllerSequence_f55450.h"

#include <cfloat>

// Ends the sequence when it still runs and frees its arrays.
NiControllerSequence::~NiControllerSequence()
{
    if (state != kInactive) {
        if (lastTime != -FLT_MAX) {
            offset += weightedLastTime / frequency - lastTime;
        }
        if (state == kTransDest && owner) {
            owner->Functionf52940(0.0f);
        }
        Functionf5b6e0(false);
        partnerSequence = nullptr;
        destFrame = -FLT_MAX;
        DetachInterpolators();
    }
    delete[] interpArray;
    delete[] idTagArray;
    if (numNotes > 0) {
        delete[] animNotes;
    }
}
