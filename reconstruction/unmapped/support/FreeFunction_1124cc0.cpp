// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1124cc0 Function1124cc0
// Adapted bodies: none
#include "FreeFunction_1124cc0.h"

// guess: increments the optional atomic counter and notifies the optional child object.
void Function1124cc0(CounterOwner1124cc0* owner)
{
    if (owner->counter)
    {
        // Atomically increment the optional shared counter.
        _InterlockedExchangeAdd(owner->counter, 1);
    }
    if (owner->child)
    {
        Helper1124cc0(owner->child, 1);
    }
}
