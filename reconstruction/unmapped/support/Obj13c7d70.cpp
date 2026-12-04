// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13b0990 (unmapped/support/Obj13b0990): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13c7d70 Obj13c7d70::`scalar deleting destructor'
// CI hash: 0x13c7d70 ??_GObj13c7d70@@UEAAPEAXI@Z
#include "Obj13c7d70.h"

// Releases the pointer, if there is a release function, and forgets it.
Obj13c7d70::~Obj13c7d70()
{
    if (release) {
        release(data);
    }
    data = nullptr;
}
