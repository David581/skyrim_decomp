// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1357180 Obj1357180::Function1357180
// CI hash: 0x1357180 ?Function1357180@Obj1357180@@QEAA?AVResult1357180@@PEAX@Z
#include "Obj1357180.h"

// Stores the value in the owned object, then hands the object out.
Result1357180 Obj1357180::Function1357180(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result1357180(static_cast<Owned1357180&&>(owned));
}
