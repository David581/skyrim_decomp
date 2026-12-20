// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xecb9f0 Functionecb9f0
// Adapted bodies: none
#include "FreeFunction_ecb9f0.h"

// guess: sets flag bit 0x08 atomically on the target and invokes virtual slot 1.
void Functionecb9f0(AtomicHolderecb9f0* holder)
{
    AtomicTargetecb9f0* target = holder->target;
    long current;
    long next;
    do
    {
        current = target->flags;
        next = current | 0x08;
        // Atomically update the state bitmask if unchanged.
    } while (_InterlockedCompareExchange(&target->flags, next, current) != current);
    target->Slot1();
}
