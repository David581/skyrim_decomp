// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9c2a50 (unmapped/support/Obj9c2a50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x9cb0b0 Obj9cb0b0::Function9cb0b0
// CI hash: 0x9cb0b0 ?Function9cb0b0@Obj9cb0b0@@QEAAXXZ
#include "Obj9cb0b0.h"
#include <intrin.h>

// Drops one reference to the shared object and deletes it with the last one.
void Obj9cb0b0::Function9cb0b0()
{
    Shared9cb0b0* const object = shared;
    // atomic decrement: the old count of 1 means this was the last reference
    if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
        delete object;
    }
}
