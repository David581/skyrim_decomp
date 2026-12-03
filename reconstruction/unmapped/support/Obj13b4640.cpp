// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b4640 Obj13b4640::Function13b4640
// CI hash: 0x13b4640 ?Function13b4640@Obj13b4640@@QEBA?AV?$Holder13b4640@VBase13b4640@@@@XZ
#include "Obj13b4640.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder13b4640<Base13b4640> Obj13b4640::Function13b4640() const
{
    return Make13b4640(source);
}
