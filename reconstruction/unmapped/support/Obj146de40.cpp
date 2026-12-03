// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x146de40 Obj146de40::Function146de40
// CI hash: 0x146de40 ?Function146de40@Obj146de40@@SAXPEAVObject146de40@@@Z
#include "Obj146de40.h"

// Destroys the object and gives its memory back to the global free function.
void Obj146de40::Function146de40(Object146de40* a_object) noexcept
{
    if (a_object) {
        a_object->~Object146de40();
    }
    Free146de40(a_object);
}
