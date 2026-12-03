// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13b0990 (unmapped/support/Obj13b0990): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b28c0 Obj13b28c0::`scalar deleting destructor'
// CI hash: 0x13b28c0 ??_GObj13b28c0@@UEAAPEAXI@Z
#include "Obj13b28c0.h"

// Releases the pointer, if there is a release function, and forgets it.
Obj13b28c0::~Obj13b28c0()
{
    if (release) {
        release(data);
    }
    data = nullptr;
}
