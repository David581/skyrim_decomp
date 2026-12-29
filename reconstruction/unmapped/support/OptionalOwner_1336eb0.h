// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// OptionalOwner_1336eb0, unk00, unk08, unk10, unk20, unk30: GUESS(low); the class that the destructor belongs to is not known
// Optional1277fb0: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Optional1277fb0.h"

// Five numbers that may be missing.
class OptionalOwner_1336eb0
{
public:
    ~OptionalOwner_1336eb0();  // compared: 0x1336eb0

    Optional1277fb0<std::uint32_t> unk00;  // 00
    Optional1277fb0<std::uint32_t> unk08;  // 08
    Optional1277fb0<std::uint64_t> unk10;  // 10
    Optional1277fb0<std::uint64_t> unk20;  // 20
    Optional1277fb0<std::uint64_t> unk30;  // 30
};
static_assert(sizeof(OptionalOwner_1336eb0) == 0x40, "OptionalOwner_1336eb0 size");
