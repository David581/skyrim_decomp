// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f9070 PlayerCamera::ModFreeRotation
// Adapted bodies: none
#include "PlayerCamera_8f9070.h"

// When the current state's id is third person or later and that state reports free rotation mode, adds the delta to its free rotation.
void PlayerCamera::ModFreeRotation(const NiPoint2& a_delta)
{
    if (IsThirdPersonOrLater()) {
        if (static_cast<ThirdPersonState*>(currentState.get())->GetFreeRotationMode()) {
            static_cast<ThirdPersonState*>(currentState.get())->ModFreeRotation(a_delta);
        }
    }
}
