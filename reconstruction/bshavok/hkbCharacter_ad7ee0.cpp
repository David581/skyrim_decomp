// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: adapted from the merged neighbour bshavok/hkbCharacter_ad7e30.cpp; names and offsets from the pinned image listing and the declarations named above.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad7ee0 hkbCharacter::SetPoseLocal
// CI hash: 0xad7ee0 ?SetPoseLocal@hkbCharacter@@QEAAXPEAUhkQsTransform@@_N@Z
// Adapted bodies: SetPoseLocal, from SetWorldFromModel in bshavok/hkbCharacter_ad7e30.cpp.
#include "hkbCharacter_ad7ee0.h"

// Uses another pose; the character frees it later if it is told to own it.
void hkbCharacter::SetPoseLocal(hkQsTransform* a_pose, bool a_isOwned)
{
    if (deletePoseLocal) {
        hkQsTransform* old = poseLocal;
        GetMemoryRouter().heap->Free(old);
    }
    poseLocal = a_pose;
    deletePoseLocal = a_isOwned;
}
