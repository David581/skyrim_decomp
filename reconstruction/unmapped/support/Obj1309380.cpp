// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1309380 Obj1309380::Function1309380
// CI hash: 0x1309380 ?Function1309380@Obj1309380@@SAXPEAVObject1309380@@@Z
#include "Obj1309380.h"

// Destroys the object and gives its memory back to the global free function.
void Obj1309380::Function1309380(Object1309380* a_object) noexcept
{
    if (a_object) {
        a_object->~Object1309380();
    }
    Free1309380(a_object);
}
