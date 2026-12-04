// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13c2fd0 Obj13c2fd0::Function13c2fd0
// CI hash: 0x13c2fd0 ?Function13c2fd0@Obj13c2fd0@@QEAA?AVResult13c2fd0@@PEAX@Z
#include "Obj13c2fd0.h"

// Stores the value in the owned object, then hands the object out.
Result13c2fd0 Obj13c2fd0::Function13c2fd0(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result13c2fd0(static_cast<Owned13c2fd0&&>(owned));
}
