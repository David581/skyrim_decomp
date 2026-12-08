// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x100cf10 (unmapped/support/Obj100cf10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x100d650 Obj100d650::Function100d650
// CI hash: 0x100d650 ?Function100d650@Obj100d650@@QEAAXPEAUTarget100d650@@@Z
#include "Obj100d650.h"

// Adds a reference to the target.
void Obj100d650::Function100d650(Target100d650* a_target)
{
    // the reference count is shared between threads, so the change is interlocked
    _InterlockedIncrement(&a_target->refCount);
}
