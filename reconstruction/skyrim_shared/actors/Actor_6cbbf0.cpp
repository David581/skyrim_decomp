// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6cbbf0 Actor::IsVoiceFree6cbbf0
// Adapted bodies: none
#include "Actor_6cbbf0.h"

// True when the animation graph variable is set, no voice recovery time is pending and flag bit 21 is clear.
bool Actor::IsVoiceFree6cbbf0()
{
    bool graphFlag = false;
    AnimationNames1544f0* names = GetAnimationNames1544f0();
    GetGraphVariableImpl3(names->graphVariable, graphFlag);
    if (graphFlag && GetVoiceRecoveryTime() == 0.0f && !TestBit(flags204, 21)) {
        return true;
    }
    return false;
}
