// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1348ae0 Obj1348ae0::Function1348ae0
// CI hash: 0x1348ae0 ?Function1348ae0@Obj1348ae0@@SAXPEAVObject1348ae0@@@Z
#include "Obj1348ae0.h"

// Destroys the object and gives its memory back to the global free function.
void Obj1348ae0::Function1348ae0(Object1348ae0* a_object) noexcept
{
    if (a_object) {
        a_object->~Object1348ae0();
    }
    Free1348ae0(a_object);
}
