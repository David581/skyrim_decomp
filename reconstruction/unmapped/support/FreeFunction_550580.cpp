// Source exposure: mixed (CommonLibSSE-NG lock declarations; the merged BGSSynchronizedAnimationInstance_54d4c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x550580 Function550580
// Adapted bodies: none
#include "FreeFunction_550580.h"

// Under the read lock, finds an instance that records the handle and returns that instance's current handle.
Handle_550580 Manager_550580::Function550580(const Handle_550580& a_handle)
{
    Handle_550580   result;
    BSReadLockGuard guard(lock);
    for (Iterator_550580<InstanceRef_550580> it = instances.begin(); it != instances.end() && result.value == g_nullHandle_550580; ++it) {
        InstanceRef_550580 instance(*it);
        if (instance.ptr && instance.ptr->HasRecord(a_handle.Value())) {
            result = instance.ptr->Current();
        }
    }
    return result;
}
