// Source exposure: mixed (CommonLibSSE-NG declarations, CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original; written from the listing, CommonLibSSE-NG declarations and the CrashLogger PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c6760 DetectionState::Copy
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
#include "DetectionState_7c6760.h"

void DetectionState::Copy(const DetectionState* a_source)
{
    if (a_source) {
        level = a_source->level;
        hasLOS = a_source->hasLOS;
        unk15 = a_source->unk15;
        unk16 = a_source->unk16;
        unk18 = a_source->unk18;
        unk1C = a_source->unk1C;
        unk28 = a_source->unk28;
        unk2C = a_source->unk2C;
        unk38 = a_source->unk38;
    }
}
