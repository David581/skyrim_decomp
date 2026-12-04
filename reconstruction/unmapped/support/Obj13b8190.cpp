// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b8190 Obj13b8190::Function13b8190
// CI hash: 0x13b8190 ?Function13b8190@Obj13b8190@@QEAA?AVResult13b8190@@PEAX@Z
#include "Obj13b8190.h"

// Stores the value in the owned object, then hands the object out.
Result13b8190 Obj13b8190::Function13b8190(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result13b8190(static_cast<Owned13b8190&&>(owned));
}
