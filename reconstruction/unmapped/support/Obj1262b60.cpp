// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1262b60 Destroy1262b60
// CI hash: 0x1262b60 ?Destroy1262b60@@YAXPEAVObj1262b60@@@Z
// Adapted bodies: none.
#include "Obj1262b60.h"

// Destroys the object in place, if there is one; its storage stays with the caller.
void Destroy1262b60(Obj1262b60* a_object)
{
    if (a_object) {
        a_object->~Obj1262b60();
    }
}
