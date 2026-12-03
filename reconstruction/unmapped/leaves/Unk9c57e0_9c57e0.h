// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x191880 (unmapped/leaves/Unk191880_191880): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk9c57e0, Unk9c57e0::Function9c57e0: GUESS(low)
// Unk9c57e0::unk28: OBSERVED
// Unk9c57e0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk9c57e0
{
public:
    std::uint8_t* Function9c57e0();
    std::uint8_t unknown00[40];
    std::uint8_t unk28;
};

static_assert(offsetof(Unk9c57e0, unk28) == 40, "field offset");
