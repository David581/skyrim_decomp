// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1356850 Delete1356850
// CI hash: 0x1356850 ?Delete1356850@@YAXPEAVObj1356850@@@Z
#include "Obj1356850.h"

void Delete1356850(Obj1356850* a_object)
{
    if (a_object) {
        a_object->~Obj1356850();
        Free1356850(a_object);
    }
}
