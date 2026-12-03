// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12cba20 Obj12cba20::Function12cba20
// CI hash: 0x12cba20 ?Function12cba20@Obj12cba20@@QEBA?AV?$Holder12cba20@VBase12cba20@@@@XZ
#include "Obj12cba20.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder12cba20<Base12cba20> Obj12cba20::Function12cba20() const
{
    return Make12cba20(source);
}
