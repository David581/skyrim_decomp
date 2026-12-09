// Source exposure: mixed (sibling names; community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast.json
// 0xfd8cb0 BSWindModifier::IsEqual
// CI hash: 0xfd8cb0 ?IsEqual@BSWindModifier@@UEAA_NPEAVNiObject@@@Z
// Adapted bodies: none
#include "BSWindModifier_0fd8cb0.h"

// Returns true when NiPSysModifier::IsEqual accepts a_object and both wind strengths are equal.
bool BSWindModifier::IsEqual(NiObject* a_object)
{
    bool equal = NiPSysModifier::IsEqual(a_object);
    if (equal) {
        equal = strength == static_cast<BSWindModifier*>(a_object)->strength;
    }
    return equal;
}
