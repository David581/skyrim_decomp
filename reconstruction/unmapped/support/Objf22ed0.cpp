// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9c2a50 (unmapped/support/Obj9c2a50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xf22ed0 Objf22ed0::Functionf22ed0
// CI hash: 0xf22ed0 ?Functionf22ed0@Objf22ed0@@QEAAXXZ
#include "Objf22ed0.h"
#include <intrin.h>

// Drops one reference to the shared object and deletes it with the last one.
void Objf22ed0::Functionf22ed0()
{
    Sharedf22ed0* const object = shared;
    // atomic decrement: the old count of 1 means this was the last reference
    if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
        delete object;
    }
}
