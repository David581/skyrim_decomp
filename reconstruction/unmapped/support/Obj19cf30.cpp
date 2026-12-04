// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19cf20 (unmapped/support/Obj19cf20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x19cf30 Obj19cf30::Function19cf30
// CI hash: 0x19cf30 ?Function19cf30@Obj19cf30@@QEAAXXZ
#include "Obj19cf30.h"

// Adds one reference.
void Obj19cf30::Function19cf30()
{
    // the reference count is shared between threads, so the change is interlocked
    _InterlockedIncrement(&refCount);
}
