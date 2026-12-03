// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14833f0 Obj14833f0::Function14833f0
// CI hash: 0x14833f0 ?Function14833f0@Obj14833f0@@QEBA?AV?$Holder14833f0@VBase14833f0@@@@XZ
#include "Obj14833f0.h"

// Makes an item from the object member and hands it to the caller as a holder of its base.
Holder14833f0<Base14833f0> Obj14833f0::Function14833f0() const
{
    return Make14833f0(Source14833f0{ object });
}
