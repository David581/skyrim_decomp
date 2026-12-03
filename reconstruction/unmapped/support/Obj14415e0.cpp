// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1262b60 (unmapped/support/Obj1262b60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14415e0 Destroy14415e0
// CI hash: 0x14415e0 ?Destroy14415e0@@YAXPEAVObj14415e0@@@Z
#include "Obj14415e0.h"

// Destroys the object in place, if there is one; its storage stays with the caller.
void Destroy14415e0(Obj14415e0* a_object)
{
    if (a_object) {
        a_object->~Obj14415e0();
    }
}
