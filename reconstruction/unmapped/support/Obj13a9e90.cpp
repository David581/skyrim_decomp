// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13a9e90 Obj13a9e90::Function13a9e90
// CI hash: 0x13a9e90 ?Function13a9e90@Obj13a9e90@@QEBA?AV?$Holder13a9e90@VBase13a9e90@@@@XZ
#include "Obj13a9e90.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder13a9e90<Base13a9e90> Obj13a9e90::Function13a9e90() const
{
    return Make13a9e90(Source13a9e90{ object });
}
