// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xed5160 Functioned5160
// Adapted bodies: none
#include "FreeFunction_ed5160.h"

// guess: clears flag bits 0x0e atomically on the embedded inner target and invokes virtual slot 2.
void Functioned5160(AtomicHoldered5160* holder)
{
    AtomicInnered5160* target = &holder->outer->inner;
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
