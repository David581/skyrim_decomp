// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1351b00 Obj1351b00::Function1351b00
// CI hash: 0x1351b00 ?Function1351b00@Obj1351b00@@QEAA?AVResult1351b00@@PEAX@Z
#include "Obj1351b00.h"

// Stores the value in the owned object, then hands the object out.
Result1351b00 Obj1351b00::Function1351b00(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result1351b00(static_cast<Owned1351b00&&>(owned));
}
