// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1ede20 (unmapped/support/Obj1ede20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x304230 Obj304230::`scalar deleting destructor'
// CI hash: 0x304230 ??_GObj304230@@UEAAPEAXI@Z
#include "Obj304230.h"

Obj304230::~Obj304230()
{
    if (void* memory = block) {
        Free(memory);
    }
}
