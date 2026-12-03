// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x140a0e0 Obj140a0e0::Clone
// CI hash: 0x140a0e0 ?Clone@Obj140a0e0@@QEBA?AVResult140a0e0@@XZ
// Adapted bodies: none.
#include "Obj140a0e0.h"

#include <new>

// Hands out an owned copy of the object.
Result140a0e0 Obj140a0e0::Clone() const
{
    void* memory = s_alloc140a0e0(sizeof(Obj140a0e0));
    return Result140a0e0(Owned140a0e0(new (memory) Obj140a0e0(*this)));
}
