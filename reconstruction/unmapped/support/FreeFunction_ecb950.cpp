// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xecb950 Functionecb950
// Adapted bodies: none
#include "FreeFunction_ecb950.h"

// guess: clears flag bits 0x0e atomically on the target and invokes virtual slot 2.
void Functionecb950(AtomicHolderecb950* holder)
{
    AtomicTargetecb950* target = holder->target;
    long current;
    long next;
    do
    {
        current = target->flags;
        next = current & ~0x0e;
        // Atomically update the state bitmask if unchanged.
    } while (_InterlockedCompareExchange(&target->flags, next, current) != current);
    target->Slot2();
}
