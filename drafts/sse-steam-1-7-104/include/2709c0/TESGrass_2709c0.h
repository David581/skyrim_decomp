// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESGrass: EXE_RTTI
// TESGrass::Function2709c0, pad00, flags, TestBit: GUESS(low); flags is a signed byte of grass flags
#pragma once

#include <cstdint>

inline bool TestBit(std::int32_t a_flags, std::int32_t a_bit)
{
    return (a_flags >> a_bit) & 1;
}

class TESGrass
{
public:
    bool Function2709c0() const;  // compared: 0x2709c0

    std::uint8_t pad00[0x74];
    std::int8_t  flags;  // 74
};
