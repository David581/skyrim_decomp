// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a5f80 Character::Function6a5f80
// Adapted bodies: none
#include "Character_6a5f80.h"

std::uint32_t Character::Function6a5f80(float speed)
{
    std::uint32_t result = 0;
    ActorProcess* process = currentProcess;
    if (process && process->ProcessLevel == ActorProcess::kHighProcess && speed >= g_landingSpeed20b6a40.floatValue) {
        bhkCharacterController* controller = process->GetCharacterController();
        const std::uint32_t farAway = controller && !(g_unitsPerCell18215d4 * g_farLodFraction191c7b0 >= controller->lodDistance);
        if (speed >= g_hardLandingSpeed20b6a28.floatValue) {
            result = 8;
        }
        if (IsDead(false) && farAway) {
            result |= 4;
        }
        if (result && farAway) {
            result |= 3;
        }
    }
    return result;
}
