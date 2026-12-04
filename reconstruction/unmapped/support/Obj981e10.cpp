// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x981e10 Obj981e10::Function981e10
// CI hash: 0x981e10 ?Function981e10@Obj981e10@@QEAAXXZ
// Adapted bodies: none.
#include "Obj981e10.h"

// Drops the held reference, deleting the object with the last one.
void Obj981e10::Function981e10()
{
    if (Ref981e10* object = ref) {
        // the reference count is shared between threads, so it is dropped with one interlocked add
        if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {
            delete object;
        }
    }
}
