// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x981e10 (unmapped/support/Obj981e10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x981e40 Obj981e40::Function981e40
// CI hash: 0x981e40 ?Function981e40@Obj981e40@@QEAAXXZ
#include "Obj981e40.h"

// Drops the held reference, deleting the object with the last one.
void Obj981e40::Function981e40()
{
    if (Ref981e40* object = ref) {
        // the reference count is shared between threads, so it is dropped with one interlocked add
        if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {
            delete object;
        }
    }
}
