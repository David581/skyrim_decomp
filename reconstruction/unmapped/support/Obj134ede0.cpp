// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x134ede0 Obj134ede0::Function134ede0
// CI hash: 0x134ede0 ?Function134ede0@Obj134ede0@@QEAA?AVResult134ede0@@PEAX@Z
// Adapted bodies: none.
#include "Obj134ede0.h"

// Stores the value in the owned object, then hands the object out.
Result134ede0 Obj134ede0::Function134ede0(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result134ede0(static_cast<Owned134ede0&&>(owned));
}
