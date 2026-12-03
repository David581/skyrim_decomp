// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1358830 Obj1358830::Function1358830
// CI hash: 0x1358830 ?Function1358830@Obj1358830@@QEAA?AVResult1358830@@PEAX@Z
#include "Obj1358830.h"

// Stores the value in the owned object, then hands the object out.
Result1358830 Obj1358830::Function1358830(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result1358830(static_cast<Owned1358830&&>(owned));
}
