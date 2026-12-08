// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1363e40 Obj1363e40::Function1363e40
// CI hash: 0x1363e40 ?Function1363e40@Obj1363e40@@QEAA?AVResult1363e40@@PEAX@Z
#include "Obj1363e40.h"

// Stores the value in the owned object, then hands the object out.
Result1363e40 Obj1363e40::Function1363e40(void* a_value)
{
    owned.ptr->unkC8 = a_value;
    return Result1363e40(static_cast<Owned1363e40&&>(owned));
}
