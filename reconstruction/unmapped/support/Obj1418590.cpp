// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1418590 Obj1418590::Function1418590
// CI hash: 0x1418590 ?Function1418590@Obj1418590@@SAXPEAVObject1418590@@@Z
#include "Obj1418590.h"

// Destroys the object and gives its memory back to the global free function.
void Obj1418590::Function1418590(Object1418590* a_object) noexcept
{
    if (a_object) {
        a_object->~Object1418590();
    }
    Free1418590(a_object);
}
