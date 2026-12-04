// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x136b7b0 Obj136b7b0::Function136b7b0
// CI hash: 0x136b7b0 ?Function136b7b0@Obj136b7b0@@QEAA?AVResult136b7b0@@PEAX@Z
#include "Obj136b7b0.h"

// Stores the value in the owned object, then hands the object out.
Result136b7b0 Obj136b7b0::Function136b7b0(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result136b7b0(static_cast<Owned136b7b0&&>(owned));
}
