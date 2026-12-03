// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1432f00 Obj1432f00::Function1432f00
// CI hash: 0x1432f00 ?Function1432f00@Obj1432f00@@QEBA?AV?$Holder1432f00@VBase1432f00@@@@XZ
#include "Obj1432f00.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder1432f00<Base1432f00> Obj1432f00::Function1432f00() const
{
    return Make1432f00(Source1432f00{ object });
}
