// Source exposure: mixed (the pinned image listing; names from the sibling decompilation through the included header).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ImageSpaceEffectNoise_1585b80, permutation: from unmapped/support/ImageSpaceEffectNoise_1585b80.h, labelled there
// ImageSpaceEffectNoise_1585aa0, g_permutation20d9550: from ImageSpaceEffectNoise_1585aa0.h, labelled there
// ImageSpaceEffectNoise_1585b00: STANDIN GUESS(low); ImageSpaceEffectNoise with one more function than the merged view declares
// ImageSpaceEffectNoise_1585b00::Function1585b00, a_seed: GUESS(low)
#pragma once

#include <cstdint>

#include "ImageSpaceEffectNoise_1585aa0.h"

// The merged view of the class has the permutation table but not the function that fills it.
struct ImageSpaceEffectNoise_1585b00 : public ImageSpaceEffectNoise_1585b80
{
    void Function1585b00(std::uint32_t a_seed);  // compared: 0x1585b00
};
