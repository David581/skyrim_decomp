// Near miss: 1.5 alignment distance | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f9a50 PlayerCamera::Function8f9a50
// Adapted bodies: none
#include "include/8f9a50/PlayerCamera_8f9a50.h"

// When the tween state is current, falls back to the parent state and refreshes the vanity permission.
void PlayerCamera::Function8f9a50()
{
    if (currentState == cameraStates[7]) {
        SetState(PopParentCameraState());
        singleton->allowAutoVanityMode = !gCameraOptionFlag;
    }
}
