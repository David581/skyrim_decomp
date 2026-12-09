// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x100cf10 (unmapped/support/Obj100cf10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x100f180 Obj100f180::Function100f180
// CI hash: 0x100f180 ?Function100f180@Obj100f180@@QEAAXPEAUTarget100f180@@@Z
#include "Obj100f180.h"

// Adds a reference to the target.
void Obj100f180::Function100f180(Target100f180* a_target)
{
    // the reference count is shared between threads, so the change is interlocked
    _InterlockedIncrement(&a_target->refCount);
}
