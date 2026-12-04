// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1ede20 (unmapped/support/Obj1ede20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x3042c0 Obj3042c0::`scalar deleting destructor'
// CI hash: 0x3042c0 ??_GObj3042c0@@UEAAPEAXI@Z
#include "Obj3042c0.h"

Obj3042c0::~Obj3042c0()
{
    if (void* memory = block) {
        Free(memory);
    }
}
