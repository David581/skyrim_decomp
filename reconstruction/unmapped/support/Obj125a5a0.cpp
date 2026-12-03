// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125a5a0 Obj125a5a0::Function125a5a0
// Adapted bodies: none.
#include "Obj125a5a0.h"

#include <utility>

// Makes a holder from the object member and moves it out of the helper's temporary to the
// caller, rather than building it in place.
Holder125a5a0 Obj125a5a0::Function125a5a0() const
{
    return std::move(Make125a5a0(Source125a5a0{ object }));
}
