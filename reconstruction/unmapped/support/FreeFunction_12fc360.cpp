// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12fc360 Function12fc360
// Adapted bodies: none
#include "FreeFunction_12fc360.h"

// guess: atomically claims owner from zero and invokes OnClaimed once when transitioning notified.
void Function12fc360(ClaimableObject* obj, __int64 newOwner)
{
    // Atomically assign ownership if currently unclaimed.
    if (_InterlockedCompareExchange64(&obj->owner, newOwner, 0) != 0)
    {
        return;
    }
    // Atomically mark notification as sent so OnClaimed runs once.
    if (_InterlockedExchange8(&obj->notified, 1) == 0)
    {
        obj->OnClaimed();
    }
}
