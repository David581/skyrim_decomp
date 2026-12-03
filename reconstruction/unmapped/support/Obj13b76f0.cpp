// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b76f0 Obj13b76f0::Function13b76f0
// CI hash: 0x13b76f0 ?Function13b76f0@Obj13b76f0@@QEBA?AV?$Holder13b76f0@VBase13b76f0@@@@XZ
#include "Obj13b76f0.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder13b76f0<Base13b76f0> Obj13b76f0::Function13b76f0() const
{
    return Make13b76f0(Source13b76f0{ object });
}
