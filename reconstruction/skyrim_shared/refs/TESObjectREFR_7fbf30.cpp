// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7fbf30 TESObjectREFR::SetAngleFromRotationMatrix
// Adapted bodies: none
#include "TESObjectREFR_7fbf30.h"

// Reads two angles from the node, applies the first and applies the second limited to its range.
void TESObjectREFR::SetAngleFromRotationMatrix(NiAVObject* a_node)
{
    float second;
    float first;
    NiPoint3 pos;
    ExtractAngles7fbf30(a_node, first, second, pos);
    ApplyRotationZ(first);
    float limited;
    if (second >= g_angleMin192afdc) {
        limited = g_angleMax192afd0;
        if (!(second > g_angleMax192afd0)) {
            limited = second;
        }
    } else {
        limited = g_angleMin192afdc;
    }
    SetRotationX(limited);
}
