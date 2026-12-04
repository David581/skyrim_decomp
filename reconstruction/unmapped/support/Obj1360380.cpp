// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1360380 Obj1360380::Function1360380
// CI hash: 0x1360380 ?Function1360380@Obj1360380@@QEAA?AVResult1360380@@PEAX@Z
#include "Obj1360380.h"

// Stores the value in the owned object, then hands the object out.
Result1360380 Obj1360380::Function1360380(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result1360380(static_cast<Owned1360380&&>(owned));
}
