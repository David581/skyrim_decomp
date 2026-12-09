// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd94c20 (unmapped/support/Objd94c20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xd94c40 Objd94c40::Functiond94c40
// CI hash: 0xd94c40 ?Functiond94c40@Objd94c40@@QEBA_NXZ
#include "Objd94c40.h"

// Whether the position is outside the owner's list.
bool Objd94c40::Functiond94c40() const
{
    return index < 0 || static_cast<std::uint64_t>(index) >= owner->count;
}
