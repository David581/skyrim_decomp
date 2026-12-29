// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; community headers and CrashLogger PDB names through the included headers).
// Code origin: follows the Fallout 4 sibling below, with the steps the pinned image takes instead.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:416 (the same slot, there without a name; CC0-1.0)
// 0x11d3c00 MovementPathManagerArbiter::RestartPath
// CI hash: 0x11d3c00 ?RestartPath@MovementPathManagerArbiter@@UEAAXXZ
// Adapted bodies: RestartPath from the sibling
#include "MovementPathManagerArbiter_11d3c00.h"

// Asks for a new path to the present goal, starting where the actor is now.
void MovementPathManagerArbiter::RestartPath()
{
    BSWriteLockGuard guard(lock);
    if (request.ptr) {
        dataTracker->SetRequest(request);
        path.Reset();
        // NOTE: original tests for the idle state first, although no case below handles it.
        if (pathingState != kState_Idle) {
            switch (pathingState) {
            case kState_Building:
                messageQueue = new MessageQueue_11d3c00;
                // a path that was being built starts over like a finished one
            case kState_Following: {
                BSPathingLocation location;
                movementState->GetPathingLocation(location);
                GetStart().location = location;
                BSPathingStart& start = GetStart();
                start.tangent = movementState->GetMovementHeading();
                start.location.clientData = kClientData1;
                for (std::uint32_t i = 0; i < agents.iSize; ++i) {
                    static_cast<IMovementPathManagerAgent**>(agents.QBuffer())[i]->AddRestrictionsForRepath(request);
                }
                if (BSPathManager::GetSingleton()->BuildPath(request, messageQueue, true)) {
                    pathingState = kState_Building;
                } else {
                    ClearPath(true);
                }
                break;
            }
            }
        }
    }
}
