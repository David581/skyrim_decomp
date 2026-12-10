// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x350a40 TESObjectREFR::Function350a40
// Adapted bodies: none
#include "TESObjectREFR_350a40.h"

void TESObjectREFR::Function350a40(TESObjectREFR* turned, char axis, float degrees)
{
    if (turned) {
        const float radians = degrees * kDegreesToRadians;
        switch (axis) {
        case 'X':
            turned->SetRotationX(radians);
            break;
        case 'Y':
            turned->SetRotationY(radians);
            break;
        case 'Z':
            turned->SetRotationZ(radians);
            break;
        }
        NiAVObject* node = turned->Get3D2();
        if (node) {
            node->local.rotate = turned->GetRotationMatrix();
            node->Function106b550(true);
        }
    }
}
