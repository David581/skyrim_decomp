// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the heap declarations follow CommonLibSSE-NG; no Scaleform source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd375c0 GFxASCharacter::StoreGeometryd375c0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxASCharacter_d375c0.h"

void GFxASCharacter::StoreGeometryd375c0(const GeometryRecordd375c0& source)
{
    if (geometry) {
        *geometry = source;
    } else {
        // this is the owner the heap attributes the allocation to, not the storage
        geometry = new (this) GeometryRecordd375c0(source);
    }
}
