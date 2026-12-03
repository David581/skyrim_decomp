// Near miss: 91.2% | control-flow
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x756c10 PlayerCharacter::Function756c10
// Adapted bodies: none
#include "include/756c10/PlayerCharacter_756c10.h"

void PlayerCharacter::Function756c10(bool a_set)
{
    playerFlags.aiControlledFromPos = a_set;
    if (a_set) {
        boolBits &= ~kEvpBuffered;
    }
    if (playerFlags.aiControlledToPos || playerFlags.aiControlledFromPos || playerFlags.aiControlledPackage) {
        SetAvoidanceDisabled(false);
        return;
    }
    SetAvoidanceDisabled(true);
}
