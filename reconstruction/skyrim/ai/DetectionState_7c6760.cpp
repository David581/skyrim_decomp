// Source exposure: mixed (CommonLibSSE-NG declarations, CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original; written from the listing and the CrashLogger PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c6760 DetectionState::Copy
// Adapted bodies: none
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
