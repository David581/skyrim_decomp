// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1469b80 Obj1469b80::Function1469b80
// CI hash: 0x1469b80 ?Function1469b80@Obj1469b80@@QEBA?AV?$Holder1469b80@VBase1469b80@@@@XZ
#include "Obj1469b80.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder1469b80<Base1469b80> Obj1469b80::Function1469b80() const
{
    return Make1469b80(source);
}
