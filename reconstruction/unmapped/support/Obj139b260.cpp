// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x139b260 Obj139b260::Function139b260
// CI hash: 0x139b260 ?Function139b260@Obj139b260@@SAXPEAVObject139b260@@@Z
#include "Obj139b260.h"

// Destroys the object and gives its memory back to the global free function.
void Obj139b260::Function139b260(Object139b260* a_object) noexcept
{
    if (a_object) {
        a_object->~Object139b260();
    }
    Free139b260(a_object);
}
