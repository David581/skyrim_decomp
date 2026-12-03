// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13ab0b0 Obj13ab0b0::Function13ab0b0
// CI hash: 0x13ab0b0 ?Function13ab0b0@Obj13ab0b0@@QEBA?AV?$Holder13ab0b0@VBase13ab0b0@@@@XZ
#include "Obj13ab0b0.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder13ab0b0<Base13ab0b0> Obj13ab0b0::Function13ab0b0() const
{
    return Make13ab0b0(source);
}
