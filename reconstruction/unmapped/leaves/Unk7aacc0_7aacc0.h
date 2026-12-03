// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x11eaac0 (unmapped/leaves/Unk11eaac0_11eaac0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk7aacc0, Unk7aacc0::Function7aacc0: GUESS(low)
// Unk7aacc0::unk28: OBSERVED
// Unk7aacc0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk7aacc0
{
public:
    void Function7aacc0(std::uint64_t value);
    std::uint8_t unknown00[40];
    std::uint64_t unk28;
};

static_assert(offsetof(Unk7aacc0, unk28) == 40, "field offset");
