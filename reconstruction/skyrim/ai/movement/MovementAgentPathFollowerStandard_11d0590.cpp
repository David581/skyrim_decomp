// Source exposure: mixed (the pinned image listing; a Fallout 4 symbol layout for member names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11d0590 MovementAgentPathFollowerStandard::EnterKeepLastDirection11d0590
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11d0590.h"

// Switches to the keep-last-direction state at zero speed; the state number is 11.
void MovementAgentPathFollowerStandard::EnterKeepLastDirection11d0590(void* context)
{
    keepLastDirectionState.Function1246b70(context, lastMovementEuler, 0.0f, &stopData);
    pCurrentState = &keepLastDirectionState;
    eState = 11;
}
