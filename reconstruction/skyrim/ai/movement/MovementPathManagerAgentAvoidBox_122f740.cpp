// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; Fallout 4 sibling (f4_decomp) bodies; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited in the header, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x122f740 MovementPathManagerAgentAvoidBox::Update
// CI hash: 0x122f740 ?Update@MovementPathManagerAgentAvoidBox@@UEAAXAEBV?$BSTSmartPointer@VBSPathingRequest@@@@PEAX@Z
// Adapted bodies: MovementPathManagerAgentAvoidBox::Update from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_b_o2.cpp:415 (CC0-1.0)
#include "MovementPathManagerAgentAvoidBox_122f740.h"

// Starts over for the request: takes its radius, its lock data and whether the actor's movement flags let the agent work.
void MovementPathManagerAgentAvoidBox::Update(const BSTSmartPointer<BSPathingRequest>& a_request, void* /*a_source*/)
{
    if (g_avoidBoxEnabled20d49c8) {
        const BSWriteLockGuard guard(lock);
        Reset();
        IMovementParameters* const parameters = a_request.ptr->defaultParameters.ptr;
        radius = parameters ? parameters->GetRadius() : 2.0f;
        active = (a_request.ptr->actorAttributes.data & 0xC) != 8;
        lockData = a_request.ptr->actorAttributes.lockData;
    }
}
