// Source exposure: mixed (the pinned image listing and its run-time type information; community headers, Fallout 4 sibling (f4_decomp), CrashLogger PDB and symbol-file names through the included headers).
// Code origin: the dispatch of the message follows the merged unit unmapped/support/SolutionPublisher_11d4a80 and the class layout unmapped/support/MovementPathManagerArbiter_11d4470.h; the rest is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: allocation and dispatch, from unmapped/support/SolutionPublisher_11d4a80.cpp and unmapped/support/Owner11d4e50.h.
// 0x11d4f60 MovementPathManagerArbiter_11d4f60::Complete
// CI hash: 0x11d4f60 ?Complete@MovementPathManagerArbiter_11d4f60@@QEAAXXZ
// i, target: GUESS(low)
#include "MovementPathManagerArbiter_11d4f60.h"

// Marks the path as completed, hands the request to every agent, sends the completion message when there is a receiver
// for it, and ends the static path state when the request had one.
void MovementPathManagerArbiter_11d4f60::Complete()
{
    pathingState = kState_Completed;
    for (std::uint32_t i = 0; i < GetAgentCount(); ++i) {
        GetAgent(i)->OnPathComplete(request);
    }
    Target11d4e50* const target = registerInterface ? registerInterface->GetTarget(Obj17b6a20::g_unk3350a40) : nullptr;
    if (target) {
        target->Dispatch(MessageRef11d4e50<MovementMessagePathComplete>(new MovementMessagePathComplete(request, path)));
    }
    if (request.ptr->IsStaticPath()) {
        SetStaticPathState(false);
    }
}
