// Source exposure: mixed (the pinned image listing; names from the sibling decompilation through the included header).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1585aa0 ImageSpaceEffectNoise_1585aa0::Function1585aa0
// CI hash: 0x1585aa0 ?Function1585aa0@ImageSpaceEffectNoise_1585aa0@@QEAAXI@Z
// Adapted bodies: none
#include "ImageSpaceEffectNoise_1585aa0.h"

// Fills both halves of the permutation table with the fixed table, begun at a place that depends on the seed.
void ImageSpaceEffectNoise_1585aa0::Function1585aa0(std::uint32_t a_seed)
{
    const std::uint32_t offset = (a_seed * 0x5391313D + 0x22FC2945) >> 24;
    for (std::uint32_t i = 0; i < 256; ++i) {
        permutation[i] = permutation[i + 256] = g_permutation20d9550[(offset + i) & 0xFF];
    }
}
