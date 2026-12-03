// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x130e1f0 Obj130e1f0::Function130e1f0
// CI hash: 0x130e1f0 ?Function130e1f0@Obj130e1f0@@QEBA?AV?$Holder130e1f0@VBase130e1f0@@@@XZ
#include "Obj130e1f0.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder130e1f0<Base130e1f0> Obj130e1f0::Function130e1f0() const
{
    return Make130e1f0(Source130e1f0{ object });
}
