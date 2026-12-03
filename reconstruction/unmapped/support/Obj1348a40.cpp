// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1348a40 Obj1348a40::Function1348a40
// CI hash: 0x1348a40 ?Function1348a40@Obj1348a40@@SAXPEAVObject1348a40@@@Z
#include "Obj1348a40.h"

// Destroys the object and gives its memory back to the global free function.
void Obj1348a40::Function1348a40(Object1348a40* a_object) noexcept
{
    if (a_object) {
        a_object->~Object1348a40();
    }
    Free1348a40(a_object);
}
