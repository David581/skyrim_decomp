// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x68f290 Character::Function68f290
// Adapted bodies: none
#include "Character_68f290.h"

void Character::Function68f290(bool a_set)
{
    if (currentProcess) {
        if (bhkCharacterController* const controller = currentProcess->GetCharacterController()) {
            if (a_set) {
                controller->flags |= bhkCharacterController::kChaseBip;
            } else {
                controller->flags &= ~bhkCharacterController::kChaseBip;
            }
        }
    }
}
