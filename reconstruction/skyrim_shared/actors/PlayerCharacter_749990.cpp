// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x749990 PlayerCharacter::Function749990
// Adapted bodies: none
#include "PlayerCharacter_749990.h"

void PlayerCharacter::Function749990()
{
    g_thePlayer->Function6a6940();
    playerFlags.aiControlledFromPos = true;
    boolBits &= ~kEvpBuffered;
    SetAvoidanceDisabled(false);
    InitiateGetUpPackage();
}
