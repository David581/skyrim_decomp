// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1409480 Obj1409480::Clone
// CI hash: 0x1409480 ?Clone@Obj1409480@@UEBAPEAVBase1409480@@XZ
// Adapted bodies: none.
#include "Obj1409480.h"

#include <new>

Base1409480* Obj1409480::Clone() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1409480));
    return new (memory) Obj1409480(*this);
}
