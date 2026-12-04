// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1355c40 Obj1355c40::Function1355c40
// CI hash: 0x1355c40 ?Function1355c40@Obj1355c40@@QEAA?AVResult1355c40@@PEAX@Z
#include "Obj1355c40.h"

// Stores the value in the owned object, then hands the object out.
Result1355c40 Obj1355c40::Function1355c40(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result1355c40(static_cast<Owned1355c40&&>(owned));
}
