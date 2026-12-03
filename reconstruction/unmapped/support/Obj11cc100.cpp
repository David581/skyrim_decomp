// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9c2a50 (unmapped/support/Obj9c2a50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11cc100 Obj11cc100::Function11cc100
// CI hash: 0x11cc100 ?Function11cc100@Obj11cc100@@QEAAXXZ
#include "Obj11cc100.h"
#include <intrin.h>

// Drops one reference to the shared object and deletes it with the last one.
void Obj11cc100::Function11cc100()
{
    Shared11cc100* const object = shared;
    // atomic decrement: the old count of 1 means this was the last reference
    if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
        delete object;
    }
}
