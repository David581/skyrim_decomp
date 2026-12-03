// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1284c50 Obj1284c50::Function1284c50
// CI hash: 0x1284c50 ?Function1284c50@Obj1284c50@@QEBA?AV?$Holder1284c50@VBase1284c50@@@@XZ
#include "Obj1284c50.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder1284c50<Base1284c50> Obj1284c50::Function1284c50() const
{
    return Make1284c50(source);
}
