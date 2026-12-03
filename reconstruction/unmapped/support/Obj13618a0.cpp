// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13618a0 Obj13618a0::Function13618a0
// CI hash: 0x13618a0 ?Function13618a0@Obj13618a0@@QEAA?AVResult13618a0@@PEAX@Z
#include "Obj13618a0.h"

// Stores the value in the owned object, then hands the object out.
Result13618a0 Obj13618a0::Function13618a0(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result13618a0(static_cast<Owned13618a0&&>(owned));
}
