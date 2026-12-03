// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1394f00 Obj1394f00::Function1394f00
// CI hash: 0x1394f00 ?Function1394f00@Obj1394f00@@QEBA?AV?$Holder1394f00@VBase1394f00@@@@XZ
#include "Obj1394f00.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder1394f00<Base1394f00> Obj1394f00::Function1394f00() const
{
    return Make1394f00(Source1394f00{ object });
}
