// Source exposure: binary-analysis.
// Code origin: original scalar storage reconstruction. Stamped as a twin of matched 0x44d790 (unmapped/leaves/Unk44d790_44d790): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk129f330: STANDIN GUESS(low)
// Unk129f330::Unk129f330: GUESS(low)
// Unk129f330::unk00, Unk129f330::unk08: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk129f330
{
public:
    Unk129f330(std::uint64_t first, std::uint64_t second);
    std::uint64_t unk00;
    std::uint64_t unk08;
};

static_assert(offsetof(Unk129f330, unk00) == 0, "field offset");

static_assert(offsetof(Unk129f330, unk08) == 8, "field offset");
