// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13d1bf0 Obj13d1bf0::Function13d1bf0
// CI hash: 0x13d1bf0 ?Function13d1bf0@Obj13d1bf0@@QEAA?AVResult13d1bf0@@PEAX@Z
#include "Obj13d1bf0.h"

// Stores the value in the owned object, then hands the object out.
Result13d1bf0 Obj13d1bf0::Function13d1bf0(void* a_value)
{
    owned.ptr->unk878 = a_value;
    return Result13d1bf0(static_cast<Owned13d1bf0&&>(owned));
}
