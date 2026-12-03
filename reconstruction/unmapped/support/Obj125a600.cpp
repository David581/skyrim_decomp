// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125a600 Obj125a600::Function125a600
// Adapted bodies: none.
#include "Obj125a600.h"

#include <utility>

// Makes a holder from an empty argument and moves it out of the helper's temporary to the
// caller, rather than building it in place.
Holder125a600 Obj125a600::Function125a600() const
{
    return std::move(Make125a600(Source125a600{}));
}
