// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x19c820 Obj19c820::Function19c820
// CI hash: 0x19c820 ?Function19c820@Obj19c820@@QEAAXXZ
// Adapted bodies: none.
#include "Obj19c820.h"

// Drops one reference.
void Obj19c820::Function19c820()
{
    // the reference count is shared between threads, so the change is interlocked
    _InterlockedDecrement(&refCount);
}
