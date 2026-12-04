// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19cf20 (unmapped/support/Obj19cf20): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x19cf10 Obj19cf10::Function19cf10
// CI hash: 0x19cf10 ?Function19cf10@Obj19cf10@@QEAAXXZ
#include "Obj19cf10.h"

// Adds one reference.
void Obj19cf10::Function19cf10()
{
    // guess: the reference count is shared between threads, so the change is interlocked
    _InterlockedIncrement(&refCount);
}
