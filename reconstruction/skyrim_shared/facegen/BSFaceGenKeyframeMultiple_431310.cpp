// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing and the community declarations; no sibling body was used
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x431310 BSFaceGenKeyframeMultiple::~BSFaceGenKeyframeMultiple
// CI hash: 0x431310 ??1BSFaceGenKeyframeMultiple@@UEAA@XZ
// Adapted bodies: none
#include "BSFaceGenKeyframeMultiple_431310.h"

// Gives the value array back to the game heap, then notes whether the base value is zero.
BSFaceGenKeyframeMultiple::~BSFaceGenKeyframeMultiple()
{
    AutoMemContext memContext(0x54);
    if (count != 0) {
        float* const block = values;
        if (block) {
            FreeToGameHeap(block);
            values = nullptr;
        }
        count = 0;
    }
    isZero = (unk0C == 0.0f);
}
