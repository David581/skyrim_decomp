// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135fa30 Delete135fa30
// CI hash: 0x135fa30 ?Delete135fa30@@YAXPEAVObj135fa30@@@Z
#include "Obj135fa30.h"

void Delete135fa30(Obj135fa30* a_object)
{
    if (a_object) {
        a_object->~Obj135fa30();
        Free135fa30(a_object);
    }
}
