// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x139db60 Obj139db60::Function139db60
// CI hash: 0x139db60 ?Function139db60@Obj139db60@@QEAA?AVResult139db60@@PEAX@Z
#include "Obj139db60.h"

// Stores the value in the owned object, then hands the object out.
Result139db60 Obj139db60::Function139db60(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result139db60(static_cast<Owned139db60&&>(owned));
}
