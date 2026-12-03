// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307f10 (unmapped/support/Obj1307f10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1390780 Obj1390780::Function1390780
// CI hash: 0x1390780 ?Function1390780@Obj1390780@@QEAAXXZ
#include "Obj1390780.h"
#include <intrin.h>

// Drops one reference to the shared object and destroys it with the last one.
void Obj1390780::Function1390780()
{
    Shared1390780* const object = shared;
    // atomic decrement: the old count of 1 means this was the last reference
    if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
        object->Destroy();
    }
}
