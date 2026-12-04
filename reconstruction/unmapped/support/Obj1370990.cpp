// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1370990 Obj1370990::Function1370990
// CI hash: 0x1370990 ?Function1370990@Obj1370990@@QEAA?AVResult1370990@@PEAX@Z
#include "Obj1370990.h"

// Stores the value in the owned object, then hands the object out.
Result1370990 Obj1370990::Function1370990(void* a_value)
{
    owned.ptr->unk8A0 = a_value;
    return Result1370990(static_cast<Owned1370990&&>(owned));
}
