// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and sibling symbol names only
// Adapted bodies: none
// 0x7a6740 MovementHandlerAgentStairsHelper::RegisterWithController
#include "MovementHandlerAgentStairsHelper_7a6740.h"

void MovementHandlerAgentStairsHelper::RegisterWithController(IMovementControllerRegisterInterface& a_controller)
{
    controller = &a_controller;
}
