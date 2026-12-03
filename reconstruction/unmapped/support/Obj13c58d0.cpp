// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13c58d0 Obj13c58d0::Function13c58d0
// CI hash: 0x13c58d0 ?Function13c58d0@Obj13c58d0@@QEAA?AVResult13c58d0@@PEAX@Z
#include "Obj13c58d0.h"

// Stores the value in the owned object, then hands the object out.
Result13c58d0 Obj13c58d0::Function13c58d0(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result13c58d0(static_cast<Owned13c58d0&&>(owned));
}
