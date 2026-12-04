// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135ab90 Obj135ab90::Function135ab90
// CI hash: 0x135ab90 ?Function135ab90@Obj135ab90@@QEAA?AVResult135ab90@@PEAX@Z
#include "Obj135ab90.h"

// Stores the value in the owned object, then hands the object out.
Result135ab90 Obj135ab90::Function135ab90(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result135ab90(static_cast<Owned135ab90&&>(owned));
}
