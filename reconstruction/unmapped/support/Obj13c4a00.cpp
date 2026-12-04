// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13c4a00 Obj13c4a00::Function13c4a00
// CI hash: 0x13c4a00 ?Function13c4a00@Obj13c4a00@@QEAA?AVResult13c4a00@@PEAX@Z
#include "Obj13c4a00.h"

// Stores the value in the owned object, then hands the object out.
Result13c4a00 Obj13c4a00::Function13c4a00(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result13c4a00(static_cast<Owned13c4a00&&>(owned));
}
