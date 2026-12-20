// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1409440 Obj1409440::Clone
// CI hash: 0x1409440 ?Clone@Obj1409440@@UEBAPEAVBase1409440@@XZ
// Adapted bodies: none.
#include "Obj1409440.h"

#include <new>

Base1409440* Obj1409440::Clone() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1409440));
    return new (memory) Obj1409440(*this);
}
