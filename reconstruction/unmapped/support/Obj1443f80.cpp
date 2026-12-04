// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1443f80 Obj1443f80::Function1443f80
// CI hash: 0x1443f80 ?Function1443f80@Obj1443f80@@QEAA?AVResult1443f80@@PEAX@Z
#include "Obj1443f80.h"

// Stores the value in the owned object, then hands the object out.
Result1443f80 Obj1443f80::Function1443f80(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result1443f80(static_cast<Owned1443f80&&>(owned));
}
