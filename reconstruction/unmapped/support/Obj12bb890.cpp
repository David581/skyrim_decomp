// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1262b60 (unmapped/support/Obj1262b60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12bb890 Destroy12bb890
// CI hash: 0x12bb890 ?Destroy12bb890@@YAXPEAVObj12bb890@@@Z
#include "Obj12bb890.h"

// Destroys the object in place, if there is one; its storage stays with the caller.
void Destroy12bb890(Obj12bb890* a_object)
{
    if (a_object) {
        a_object->~Obj12bb890();
    }
}
