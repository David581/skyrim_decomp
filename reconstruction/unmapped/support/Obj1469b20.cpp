// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1469b20 Obj1469b20::Function1469b20
// CI hash: 0x1469b20 ?Function1469b20@Obj1469b20@@QEBA?AV?$Holder1469b20@VBase1469b20@@@@XZ
#include "Obj1469b20.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder1469b20<Base1469b20> Obj1469b20::Function1469b20() const
{
    return Make1469b20(source);
}
