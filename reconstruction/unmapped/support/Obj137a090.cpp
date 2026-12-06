// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x134ede0 (reconstruction/unmapped/support/Obj134ede0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x137a090 Obj137a090::Function137a090
// CI hash: 0x137a090 ?Function137a090@Obj137a090@@QEAA?AVResult137a090@@PEAX@Z
// Adapted bodies: none.
#include "Obj137a090.h"

// Stores the value in the owned object, then hands the object out.
Result137a090 Obj137a090::Function137a090(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result137a090(static_cast<Owned137a090&&>(owned));
}
