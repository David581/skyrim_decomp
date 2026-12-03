// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b0990 Obj13b0990::`scalar deleting destructor'
// CI hash: 0x13b0990 ??_GObj13b0990@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj13b0990.h"

// Releases the pointer, if there is a release function, and forgets it.
Obj13b0990::~Obj13b0990()
{
    if (release) {
        release(data);
    }
    data = nullptr;
}
