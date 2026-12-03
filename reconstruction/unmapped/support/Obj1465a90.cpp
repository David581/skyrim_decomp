// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1465a90 Obj1465a90::Function1465a90
// CI hash: 0x1465a90 ?Function1465a90@Obj1465a90@@QEBA?AV?$Holder1465a90@VBase1465a90@@@@XZ
#include "Obj1465a90.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder1465a90<Base1465a90> Obj1465a90::Function1465a90() const
{
    return Make1465a90(Source1465a90{ object });
}
