// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9c2a50 (unmapped/support/Obj9c2a50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1230280 Obj1230280::Function1230280
// CI hash: 0x1230280 ?Function1230280@Obj1230280@@QEAAXXZ
#include "Obj1230280.h"
#include <intrin.h>

// Drops one reference to the shared object and deletes it with the last one.
void Obj1230280::Function1230280()
{
    Shared1230280* const object = shared;
    // atomic decrement: the old count of 1 means this was the last reference
    if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
        delete object;
    }
}
