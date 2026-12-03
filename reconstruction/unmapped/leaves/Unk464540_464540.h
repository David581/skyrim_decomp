// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x191880 (unmapped/leaves/Unk191880_191880): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk464540, Unk464540::Function464540: GUESS(low)
// Unk464540::unk28: OBSERVED
// Unk464540::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk464540
{
public:
    std::uint8_t* Function464540();
    std::uint8_t unknown00[40];
    std::uint8_t unk28;
};

static_assert(offsetof(Unk464540, unk28) == 40, "field offset");
