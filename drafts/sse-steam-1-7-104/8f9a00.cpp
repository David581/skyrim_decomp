// Near miss: 1.5 alignment distance | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f9a00 PlayerCamera::Function8f9a00
// Adapted bodies: none
#include "include/8f9a00/PlayerCamera_8f9a00.h"

void PlayerCamera::Function8f9a00()
{
    TESCameraState* tween = cameraStates[CameraStates::kTween];
    if (currentState == tween && !tween->unk4C) {
        SetState(PopParentCameraState());
        g_playerCamera->allowAutoVanityMode = !g_autoVanityBlocked;
    }
}
