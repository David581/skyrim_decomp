// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13cd300 Obj13cd300::Function13cd300
// CI hash: 0x13cd300 ?Function13cd300@Obj13cd300@@QEAA?AVResult13cd300@@PEAX@Z
#include "Obj13cd300.h"

// Stores the value in the owned object, then hands the object out.
Result13cd300 Obj13cd300::Function13cd300(void* a_value)
{
    owned.ptr->unk90 = a_value;
    return Result13cd300(static_cast<Owned13cd300&&>(owned));
}
