// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1470f00 Obj1470f00::Function1470f00
// CI hash: 0x1470f00 ?Function1470f00@Obj1470f00@@QEBA?AV?$Holder1470f00@VBase1470f00@@@@XZ
#include "Obj1470f00.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder1470f00<Base1470f00> Obj1470f00::Function1470f00() const
{
    return Make1470f00(source);
}
