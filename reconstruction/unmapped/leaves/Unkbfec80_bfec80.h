// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x11eaac0 (unmapped/leaves/Unk11eaac0_11eaac0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkbfec80, Unkbfec80::Functionbfec80: GUESS(low)
// Unkbfec80::unk50: OBSERVED
// Unkbfec80::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unkbfec80
{
public:
    void Functionbfec80(std::uint64_t value);
    std::uint8_t unknown00[80];
    std::uint64_t unk50;
};

static_assert(offsetof(Unkbfec80, unk50) == 80, "field offset");
