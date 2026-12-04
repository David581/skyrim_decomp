// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13d0180 Obj13d0180::Function13d0180
// CI hash: 0x13d0180 ?Function13d0180@Obj13d0180@@QEAA?AVResult13d0180@@PEAX@Z
#include "Obj13d0180.h"

// Stores the value in the owned object, then hands the object out.
Result13d0180 Obj13d0180::Function13d0180(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result13d0180(static_cast<Owned13d0180&&>(owned));
}
