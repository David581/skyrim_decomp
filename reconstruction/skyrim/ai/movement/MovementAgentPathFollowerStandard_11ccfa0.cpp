// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11ccfa0 MovementAgentPathFollowerStandard::RegisterInterfaces
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11ccfa0.h"

void MovementAgentPathFollowerStandard::RegisterInterfaces(IMovementControllerRegisterInterface* a_controller)
{
    registerInterface = a_controller;
    a_controller->RegisterInterface(queryPathFollowingName, static_cast<IMovementQueryPathFollowing*>(this));
    registerInterface->RegisterInterface(setPathFollowingName, static_cast<IMovementSetPathFollowing*>(this));
}
