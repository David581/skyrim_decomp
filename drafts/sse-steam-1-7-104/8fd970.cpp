// Near miss: 49.4% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8fd970 ThirdPersonState::ProcessWeaponDrawnChange
// Adapted bodies: none
#include "include/8fd970/ThirdPersonState_8fd970.h"

void ThirdPersonState::ProcessWeaponDrawnChange(bool a_drawn)
{
    float z;
    float y;
    float x;
    if (a_drawn) {
        z = g_cameraOverShoulderCombatPosZ;
        y = g_cameraOverShoulderCombatAddY;
        x = g_cameraOverShoulderCombatPosX;
    } else {
        z = g_cameraOverShoulderPosZ;
        y = 0.0f;
        x = g_cameraOverShoulderPosX;
    }
    posOffsetExpected.x = x;
    posOffsetExpected.y = y;
    posOffsetExpected.z = z;
}
