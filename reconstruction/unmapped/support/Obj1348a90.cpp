// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1348a90 Obj1348a90::Function1348a90
// CI hash: 0x1348a90 ?Function1348a90@Obj1348a90@@SAXPEAVObject1348a90@@@Z
#include "Obj1348a90.h"

// Destroys the object and gives its memory back to the global free function.
void Obj1348a90::Function1348a90(Object1348a90* a_object) noexcept
{
    if (a_object) {
        a_object->~Object1348a90();
    }
    Free1348a90(a_object);
}
