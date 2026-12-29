// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// TESRegionNoiseFunction: EXE_RTTI
// unk08, unk0A, kMaxUnk08, kMaxUnk0A, a_arg1, a_arg2: GUESS(low)
#pragma once

#include <cstdint>

// Computes noise for a region. Partial view with the members that the constructor sets.
class TESRegionNoiseFunction
{
public:
    static constexpr std::uint16_t kMaxUnk08 = 1;
    static constexpr std::uint16_t kMaxUnk0A = 4;

    TESRegionNoiseFunction(std::uint16_t a_arg1, std::uint16_t a_arg2);  // compared: 0x256290
    virtual ~TESRegionNoiseFunction();                                   // 00

    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
};
