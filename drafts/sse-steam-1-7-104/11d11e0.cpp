// Near miss: 1.5 alignment distance | control-flow
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d11e0 MovementAgentPathFollowerStandard::CanStopFollowing
// Adapted bodies: none
#include "include/11d11e0/MovementAgentPathFollowerStandard_11d11e0.h"

bool MovementAgentPathFollowerStandard::CanStopFollowing()
{
    bool canStop = pendingCount == 0;
    if (canStop) {
        if (!pathState) {
            return false;
        }
        if (pathState->needsSlowDown && movementState->DoGetMovementSpeed() >= stopSpeedThreshold) {
            return false;
        }
        return true;
    }
    return canStop;
}
