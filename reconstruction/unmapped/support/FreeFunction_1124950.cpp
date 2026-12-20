// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1124950 Function1124950
// Adapted bodies: none
#include "FreeFunction_1124950.h"

// guess: increments the optional atomic counter and notifies the optional child object.
void Function1124950(CounterOwner1124950* owner)
{
    if (owner->counter)
    {
        // Atomically increment the optional shared counter.
        _InterlockedExchangeAdd(owner->counter, 1);
    }
    if (owner->child)
    {
        Helper1124950(owner->child, 1);
    }
}
