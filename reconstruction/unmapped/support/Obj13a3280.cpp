// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13a3280 Obj13a3280::Function13a3280
// CI hash: 0x13a3280 ?Function13a3280@Obj13a3280@@QEAA?AVResult13a3280@@PEAX@Z
#include "Obj13a3280.h"

// Stores the value in the owned object, then hands the object out.
Result13a3280 Obj13a3280::Function13a3280(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result13a3280(static_cast<Owned13a3280&&>(owned));
}
