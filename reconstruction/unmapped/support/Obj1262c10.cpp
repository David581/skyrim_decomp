// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1262b60 (unmapped/support/Obj1262b60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1262c10 Destroy1262c10
// CI hash: 0x1262c10 ?Destroy1262c10@@YAXPEAVObj1262c10@@@Z
#include "Obj1262c10.h"

// Destroys the object in place, if there is one; its storage stays with the caller.
void Destroy1262c10(Obj1262c10* a_object)
{
    if (a_object) {
        a_object->~Obj1262c10();
    }
}
