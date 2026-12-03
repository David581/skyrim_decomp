// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1307060 Obj1307060::Function1307060
// CI hash: 0x1307060 ?Function1307060@Obj1307060@@SAXPEAVObject1307060@@@Z
// Adapted bodies: none.
#include "Obj1307060.h"

// Destroys the object and gives its memory back to the global free function.
void Obj1307060::Function1307060(Object1307060* a_object) noexcept
{
    if (a_object) {
        a_object->~Object1307060();
    }
    Free1307060(a_object);
}
