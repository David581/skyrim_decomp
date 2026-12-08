// Source exposure: mixed (the pinned image listing and RTTI; sibling symbol-file names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the listing, RTTI and sibling symbol-file names only
// Adapted bodies: none
// 0x7a6490 MovementHandlerAgentSprintActionTrigger::GetWantSprinting
// 0x7a6100 MovementHandlerAgentSprintActionTrigger::SetSprinting
#include "MovementHandlerAgentSprintActionTrigger_7a6490.h"

// Returns bWantSprinting.
bool MovementHandlerAgentSprintActionTrigger::GetWantSprinting() const
{
    return bWantSprinting;
}

// Stores a_sprinting in bWantSprinting.
void MovementHandlerAgentSprintActionTrigger::SetSprinting(bool a_sprinting)
{
    bWantSprinting = a_sprinting;
}
