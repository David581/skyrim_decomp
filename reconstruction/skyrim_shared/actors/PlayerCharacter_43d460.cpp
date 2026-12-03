// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x43d460 PlayerCharacter::Function43d460
// Adapted bodies: none
#include "PlayerCharacter_43d460.h"

void PlayerCharacter::Function43d460(NiColorA* a_color)
{
    NiColorA* color = a_color;  // the tint walker takes the colour pointer by address
    UpdateModelHair(Get3D2(), &color);
}
