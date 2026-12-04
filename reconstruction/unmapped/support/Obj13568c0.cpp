// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13568c0 Delete13568c0
// CI hash: 0x13568c0 ?Delete13568c0@@YAXPEAVObj13568c0@@@Z
#include "Obj13568c0.h"

void Delete13568c0(Obj13568c0* a_object)
{
    if (a_object) {
        a_object->~Obj13568c0();
        Free13568c0(a_object);
    }
}
