// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1387f50 Obj1387f50::Function1387f50
// CI hash: 0x1387f50 ?Function1387f50@Obj1387f50@@QEBA?AV?$Holder1387f50@VBase1387f50@@@@XZ
#include "Obj1387f50.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder1387f50<Base1387f50> Obj1387f50::Function1387f50() const
{
    return Make1387f50(source);
}
