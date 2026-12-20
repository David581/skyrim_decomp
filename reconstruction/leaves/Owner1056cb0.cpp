// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x1056cb0 Owner1056cb0::Function1056cb0
#include "Owner1056cb0.h"
bool Owner1056cb0::Function1056cb0(NiObject* a_object)
{
    const Owner1056cb0* other = static_cast<const Owner1056cb0*>(a_object);
    bool equal = NiObject::IsEqual(a_object);
    if (equal)
    {
        equal = field20 == other->field20;
    }
    return equal;
}
