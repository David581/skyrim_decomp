// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x6add10 Character::Function6add10
// Adapted bodies: none
#include "Character_6add10.h"

float Character::Function6add10()
{
    float value = 0.0f;
    AnimationNames* names = GetAnimationNames();
    // NOTE: original ignores whether the variable was found.
    graph.GetGraphVariableImplFloat(names->headingName, value);
    return GetHeading(false) - value;
}
