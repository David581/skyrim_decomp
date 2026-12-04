// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1414b10 Obj1414b10::Function1414b10
// CI hash: 0x1414b10 ?Function1414b10@Obj1414b10@@QEAA?AVResult1414b10@@PEAX@Z
#include "Obj1414b10.h"

// Stores the value in the owned object, then hands the object out.
Result1414b10 Obj1414b10::Function1414b10(void* a_value)
{
    owned.ptr->unkC8 = a_value;
    return Result1414b10(static_cast<Owned1414b10&&>(owned));
}
