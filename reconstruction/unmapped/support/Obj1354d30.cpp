// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1354d30 Obj1354d30::Function1354d30
// CI hash: 0x1354d30 ?Function1354d30@Obj1354d30@@QEAA?AVResult1354d30@@PEAX@Z
#include "Obj1354d30.h"

// Stores the value in the owned object, then hands the object out.
Result1354d30 Obj1354d30::Function1354d30(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result1354d30(static_cast<Owned1354d30&&>(owned));
}
