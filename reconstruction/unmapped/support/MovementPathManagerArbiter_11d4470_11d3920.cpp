// Source exposure: mixed (the pinned image listing and its run-time type information; the body of SetGoal and names from the Fallout 4 sibling (f4_decomp); CrashLogger PDB names, community declarations and sibling symbol-file names through the included header).
// Code origin: SetGoal follows the opened Fallout 4 sibling; offsets, bits and calls are checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:117 MovementPathManagerArbiter::SetGoal (the body; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_o2.cpp:536 MovementPathManagerArbiter::SetRequestRestrictions (the loop over the agents; CC0-1.0)
// Adapted bodies: MovementPathManagerArbiter::SetGoal from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:117 and the agent loop of MovementPathManagerArbiter::SetRequestRestrictions from src/f4staging/f4blk_1424f0000_f_o2.cpp:536 (CC0-1.0); BSWriteLockGuard follows CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), through the included header
// SetGoal, success, guard, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_request: GUESS(low)
// 0x11d3920 MovementPathManagerArbiter_11d4470::SetGoal
// CI hash: 0x11d3920 ?SetGoal@MovementPathManagerArbiter_11d4470@@UEAA_NAEBV?$PathingObjectPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
#include "MovementPathManagerArbiter_11d4470_11d3920.h"

// Takes on a new goal: drops the old path and asks the path manager for one that fits the request.
// Returns whether a search for the path has begun.
bool MovementPathManagerArbiter_11d4470::SetGoal(const PathingRequestPointer& a_request)
{
    BSWriteLockGuard guard(lock);
    bool success = false;
    if (a_request.ptr->IsValid()) {
        dataTracker->SetRequest(a_request);
        path = nullptr;
        switch (pathingState) {
        case kState_Building:
            // The search for the old goal still writes to the old queue.
            messageQueue = new BSActorPathingMessageQueue_11d3920;
            // fall through
        case kState_Processing:
            if (request.ptr && request.ptr->IsStaticPath()) {
                SetStaticPathState(false);
            }
            // fall through
        case kState_None:
        case kState_Completed:
            request = a_request;
            if (!request.ptr->IsRestricted()) {
                for (std::uint32_t i = 0; i < agents.iSize; ++i) {
                    GetAgent(i)->AddRestrictionsForRepath(request);
                }
            }
            pathingState = kState_Building;
            if (BSPathManager::GetSingleton()->BuildPath(request, messageQueue, true)) {
                success = true;
            } else {
                ClearPath(true);
            }
            break;
        }
    }
    return success;
}
