// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x136acb0 Delete136acb0
// CI hash: 0x136acb0 ?Delete136acb0@@YAXPEAVObj136acb0@@@Z
#include "Obj136acb0.h"

void Delete136acb0(Obj136acb0* a_object)
{
    if (a_object) {
        a_object->~Obj136acb0();
        Free136acb0(a_object);
    }
}
