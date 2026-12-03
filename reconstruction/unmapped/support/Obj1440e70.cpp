// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1440e70 Obj1440e70::Function1440e70
// CI hash: 0x1440e70 ?Function1440e70@Obj1440e70@@QEAA?AVResult1440e70@@PEAX@Z
#include "Obj1440e70.h"

// Stores the value in the owned object, then hands the object out.
Result1440e70 Obj1440e70::Function1440e70(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result1440e70(static_cast<Owned1440e70&&>(owned));
}
