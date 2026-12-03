// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13c6700 Obj13c6700::Function13c6700
// CI hash: 0x13c6700 ?Function13c6700@Obj13c6700@@QEBA?AV?$Holder13c6700@VBase13c6700@@@@XZ
#include "Obj13c6700.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder13c6700<Base13c6700> Obj13c6700::Function13c6700() const
{
    return Make13c6700(source);
}
