// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1432f60 Obj1432f60::Function1432f60
// CI hash: 0x1432f60 ?Function1432f60@Obj1432f60@@QEBA?AV?$Holder1432f60@VBase1432f60@@@@XZ
#include "Obj1432f60.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder1432f60<Base1432f60> Obj1432f60::Function1432f60() const
{
    return Make1432f60(Source1432f60{ object });
}
