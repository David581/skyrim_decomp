// Source exposure: binary-analysis.
// Code origin: original scalar storage reconstruction. Stamped as a twin of matched 0x873020 (unmapped/leaves/Unk873020_873020): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk872fd0: STANDIN GUESS(low)
// Unk872fd0::Function872fd0: GUESS(low)
// Unk872fd0::unk138, Unk872fd0::unk14c: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk872fd0
{
public:
    void Function872fd0(std::uint64_t first);
    std::uint8_t unknown00[312];
    std::uint64_t unk138;
    std::uint8_t unknown140[12];
    std::uint32_t unk14c;
};

static_assert(offsetof(Unk872fd0, unk138) == 312, "field offset");

static_assert(offsetof(Unk872fd0, unk14c) == 332, "field offset");
