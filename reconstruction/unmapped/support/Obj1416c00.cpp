// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1416c00 Obj1416c00::Function1416c00
// CI hash: 0x1416c00 ?Function1416c00@Obj1416c00@@QEAA?AVResult1416c00@@PEAX@Z
#include "Obj1416c00.h"

// Stores the value in the owned object, then hands the object out.
Result1416c00 Obj1416c00::Function1416c00(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result1416c00(static_cast<Owned1416c00&&>(owned));
}
