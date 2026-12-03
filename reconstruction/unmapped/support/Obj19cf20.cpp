// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x19cf20 Obj19cf20::Function19cf20
// CI hash: 0x19cf20 ?Function19cf20@Obj19cf20@@QEAAXXZ
// Adapted bodies: none.
#include "Obj19cf20.h"

// Adds one reference.
void Obj19cf20::Function19cf20()
{
    // the reference count is shared between threads, so the change is interlocked
    _InterlockedIncrement(&refCount);
}
