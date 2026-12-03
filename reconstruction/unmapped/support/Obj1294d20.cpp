// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1294d20 Obj1294d20::Function1294d20
// CI hash: 0x1294d20 ?Function1294d20@Obj1294d20@@QEBA?AV?$Holder1294d20@VBase1294d20@@@@XZ
#include "Obj1294d20.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder1294d20<Base1294d20> Obj1294d20::Function1294d20() const
{
    return Make1294d20(Source1294d20{ object });
}
