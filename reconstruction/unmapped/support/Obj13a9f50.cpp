// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13a9f50 Obj13a9f50::Function13a9f50
// CI hash: 0x13a9f50 ?Function13a9f50@Obj13a9f50@@QEBA?AV?$Holder13a9f50@VBase13a9f50@@@@XZ
#include "Obj13a9f50.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder13a9f50<Base13a9f50> Obj13a9f50::Function13a9f50() const
{
    return Make13a9f50(Source13a9f50{ object });
}
