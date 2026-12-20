// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1409300 Obj1409300::Clone
// CI hash: 0x1409300 ?Clone@Obj1409300@@UEBAPEAVBase1409300@@XZ
// Adapted bodies: none.
#include "Obj1409300.h"

#include <new>

Base1409300* Obj1409300::Clone() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1409300));
    return new (memory) Obj1409300(*this);
}
