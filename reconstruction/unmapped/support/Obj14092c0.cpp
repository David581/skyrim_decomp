// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14092c0 Obj14092c0::Clone
// CI hash: 0x14092c0 ?Clone@Obj14092c0@@UEBAPEAVBase14092c0@@XZ
// Adapted bodies: none.
#include "Obj14092c0.h"

#include <new>

Base14092c0* Obj14092c0::Clone() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj14092c0));
    return new (memory) Obj14092c0(*this);
}
