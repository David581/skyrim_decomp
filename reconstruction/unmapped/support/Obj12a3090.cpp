// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12a3090 Obj12a3090::Function12a3090
// CI hash: 0x12a3090 ?Function12a3090@Obj12a3090@@QEBA?AV?$Holder12a3090@VBase12a3090@@@@XZ
#include "Obj12a3090.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder12a3090<Base12a3090> Obj12a3090::Function12a3090() const
{
    return Make12a3090(source);
}
