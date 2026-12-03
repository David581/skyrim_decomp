// Source exposure: binary-analysis.
// Code origin: original scalar storage reconstruction. Stamped as a twin of matched 0x44d790 (unmapped/leaves/Unk44d790_44d790): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk128a980: STANDIN GUESS(low)
// Unk128a980::Unk128a980: GUESS(low)
// Unk128a980::unk00, Unk128a980::unk08: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk128a980
{
public:
    Unk128a980(std::uint64_t first, std::uint64_t second);
    std::uint64_t unk00;
    std::uint64_t unk08;
};

static_assert(offsetof(Unk128a980, unk00) == 0, "field offset");

static_assert(offsetof(Unk128a980, unk08) == 8, "field offset");
