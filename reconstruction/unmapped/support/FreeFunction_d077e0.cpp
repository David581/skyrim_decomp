// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd077e0 Functiond077e0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_d077e0.h"

// volatile: the interlocked operation requires a pointer to volatile storage.
// Atomically increments the shared reference count only when it is nonzero.
bool Functiond077e0(GFxResource* a_resource)
{
    for (;;) {
        const long current = a_resource->refCount;
        if (current == 0) {
            return false;
        }
        // Atomically claim the increment when the count still matches.
        const long previous = _InterlockedCompareExchange(
            reinterpret_cast<volatile long*>(&a_resource->refCount), current + 1, current);
        if (previous == current) {
            return true;
        }
    }
}
