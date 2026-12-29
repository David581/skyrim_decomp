// Source exposure: mixed (sibling names, CrashLogger PDB names, community declarations and run-time type information through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the loop follows the merged bsshader/ImageSpaceEffectNoise_1585aa0.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1585a20 ImageSpaceEffectNoise_1585a20::Function1585a20
// CI hash: 0x1585a20 ?Function1585a20@ImageSpaceEffectNoise_1585a20@@QEAAXXZ
// Adapted bodies: ImageSpaceEffectNoise_1585a20::Function1585a20, whose loop follows ImageSpaceEffectNoise_1585aa0::Function1585aa0 of bsshader/ImageSpaceEffectNoise_1585aa0.cpp (CC0-1.0)
#include "ImageSpaceEffectNoise_1585a20.h"

// Fills both halves of the permutation table with the fixed table, begun at a place that depends on the length of the
// frame, and marks the table as loaded.
void ImageSpaceEffectNoise_1585a20::Function1585a20()
{
    // NOTE: original takes the seed from whole seconds, so presumably every frame shorter than a second gives the same table.
    const std::uint32_t seed = static_cast<std::uint32_t>(g_frameSeconds20d68d4);
    const std::uint32_t offset = (seed * 0x5391313D + 0x22FC2945) >> 24;
    for (std::uint32_t i = 0; i < 256; ++i) {
        p[i] = p[i + 256] = kPermutation[(offset + i) & 0xFF];
    }
    bIsLoaded = true;
}
