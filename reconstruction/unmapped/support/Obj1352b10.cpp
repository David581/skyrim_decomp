// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1352b10 Delete1352b10
// CI hash: 0x1352b10 ?Delete1352b10@@YAXPEAVObj1352b10@@@Z
#include "Obj1352b10.h"

void Delete1352b10(Obj1352b10* a_object)
{
    if (a_object) {
        a_object->~Obj1352b10();
        Free1352b10(a_object);
    }
}
