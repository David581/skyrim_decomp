// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135cdf0 Obj135cdf0::Function135cdf0
// CI hash: 0x135cdf0 ?Function135cdf0@Obj135cdf0@@QEAA?AVResult135cdf0@@PEAX@Z
#include "Obj135cdf0.h"

// Stores the value in the owned object, then hands the object out.
Result135cdf0 Obj135cdf0::Function135cdf0(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result135cdf0(static_cast<Owned135cdf0&&>(owned));
}
