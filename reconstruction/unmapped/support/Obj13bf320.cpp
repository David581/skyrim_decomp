// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13bf320 Obj13bf320::Function13bf320
// CI hash: 0x13bf320 ?Function13bf320@Obj13bf320@@QEAA?AVResult13bf320@@PEAX@Z
#include "Obj13bf320.h"

// Stores the value in the owned object, then hands the object out.
Result13bf320 Obj13bf320::Function13bf320(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result13bf320(static_cast<Owned13bf320&&>(owned));
}
