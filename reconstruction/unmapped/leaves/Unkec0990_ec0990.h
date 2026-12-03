// Source exposure: binary-analysis.
// Code origin: original member reset reconstruction. Stamped as a twin of matched 0x5ece70 (unmapped/leaves/Unk5ece70_5ece70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkec0990, Unkec0990::Functionec0990, Unkec0990::unk08: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unkec0990
{
public:
    void Functionec0990();
    std::uint8_t unknown00[8];
    std::uint64_t unk08;
};

static_assert(offsetof(Unkec0990, unk08) == 8, "field offset");
