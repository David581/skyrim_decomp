// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x136ad20 Delete136ad20
// CI hash: 0x136ad20 ?Delete136ad20@@YAXPEAVObj136ad20@@@Z
#include "Obj136ad20.h"

void Delete136ad20(Obj136ad20* a_object)
{
    if (a_object) {
        a_object->~Obj136ad20();
        Free136ad20(a_object);
    }
}
