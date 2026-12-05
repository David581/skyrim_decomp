// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d16a0 MovementAgentPathFollowerStandard::Function11d16a0
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11d16a0.h"

bool MovementAgentPathFollowerStandard::Function11d16a0()
{
    bool held;
    auto* const path = static_cast<PathInterface3350908*>(controller->QueryInterface(&g_movementInterfaceKey3350908));
    if (path && path->Slot01()->Flag12442c0()) {
        held = true;
    } else {
        held = false;
    }
    const bool moving = Function11d1bb0() > 0.0f;
    return Query08() && !moving && !held;
}
