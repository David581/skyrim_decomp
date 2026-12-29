// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xab0390 (leaves/IndexedAccess); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xab0260 Objab0260::Functionab0260
// CI hash: 0xab0260 ?Functionab0260@Objab0260@@QEBAPEAEH@Z
// Adapted bodies: the compared body, from its twin 0xab0390 (leaves/IndexedAccess)
#include "Objab0260.h"

// Returns the address of the byte at the index.
std::uint8_t* Objab0260::Functionab0260(std::int32_t a_index) const
{
    return unk00 + a_index;
}
