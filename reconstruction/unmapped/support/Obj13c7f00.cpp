// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13c7f00 Obj13c7f00::Function13c7f00
// CI hash: 0x13c7f00 ?Function13c7f00@Obj13c7f00@@QEBA?AV?$Holder13c7f00@VBase13c7f00@@@@XZ
#include "Obj13c7f00.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder13c7f00<Base13c7f00> Obj13c7f00::Function13c7f00() const
{
    return Make13c7f00(source);
}
