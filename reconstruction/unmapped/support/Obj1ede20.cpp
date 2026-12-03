// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1ede20 Obj1ede20::`scalar deleting destructor'
// CI hash: 0x1ede20 ??_GObj1ede20@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj1ede20.h"

Obj1ede20::~Obj1ede20()
{
    if (void* memory = block) {
        Free(memory);
    }
}
