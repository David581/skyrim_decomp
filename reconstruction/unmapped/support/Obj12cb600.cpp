// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12cb600 Obj12cb600::Function12cb600
// CI hash: 0x12cb600 ?Function12cb600@Obj12cb600@@QEBA?AV?$Holder12cb600@VBase12cb600@@@@XZ
#include "Obj12cb600.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder12cb600<Base12cb600> Obj12cb600::Function12cb600() const
{
    return Make12cb600(source);
}
