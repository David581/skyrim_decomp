// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135bc10 Obj135bc10::Function135bc10
// CI hash: 0x135bc10 ?Function135bc10@Obj135bc10@@QEAA?AVResult135bc10@@PEAX@Z
#include "Obj135bc10.h"

// Stores the value in the owned object, then hands the object out.
Result135bc10 Obj135bc10::Function135bc10(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result135bc10(static_cast<Owned135bc10&&>(owned));
}
