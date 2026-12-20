// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f12d0 AIProcess::Function6f12d0
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "AIProcess_6f12d0.h"

// For a high process, copies the target reference's position into the last seen position.
void AIProcess::Function6f12d0()
{
    if (high) {
        RefrPointer17ebe0 refr(target);
        if (refr) {
            middleHigh->lastSeenPosition = refr->data.location;
        }
    }
}
