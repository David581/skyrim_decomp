// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x146f8c0 Obj146f8c0::Function146f8c0
// CI hash: 0x146f8c0 ?Function146f8c0@Obj146f8c0@@QEBA?AV?$Holder146f8c0@VBase146f8c0@@@@XZ
#include "Obj146f8c0.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder146f8c0<Base146f8c0> Obj146f8c0::Function146f8c0() const
{
    return Make146f8c0(Source146f8c0{ object });
}
