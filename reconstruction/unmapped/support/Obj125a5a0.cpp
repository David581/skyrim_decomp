// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125a5a0 Obj125a5a0::Function125a5a0
// CI hash: 0x125a5a0 ?Function125a5a0@Obj125a5a0@@QEBA?AV?$Holder125a5a0@VBase125a5a0@@@@XZ
// Adapted bodies: none.
#include "Obj125a5a0.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder125a5a0<Base125a5a0> Obj125a5a0::Function125a5a0() const
{
    return Make125a5a0(Source125a5a0{ object });
}
