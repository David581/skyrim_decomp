// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd94c20 Objd94c20::Functiond94c20
// CI hash: 0xd94c20 ?Functiond94c20@Objd94c20@@QEBA_NXZ
// Adapted bodies: none.
#include "Objd94c20.h"

// Whether the position is outside the owner's list.
bool Objd94c20::Functiond94c20() const
{
    return index < 0 || static_cast<std::uint64_t>(index) >= owner->count;
}
