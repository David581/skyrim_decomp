// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x143e4d0 Obj143e4d0::Function143e4d0
// CI hash: 0x143e4d0 ?Function143e4d0@Obj143e4d0@@QEAA?AVResult143e4d0@@PEAX@Z
#include "Obj143e4d0.h"

// Stores the value in the owned object, then hands the object out.
Result143e4d0 Obj143e4d0::Function143e4d0(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result143e4d0(static_cast<Owned143e4d0&&>(owned));
}
