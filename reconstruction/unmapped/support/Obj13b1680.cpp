// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b1680 Obj13b1680::Function13b1680
// CI hash: 0x13b1680 ?Function13b1680@Obj13b1680@@QEBA?AV?$Holder13b1680@VBase13b1680@@@@XZ
#include "Obj13b1680.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder13b1680<Base13b1680> Obj13b1680::Function13b1680() const
{
    return Make13b1680(source);
}
