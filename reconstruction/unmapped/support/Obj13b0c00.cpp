// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b0c00 Obj13b0c00::Function13b0c00
// CI hash: 0x13b0c00 ?Function13b0c00@Obj13b0c00@@QEBA?AV?$Holder13b0c00@VBase13b0c00@@@@XZ
#include "Obj13b0c00.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder13b0c00<Base13b0c00> Obj13b0c00::Function13b0c00() const
{
    return Make13b0c00(source);
}
