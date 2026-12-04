// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1ede20 (unmapped/support/Obj1ede20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x31f510 Obj31f510::`scalar deleting destructor'
// CI hash: 0x31f510 ??_GObj31f510@@UEAAPEAXI@Z
#include "Obj31f510.h"

Obj31f510::~Obj31f510()
{
    if (void* memory = block) {
        Free(memory);
    }
}
