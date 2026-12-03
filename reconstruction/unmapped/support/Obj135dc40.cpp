// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135dc40 Obj135dc40::Function135dc40
// CI hash: 0x135dc40 ?Function135dc40@Obj135dc40@@QEAA?AVResult135dc40@@PEAX@Z
#include "Obj135dc40.h"

// Stores the value in the owned object, then hands the object out.
Result135dc40 Obj135dc40::Function135dc40(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result135dc40(static_cast<Owned135dc40&&>(owned));
}
