// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13ae880 Obj13ae880::Function13ae880
// CI hash: 0x13ae880 ?Function13ae880@Obj13ae880@@QEAA?AVResult13ae880@@PEAX@Z
#include "Obj13ae880.h"

// Stores the value in the owned object, then hands the object out.
Result13ae880 Obj13ae880::Function13ae880(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result13ae880(static_cast<Owned13ae880&&>(owned));
}
