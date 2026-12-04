// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13b0990 (unmapped/support/Obj13b0990): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x145a610 Obj145a610::`scalar deleting destructor'
// CI hash: 0x145a610 ??_GObj145a610@@UEAAPEAXI@Z
#include "Obj145a610.h"

// Releases the pointer, if there is a release function, and forgets it.
Obj145a610::~Obj145a610()
{
    if (release) {
        release(data);
    }
    data = nullptr;
}
