// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1307f10 Obj1307f10::Function1307f10
// CI hash: 0x1307f10 ?Function1307f10@Obj1307f10@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1307f10.h"

#include <intrin.h>

// Drops one reference to the shared object and destroys it with the last one.
void Obj1307f10::Function1307f10()
{
    Shared1307f10* const object = shared;
    // atomic decrement: the old count of 1 means this was the last reference
    if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
        object->Destroy();
    }
}
