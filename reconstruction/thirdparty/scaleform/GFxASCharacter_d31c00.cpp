// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; two member names and offsets from CommonLibSSE-NG declarations; no Scaleform source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd31c00 GFxASCharacter::CopyStated31c00
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxASCharacter_d31c00.h"

void GFxASCharacter::CopyStated31c00(const GFxASCharacter& other)
{
    unk024 = other.unk024;
    colorTransform = other.colorTransform;
    StateChanged();
    matrix = other.matrix;
    memberE0.Assignd30c00(other.memberE0);
    if (other.geometry) {
        StoreGeometryd375c0(*other.geometry);
    }
}
