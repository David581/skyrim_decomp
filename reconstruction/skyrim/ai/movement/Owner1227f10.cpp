// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x11ccfa0 (skyrim/ai/movement/MovementAgentPathFollowerStandard_11ccfa0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1227f10 Owner1227f10::Function1227f10
#include "Owner1227f10.h"

// guess: same compiled code as matched 0x11ccfa0 apart from relocated fields; its role here is not established.
void Owner1227f10::Function1227f10(IMovementControllerRegisterInterface* a_controller)
{
    registerInterface = a_controller;
    a_controller->RegisterInterface(queryPathFollowingName, static_cast<IMovementQueryPathFollowing*>(this));
    registerInterface->RegisterInterface(setPathFollowingName, static_cast<IMovementSetPathFollowing*>(this));
}
