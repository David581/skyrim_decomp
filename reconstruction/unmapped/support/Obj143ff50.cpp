// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x143ff50 Obj143ff50::Function143ff50
// CI hash: 0x143ff50 ?Function143ff50@Obj143ff50@@QEAA?AVResult143ff50@@PEAX@Z
#include "Obj143ff50.h"

// Stores the value in the owned object, then hands the object out.
Result143ff50 Obj143ff50::Function143ff50(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result143ff50(static_cast<Owned143ff50&&>(owned));
}
