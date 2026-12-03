// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b2a90 Obj13b2a90::Function13b2a90
// CI hash: 0x13b2a90 ?Function13b2a90@Obj13b2a90@@QEBA?AV?$Holder13b2a90@VBase13b2a90@@@@XZ
#include "Obj13b2a90.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder13b2a90<Base13b2a90> Obj13b2a90::Function13b2a90() const
{
    return Make13b2a90(source);
}
