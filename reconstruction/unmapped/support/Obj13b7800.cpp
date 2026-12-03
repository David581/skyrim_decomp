// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b7800 Obj13b7800::Function13b7800
// CI hash: 0x13b7800 ?Function13b7800@Obj13b7800@@QEBA?AV?$Holder13b7800@VBase13b7800@@@@XZ
#include "Obj13b7800.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder13b7800<Base13b7800> Obj13b7800::Function13b7800() const
{
    return Make13b7800(source);
}
