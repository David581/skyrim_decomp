// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x129ec20 Obj129ec20::Function129ec20
// CI hash: 0x129ec20 ?Function129ec20@Obj129ec20@@QEBA?AV?$Holder129ec20@VBase129ec20@@@@XZ
#include "Obj129ec20.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder129ec20<Base129ec20> Obj129ec20::Function129ec20() const
{
    return Make129ec20(Source129ec20{ object });
}
