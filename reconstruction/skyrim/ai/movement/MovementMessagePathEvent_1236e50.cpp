// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1236e50 MovementMessagePathEvent::MovementMessagePathEvent
// CI hash: 0x1236e50 ??0MovementMessagePathEvent@@QEAA@AEBQEAUBSPathingRequest@@@Z
// Adapted bodies: none
#include "MovementMessagePathEvent_1236e50.h"

// Stores the request and increments its reference count when the request is not null.
MovementMessagePathEvent::MovementMessagePathEvent(BSPathingRequest* const& a_request)
    : spRequest(a_request)
{
    if (a_request) {
        // the request's reference count is shared, so it is incremented atomically
        _InterlockedIncrement(&a_request->refCount);
    }
}
