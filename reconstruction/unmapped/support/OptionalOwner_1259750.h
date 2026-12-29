// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// OptionalOwner_1259750, unk00, unk10, unk20, unk30, unk40, unk48: GUESS(low); the class that the destructor belongs to is not known
// Optional1277fb0: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Optional1277fb0.h"

// Two numbers that may be missing, among others. Partial view.
class OptionalOwner_1259750
{
public:
    ~OptionalOwner_1259750();  // compared: 0x1259750

    std::uint64_t                  unk00[2];  // 00
    Optional1277fb0<std::uint64_t> unk10;     // 10
    Optional1277fb0<std::uint64_t> unk20;     // 20
    std::uint64_t                  unk30[2];  // 30
    void*                          unk40;     // 40
    std::uint64_t                  unk48;     // 48
};
static_assert(offsetof(OptionalOwner_1259750, unk40) == 0x40, "OptionalOwner_1259750::unk40 offset");
