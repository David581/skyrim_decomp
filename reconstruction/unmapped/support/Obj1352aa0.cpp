// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1352aa0 Delete1352aa0
// CI hash: 0x1352aa0 ?Delete1352aa0@@YAXPEAVObj1352aa0@@@Z
// Adapted bodies: none.
#include "Obj1352aa0.h"

void Delete1352aa0(Obj1352aa0* a_object)
{
    if (a_object) {
        a_object->~Obj1352aa0();
        Free1352aa0(a_object);
    }
}
