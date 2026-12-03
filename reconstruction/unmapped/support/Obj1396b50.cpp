// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1396b50 Obj1396b50::Function1396b50
// CI hash: 0x1396b50 ?Function1396b50@Obj1396b50@@QEBA?AV?$Holder1396b50@VBase1396b50@@@@XZ
#include "Obj1396b50.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder1396b50<Base1396b50> Obj1396b50::Function1396b50() const
{
    return Make1396b50(source);
}
