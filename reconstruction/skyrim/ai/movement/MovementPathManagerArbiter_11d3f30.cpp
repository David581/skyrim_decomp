// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d3f30 MovementPathManagerArbiter::GetRequest
// CI hash: 0x11d3f30 ?GetRequest@MovementPathManagerArbiter@@UEAA_NAEAV?$PathingObjectPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: the guard and the pointer assignment, named in the headers
#include "MovementPathManagerArbiter_11d3f30.h"

// Hands out the present request under the read lock; false when there is none.
bool MovementPathManagerArbiter::GetRequest(PathingRequestPointer& a_request)
{
    BSReadLockGuard guard(lock);
    a_request = request;
    return request.ptr != nullptr;
}
