// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1262b60 (reconstruction/unmapped/support/Obj1262b60.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x139e890 Destroy139e890
// CI hash: 0x139e890 ?Destroy139e890@@YAXPEAVObj139e890@@@Z
// Adapted bodies: none.
#include "Obj139e890.h"

// Destroys the object in place, if there is one; its storage stays with the caller.
void Destroy139e890(Obj139e890* a_object)
{
    if (a_object) {
        a_object->~Obj139e890();
    }
}
