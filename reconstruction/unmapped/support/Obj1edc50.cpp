// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1edc50 Obj1edc50::~Obj1edc50
// CI hash: 0x1edc50 ??1Obj1edc50@@UEAA@XZ
// Adapted bodies: none.
#include "Obj1edc50.h"

Obj1edc50::~Obj1edc50()
{
    if (void* memory = block) {
        Free(memory);
    }
}
