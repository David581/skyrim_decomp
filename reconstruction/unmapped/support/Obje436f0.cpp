// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd94c20 (unmapped/support/Objd94c20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xe436f0 Obje436f0::Functione436f0
// CI hash: 0xe436f0 ?Functione436f0@Obje436f0@@QEBA_NXZ
#include "Obje436f0.h"

// Whether the position is outside the owner's list.
bool Obje436f0::Functione436f0() const
{
    return index < 0 || static_cast<std::uint64_t>(index) >= owner->count;
}
