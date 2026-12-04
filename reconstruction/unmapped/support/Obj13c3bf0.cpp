// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13c3bf0 Delete13c3bf0
// CI hash: 0x13c3bf0 ?Delete13c3bf0@@YAXPEAVObj13c3bf0@@@Z
#include "Obj13c3bf0.h"

void Delete13c3bf0(Obj13c3bf0* a_object)
{
    if (a_object) {
        a_object->~Obj13c3bf0();
        Free13c3bf0(a_object);
    }
}
