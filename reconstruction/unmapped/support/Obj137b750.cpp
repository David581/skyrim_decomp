// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x137b750 Obj137b750::Function137b750
// CI hash: 0x137b750 ?Function137b750@Obj137b750@@SAXPEAVObject137b750@@@Z
#include "Obj137b750.h"

// Destroys the object and gives its memory back to the global free function.
void Obj137b750::Function137b750(Object137b750* a_object) noexcept
{
    if (a_object) {
        a_object->~Object137b750();
    }
    Free137b750(a_object);
}
