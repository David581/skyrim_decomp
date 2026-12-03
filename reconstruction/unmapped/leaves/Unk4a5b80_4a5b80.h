// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x4a5b60 (unmapped/leaves/Unk4a5b60_4a5b60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk4a5b80: STANDIN GUESS(low)
// Unk4a5b80::Function4a5b80: GUESS(low)
// Unk4a5b80::tag, Unk4a5b80::unknown1, Unk4a5b80::value: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk4a5b80
{
public:
    std::uint32_t Function4a5b80();
    std::uint8_t tag;
    std::uint8_t unknown1[7];
    std::uint32_t value;
};

static_assert(offsetof(Unk4a5b80, tag) == 0, "field offset");

static_assert(offsetof(Unk4a5b80, value) == 8, "field offset");
