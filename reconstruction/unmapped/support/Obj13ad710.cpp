// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13ad710 Obj13ad710::Function13ad710
// CI hash: 0x13ad710 ?Function13ad710@Obj13ad710@@QEAA?AVResult13ad710@@PEAX@Z
#include "Obj13ad710.h"

// Stores the value in the owned object, then hands the object out.
Result13ad710 Obj13ad710::Function13ad710(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result13ad710(static_cast<Owned13ad710&&>(owned));
}
