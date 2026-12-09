// Near miss: 75.36% | register-schedule
// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x674890 PlayerCharacter::Function674890
// Adapted bodies: none
#include "include/674890/PlayerCharacter_674890.h"

bool PlayerCharacter::Function674890()
{
    bool falling = false;
    if (currentProcess) {
        const bhkCharacterController* controller = currentProcess->GetCharController();
        if (controller && controller->context.GetState() == hkpCharacterStateType::kInAir) {
            if (controller->outVelocity.quad.m128_f32[2] * kHavokToWorldScale < -g_fallSpeedLimit20d1980) {
                falling = true;
            }
        }
    }
    return falling;
}
