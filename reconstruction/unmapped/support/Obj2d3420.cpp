// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1ede20 (unmapped/support/Obj1ede20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x2d3420 Obj2d3420::`scalar deleting destructor'
// CI hash: 0x2d3420 ??_GObj2d3420@@UEAAPEAXI@Z
#include "Obj2d3420.h"

Obj2d3420::~Obj2d3420()
{
    if (void* memory = block) {
        Free(memory);
    }
}
