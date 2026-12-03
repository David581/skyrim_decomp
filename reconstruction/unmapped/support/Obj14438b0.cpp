// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13b0990 (unmapped/support/Obj13b0990): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14438b0 Obj14438b0::`scalar deleting destructor'
// CI hash: 0x14438b0 ??_GObj14438b0@@UEAAPEAXI@Z
#include "Obj14438b0.h"

// Releases the pointer, if there is a release function, and forgets it.
Obj14438b0::~Obj14438b0()
{
    if (release) {
        release(data);
    }
    data = nullptr;
}
