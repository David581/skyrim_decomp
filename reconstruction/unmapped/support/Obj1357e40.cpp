// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1352aa0 (unmapped/support/Obj1352aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1357e40 Delete1357e40
// CI hash: 0x1357e40 ?Delete1357e40@@YAXPEAVObj1357e40@@@Z
#include "Obj1357e40.h"

void Delete1357e40(Obj1357e40* a_object)
{
    if (a_object) {
        a_object->~Obj1357e40();
        Free1357e40(a_object);
    }
}
