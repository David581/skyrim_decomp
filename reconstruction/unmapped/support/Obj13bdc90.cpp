// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13bdc90 Obj13bdc90::Function13bdc90
// CI hash: 0x13bdc90 ?Function13bdc90@Obj13bdc90@@QEAA?AVResult13bdc90@@PEAX@Z
#include "Obj13bdc90.h"

// Stores the value in the owned object, then hands the object out.
Result13bdc90 Obj13bdc90::Function13bdc90(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result13bdc90(static_cast<Owned13bdc90&&>(owned));
}
