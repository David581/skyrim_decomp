// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19c820 (unmapped/support/Obj19c820): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x19c830 Obj19c830::Function19c830
// CI hash: 0x19c830 ?Function19c830@Obj19c830@@QEAAXXZ
#include "Obj19c830.h"

// Drops one reference.
void Obj19c830::Function19c830()
{
    // the reference count is shared between threads, so the change is interlocked
    _InterlockedDecrement(&refCount);
}
