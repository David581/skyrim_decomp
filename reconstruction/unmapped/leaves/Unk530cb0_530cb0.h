// Source exposure: binary-analysis.
// Code origin: original scalar storage reconstruction. Stamped as a twin of matched 0x44d790 (unmapped/leaves/Unk44d790_44d790): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk530cb0: STANDIN GUESS(low)
// Unk530cb0::Unk530cb0: GUESS(low)
// Unk530cb0::unk00, Unk530cb0::unk08: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk530cb0
{
public:
    Unk530cb0(std::uint64_t first, std::uint64_t second);
    std::uint64_t unk00;
    std::uint64_t unk08;
};

static_assert(offsetof(Unk530cb0, unk00) == 0, "field offset");

static_assert(offsetof(Unk530cb0, unk08) == 8, "field offset");
