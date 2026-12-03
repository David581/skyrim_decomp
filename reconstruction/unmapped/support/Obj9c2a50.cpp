// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9c2a50 Obj9c2a50::Function9c2a50
// CI hash: 0x9c2a50 ?Function9c2a50@Obj9c2a50@@QEAAXXZ
// Adapted bodies: none.
#include "Obj9c2a50.h"

#include <intrin.h>

// Drops one reference to the shared object and deletes it with the last one.
void Obj9c2a50::Function9c2a50()
{
    Shared9c2a50* const object = shared;
    // atomic decrement: the old count of 1 means this was the last reference
    if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
        delete object;
    }
}
