// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125a600 Obj125a600::Function125a600
// CI hash: 0x125a600 ?Function125a600@Obj125a600@@QEBA?AV?$Holder125a600@VBase125a600@@@@XZ
// Adapted bodies: none.
#include "Obj125a600.h"

// Makes an item from the empty argument and hands it to the caller as a holder of its base.
Holder125a600<Base125a600> Obj125a600::Function125a600() const
{
    return Make125a600(Source125a600{});
}
