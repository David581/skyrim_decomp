// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14185e0 Obj14185e0::Function14185e0
// CI hash: 0x14185e0 ?Function14185e0@Obj14185e0@@SAXPEAVObject14185e0@@@Z
#include "Obj14185e0.h"

// Destroys the object and gives its memory back to the global free function.
void Obj14185e0::Function14185e0(Object14185e0* a_object) noexcept
{
    if (a_object) {
        a_object->~Object14185e0();
    }
    Free14185e0(a_object);
}
