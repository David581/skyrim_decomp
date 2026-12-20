// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xed5130 Functioned5130
// Adapted bodies: none
#include "FreeFunction_ed5130.h"

// guess: sets flag bit 0x08 atomically on the embedded inner target and invokes virtual slot 1.
void Functioned5130(AtomicHoldered5130* holder)
{
    AtomicInnered5130* target = &holder->outer->inner;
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
