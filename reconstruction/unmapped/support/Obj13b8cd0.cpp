// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b8cd0 Obj13b8cd0::Function13b8cd0
// CI hash: 0x13b8cd0 ?Function13b8cd0@Obj13b8cd0@@QEAA?AVResult13b8cd0@@PEAX@Z
#include "Obj13b8cd0.h"

// Stores the value in the owned object, then hands the object out.
Result13b8cd0 Obj13b8cd0::Function13b8cd0(void* a_value)
{
    owned.ptr->unk88 = a_value;
    return Result13b8cd0(static_cast<Owned13b8cd0&&>(owned));
}
