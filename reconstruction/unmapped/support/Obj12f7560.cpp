// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12f7560 Obj12f7560::Function12f7560
// CI hash: 0x12f7560 ?Function12f7560@Obj12f7560@@QEBA?AV?$Holder12f7560@VBase12f7560@@@@XZ
#include "Obj12f7560.h"

// Makes an item from the source member and hands it to the caller as a holder of its base.
Holder12f7560<Base12f7560> Obj12f7560::Function12f7560() const
{
    return Make12f7560(source);
}
