// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13ab050 Obj13ab050::Function13ab050
// CI hash: 0x13ab050 ?Function13ab050@Obj13ab050@@QEBA?AV?$Holder13ab050@VBase13ab050@@@@XZ
#include "Obj13ab050.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder13ab050<Base13ab050> Obj13ab050::Function13ab050() const
{
    return Make13ab050(source);
}
