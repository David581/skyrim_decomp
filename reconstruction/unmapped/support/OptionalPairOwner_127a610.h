// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// OptionalPairOwner_127a610, unk00, unk10: GUESS(low); the class that the destructor belongs to is not known
// Optional1277fb0: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Optional1277fb0.h"

// Two numbers that may be missing.
class OptionalPairOwner_127a610
{
public:
    ~OptionalPairOwner_127a610();  // compared: 0x127a610

    Optional1277fb0<std::uint64_t> unk00;  // 00
    Optional1277fb0<std::uint64_t> unk10;  // 10
};
static_assert(sizeof(OptionalPairOwner_127a610) == 0x20, "OptionalPairOwner_127a610 size");
