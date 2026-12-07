// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1352aa0 (reconstruction/unmapped/support/Obj1352aa0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x139ceb0 Delete139ceb0
// CI hash: 0x139ceb0 ?Delete139ceb0@@YAXPEAVObj139ceb0@@@Z
// Adapted bodies: none.
#include "Obj139ceb0.h"

void Delete139ceb0(Obj139ceb0* a_object)
{
    if (a_object) {
        a_object->~Obj139ceb0();
        Free139ceb0(a_object);
    }
}
