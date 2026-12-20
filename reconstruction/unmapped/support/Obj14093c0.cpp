// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14093c0 Obj14093c0::Clone
// CI hash: 0x14093c0 ?Clone@Obj14093c0@@UEBAPEAVBase14093c0@@XZ
// Adapted bodies: none.
#include "Obj14093c0.h"

#include <new>

Base14093c0* Obj14093c0::Clone() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj14093c0));
    return new (memory) Obj14093c0(*this);
}
