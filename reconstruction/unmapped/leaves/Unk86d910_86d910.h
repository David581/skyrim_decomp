// Source exposure: binary-analysis.
// Code origin: original bounded scalar accessor reconstruction. Stamped as a twin of matched 0x8197f0 (unmapped/leaves/Unk8197f0_8197f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk86d910: GUESS(low)
// Unk86d910::Function86d910: GUESS(low)
// Unk86d910::unk20: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk86d910
{
public:
    bool Function86d910();
    std::uint8_t unknown00[32];
    std::uint32_t unk20;
};

static_assert(offsetof(Unk86d910, unk20) == 32, "field offset");
