// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1284b90 Obj1284b90::Function1284b90
// CI hash: 0x1284b90 ?Function1284b90@Obj1284b90@@QEBA?AV?$Holder1284b90@VBase1284b90@@@@XZ
#include "Obj1284b90.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder1284b90<Base1284b90> Obj1284b90::Function1284b90() const
{
    return Make1284b90(source);
}
