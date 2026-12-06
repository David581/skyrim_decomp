// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1352aa0 (reconstruction/unmapped/support/Obj1352aa0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x139cf20 Delete139cf20
// CI hash: 0x139cf20 ?Delete139cf20@@YAXPEAVObj139cf20@@@Z
// Adapted bodies: none.
#include "Obj139cf20.h"

void Delete139cf20(Obj139cf20* a_object)
{
    if (a_object) {
        a_object->~Obj139cf20();
        Free139cf20(a_object);
    }
}
