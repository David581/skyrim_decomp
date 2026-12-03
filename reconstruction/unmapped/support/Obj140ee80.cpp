// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1262b60 (unmapped/support/Obj1262b60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x140ee80 Destroy140ee80
// CI hash: 0x140ee80 ?Destroy140ee80@@YAXPEAVObj140ee80@@@Z
#include "Obj140ee80.h"

// Destroys the object in place, if there is one; its storage stays with the caller.
void Destroy140ee80(Obj140ee80* a_object)
{
    if (a_object) {
        a_object->~Obj140ee80();
    }
}
