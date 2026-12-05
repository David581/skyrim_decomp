// Source exposure: mixed (image RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf8b0f0 BSGrabIKNote::IsEqual
// Cookbook: 0xf8b0f0 48
// Adapted bodies: none
#include "BSGrabIKNote_f8b0f0.h"

// Equal when the base note matches and all three grab fields agree.
bool BSGrabIKNote::IsEqual(NiObject* other)
{
    if (!BSAnimNote::IsEqual(other)) {
        return false;
    }
    const BSGrabIKNote* note = static_cast<const BSGrabIKNote*>(other);
    return grabbed == note->grabbed && weight == note->weight && side == note->side;
}
