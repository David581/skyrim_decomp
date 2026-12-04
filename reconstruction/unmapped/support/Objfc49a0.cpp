// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19c820 (unmapped/support/Obj19c820): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xfc49a0 Objfc49a0::Functionfc49a0
// CI hash: 0xfc49a0 ?Functionfc49a0@Objfc49a0@@QEAAXXZ
#include "Objfc49a0.h"

// Drops one reference.
void Objfc49a0::Functionfc49a0()
{
    // the reference count is shared between threads, so the change is interlocked
    _InterlockedDecrement(&refCount);
}
