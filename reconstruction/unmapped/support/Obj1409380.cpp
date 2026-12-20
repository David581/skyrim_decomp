// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1409380 Obj1409380::Clone
// CI hash: 0x1409380 ?Clone@Obj1409380@@UEBAPEAVBase1409380@@XZ
// Adapted bodies: none.
#include "Obj1409380.h"

#include <new>

Base1409380* Obj1409380::Clone() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1409380));
    return new (memory) Obj1409380(*this);
}
