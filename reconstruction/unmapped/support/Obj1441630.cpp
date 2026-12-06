// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1262b60 (reconstruction/unmapped/support/Obj1262b60.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x1441630 Destroy1441630
// CI hash: 0x1441630 ?Destroy1441630@@YAXPEAVObj1441630@@@Z
// Adapted bodies: none.
#include "Obj1441630.h"

// Destroys the object in place, if there is one; its storage stays with the caller.
void Destroy1441630(Obj1441630* a_object)
{
    if (a_object) {
        a_object->~Obj1441630();
    }
}
