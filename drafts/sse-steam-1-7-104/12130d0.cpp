// Near miss: 85.0% | other
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12130d0 MovementControllerAI::GetMovementState
// Adapted bodies: none
#include "include/12130d0/MovementControllerAI_12130d0.h"

// The registered movement state, or a shared do-nothing state when none is registered.
IMovementState* MovementControllerAI::GetMovementState()
{
    if (IMovementState* found = FindInterface(&g_movementStateKey3350a10)) {
        return found;
    }
    static NullMovementState nullState;
    return &nullState;
}
