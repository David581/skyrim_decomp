// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x2ef5f0 (reconstruction/bscore/RefHolder2ef5f0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2792b0 TESBoundObject::GetDefaultBounds
// CI hash: 0x2792b0 ?GetDefaultBounds@TESBoundObject@@SAAEBUObjectBounds@@XZ
// Adapted bodies: the compared body, from its twin 0x2ef5f0 (reconstruction/bscore/RefHolder2ef5f0.cpp)
#include "TESBoundObject_2792b0.h"

// Returns the corner at the origin that new objects start with; it is made on first use.
const ObjectBounds& TESBoundObject::GetDefaultBounds()
{
    static const ObjectBounds bounds;
    return bounds;
}
