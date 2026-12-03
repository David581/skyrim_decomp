// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12cb660 Obj12cb660::Function12cb660
// CI hash: 0x12cb660 ?Function12cb660@Obj12cb660@@QEBA?AV?$Holder12cb660@VBase12cb660@@@@XZ
#include "Obj12cb660.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder12cb660<Base12cb660> Obj12cb660::Function12cb660() const
{
    return Make12cb660(source);
}
