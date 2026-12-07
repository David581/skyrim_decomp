// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// Adapted bodies: none
// 0x7a6490 MovementHandlerAgentSprintActionTrigger::GetWantSprinting
// 0x7a6100 MovementHandlerAgentSprintActionTrigger::SetSprinting
#include "MovementHandlerAgentSprintActionTrigger_7a6490.h"

bool MovementHandlerAgentSprintActionTrigger::GetWantSprinting() const
{
    return bWantSprinting;
}

void MovementHandlerAgentSprintActionTrigger::SetSprinting(bool a_sprinting)
{
    bWantSprinting = a_sprinting;
}
