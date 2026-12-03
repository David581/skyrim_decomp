// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1ede20 (unmapped/support/Obj1ede20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x995dd0 Obj995dd0::`scalar deleting destructor'
// CI hash: 0x995dd0 ??_GObj995dd0@@UEAAPEAXI@Z
#include "Obj995dd0.h"

Obj995dd0::~Obj995dd0()
{
    if (void* memory = block) {
        Free(memory);
    }
}
