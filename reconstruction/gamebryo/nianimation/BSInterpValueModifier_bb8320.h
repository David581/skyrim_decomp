// Source exposure: mixed (sibling symbol evidence; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSInterpValueModifier: EXE_RTTI
// source, target, result, gain, timeStep: SYMBOLS(fo4-pdb)
// Update, Functionbbea80, unk00, unk64, a_unused, a_timeStep: GUESS(low)
#pragma once

#include <cstdint>

float Functionbbea80(float a_gain, float a_timeStep);

class BSInterpValueModifier
{
public:
    void Update(float a_unused, float a_timeStep);

    std::uint8_t unk00[0x50];  // 00
    float        source;       // 50
    float        target;       // 54
    float        result;       // 58
    float        gain;         // 5C
    float        timeStep;     // 60
    std::uint8_t unk64[4];     // 64
};

static_assert(sizeof(BSInterpValueModifier) == 0x68, "BSInterpValueModifier size");
