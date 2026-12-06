// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x134ede0 (reconstruction/unmapped/support/Obj134ede0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x137a0e0 Obj137a0e0::Function137a0e0
// CI hash: 0x137a0e0 ?Function137a0e0@Obj137a0e0@@QEAA?AVResult137a0e0@@PEAX@Z
// Adapted bodies: none.
#include "Obj137a0e0.h"

// Stores the value in the owned object, then hands the object out.
Result137a0e0 Obj137a0e0::Function137a0e0(void* a_value)
{
    owned.ptr->unk98 = a_value;
    return Result137a0e0(static_cast<Owned137a0e0&&>(owned));
}
