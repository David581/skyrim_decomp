// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100cf10 Obj100cf10::Function100cf10
// CI hash: 0x100cf10 ?Function100cf10@Obj100cf10@@QEAAXPEAUTarget100cf10@@@Z
// Adapted bodies: none.
#include "Obj100cf10.h"

// Adds a reference to the target.
void Obj100cf10::Function100cf10(Target100cf10* a_target)
{
    // the reference count is shared between threads, so the change is interlocked
    _InterlockedIncrement(&a_target->refCount);
}
