// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13abfc0 Obj13abfc0::Function13abfc0
// CI hash: 0x13abfc0 ?Function13abfc0@Obj13abfc0@@QEAA?AVResult13abfc0@@PEAX@Z
#include "Obj13abfc0.h"

// Stores the value in the owned object, then hands the object out.
Result13abfc0 Obj13abfc0::Function13abfc0(void* a_value)
{
    owned.ptr->unk870 = a_value;
    return Result13abfc0(static_cast<Owned13abfc0&&>(owned));
}
