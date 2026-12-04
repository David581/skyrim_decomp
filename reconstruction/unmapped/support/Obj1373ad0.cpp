// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1373ad0 Obj1373ad0::Function1373ad0
// CI hash: 0x1373ad0 ?Function1373ad0@Obj1373ad0@@QEAA?AVResult1373ad0@@PEAX@Z
#include "Obj1373ad0.h"

// Stores the value in the owned object, then hands the object out.
Result1373ad0 Obj1373ad0::Function1373ad0(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result1373ad0(static_cast<Owned1373ad0&&>(owned));
}
