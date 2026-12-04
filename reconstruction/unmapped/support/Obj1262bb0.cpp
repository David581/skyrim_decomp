// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1262b60 (unmapped/support/Obj1262b60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1262bb0 Destroy1262bb0
// CI hash: 0x1262bb0 ?Destroy1262bb0@@YAXPEAVObj1262bb0@@@Z
#include "Obj1262bb0.h"

// Destroys the object in place, if there is one; its storage stays with the caller.
void Destroy1262bb0(Obj1262bb0* a_object)
{
    if (a_object) {
        a_object->~Obj1262bb0();
    }
}
