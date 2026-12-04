// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1ede20 (unmapped/support/Obj1ede20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x31f480 Obj31f480::`scalar deleting destructor'
// CI hash: 0x31f480 ??_GObj31f480@@UEAAPEAXI@Z
#include "Obj31f480.h"

Obj31f480::~Obj31f480()
{
    if (void* memory = block) {
        Free(memory);
    }
}
