// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x137e340 Obj137e340::Function137e340
// CI hash: 0x137e340 ?Function137e340@Obj137e340@@QEAA?AVResult137e340@@PEAX@Z
#include "Obj137e340.h"

// Stores the value in the owned object, then hands the object out.
Result137e340 Obj137e340::Function137e340(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result137e340(static_cast<Owned137e340&&>(owned));
}
