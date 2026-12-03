// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125a700 Obj125a700::Function125a700
// Adapted bodies: none.
#include "Obj125a700.h"

#include <utility>

// Makes a holder from the source member and moves it out of the helper's temporary to the
// caller, rather than building it in place.
Holder125a700 Obj125a700::Function125a700() const
{
    return std::move(Make125a700(source));
}
