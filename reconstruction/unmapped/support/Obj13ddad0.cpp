// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13ddad0 Obj13ddad0::Function13ddad0
// CI hash: 0x13ddad0 ?Function13ddad0@Obj13ddad0@@SAXPEAVObject13ddad0@@@Z
#include "Obj13ddad0.h"

// Destroys the object and gives its memory back to the global free function.
void Obj13ddad0::Function13ddad0(Object13ddad0* a_object) noexcept
{
    if (a_object) {
        a_object->~Object13ddad0();
    }
    Free13ddad0(a_object);
}
