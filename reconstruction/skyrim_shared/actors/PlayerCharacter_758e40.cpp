// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x758e40 PlayerCharacter::SetLightTarget
// Adapted bodies: none
#include "PlayerCharacter_758e40.h"

void PlayerCharacter::SetLightTarget(Actor* a_target)
{
    lightTarget = CreateRefHandleId(a_target);
}
