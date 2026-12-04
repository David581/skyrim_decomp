// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135ef30 Obj135ef30::Function135ef30
// CI hash: 0x135ef30 ?Function135ef30@Obj135ef30@@QEAA?AVResult135ef30@@PEAX@Z
#include "Obj135ef30.h"

// Stores the value in the owned object, then hands the object out.
Result135ef30 Obj135ef30::Function135ef30(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result135ef30(static_cast<Owned135ef30&&>(owned));
}
