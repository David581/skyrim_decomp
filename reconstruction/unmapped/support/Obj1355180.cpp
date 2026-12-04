// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1355180 Delete1355180
// CI hash: 0x1355180 ?Delete1355180@@YAXPEAVObj1355180@@@Z
#include "Obj1355180.h"

void Delete1355180(Obj1355180* a_object)
{
    if (a_object) {
        a_object->~Obj1355180();
        Free1355180(a_object);
    }
}
