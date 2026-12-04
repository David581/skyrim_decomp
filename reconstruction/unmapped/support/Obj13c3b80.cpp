// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13c3b80 Delete13c3b80
// CI hash: 0x13c3b80 ?Delete13c3b80@@YAXPEAVObj13c3b80@@@Z
#include "Obj13c3b80.h"

void Delete13c3b80(Obj13c3b80* a_object)
{
    if (a_object) {
        a_object->~Obj13c3b80();
        Free13c3b80(a_object);
    }
}
