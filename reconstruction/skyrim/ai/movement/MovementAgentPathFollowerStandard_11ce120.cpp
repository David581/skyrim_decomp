// Source exposure: mixed (Fallout 4 sibling decompilation names; community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11ce120 MovementAgentPathFollowerStandard::Function11ce120
// CI hash: 0x11ce120 ?Function11ce120@MovementAgentPathFollowerStandard@@UEAAXAEAUBSPathingRequestPointer@@@Z
#include "MovementAgentPathFollowerStandard_11ce120.h"

// Clears a flag of a path request when the actor cannot move towards its goal.
void MovementAgentPathFollowerStandard::Function11ce120(BSPathingRequestPointer& a_request)
{
    if (!CanMoveTowards(a_request.ptr->goal)) {
        a_request.ptr->unk3B = false;
    }
}
