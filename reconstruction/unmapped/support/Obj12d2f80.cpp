// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12d2f80 Obj12d2f80::Function12d2f80
// CI hash: 0x12d2f80 ?Function12d2f80@Obj12d2f80@@QEBA?AV?$Holder12d2f80@VBase12d2f80@@@@XZ
#include "Obj12d2f80.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder12d2f80<Base12d2f80> Obj12d2f80::Function12d2f80() const
{
    return Make12d2f80(Source12d2f80{ object });
}
