// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1ede20 (unmapped/support/Obj1ede20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x86f250 Obj86f250::`scalar deleting destructor'
// CI hash: 0x86f250 ??_GObj86f250@@UEAAPEAXI@Z
#include "Obj86f250.h"

Obj86f250::~Obj86f250()
{
    if (void* memory = block) {
        Free(memory);
    }
}
