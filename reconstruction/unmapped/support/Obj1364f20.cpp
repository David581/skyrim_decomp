// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1364f20 Obj1364f20::Function1364f20
// CI hash: 0x1364f20 ?Function1364f20@Obj1364f20@@QEAA?AVResult1364f20@@PEAX@Z
#include "Obj1364f20.h"

// Stores the value in the owned object, then hands the object out.
Result1364f20 Obj1364f20::Function1364f20(void* a_value)
{
    owned.ptr->unk9C0 = a_value;
    return Result1364f20(static_cast<Owned1364f20&&>(owned));
}
