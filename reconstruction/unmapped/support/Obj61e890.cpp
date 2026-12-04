// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1ede20 (unmapped/support/Obj1ede20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x61e890 Obj61e890::`scalar deleting destructor'
// CI hash: 0x61e890 ??_GObj61e890@@UEAAPEAXI@Z
#include "Obj61e890.h"

Obj61e890::~Obj61e890()
{
    if (void* memory = block) {
        Free(memory);
    }
}
