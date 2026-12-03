// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1ede20 (unmapped/support/Obj1ede20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1521d20 Obj1521d20::`scalar deleting destructor'
// CI hash: 0x1521d20 ??_GObj1521d20@@UEAAPEAXI@Z
#include "Obj1521d20.h"

Obj1521d20::~Obj1521d20()
{
    if (void* memory = block) {
        Free(memory);
    }
}
