// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11ccff0 MovementAgentPathFollowerStandard::UnregisterInterfaces
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11ccff0.h"

void MovementAgentPathFollowerStandard::UnregisterInterfaces()
{
    if (registerInterface) {
        registerInterface->UnregisterInterface(queryPathFollowingName);
        registerInterface->UnregisterInterface(setPathFollowingName);
        registerInterface = nullptr;
    }
}
