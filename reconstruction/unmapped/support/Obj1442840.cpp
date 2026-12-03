// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1442840 Obj1442840::Function1442840
// CI hash: 0x1442840 ?Function1442840@Obj1442840@@QEAA?AVResult1442840@@PEAX@Z
#include "Obj1442840.h"

// Stores the value in the owned object, then hands the object out.
Result1442840 Obj1442840::Function1442840(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result1442840(static_cast<Owned1442840&&>(owned));
}
