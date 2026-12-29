// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x15851f0 ImageSpaceEffectNoise::ImageSpaceEffectNoise
// CI hash: 0x15851f0 ??0ImageSpaceEffectNoise@@QEAA@XZ
// Adapted bodies: ImageSpaceEffectNoise::ImageSpaceEffectNoise, from src/f4staging/f4blk_1428d0000_5_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ImageSpaceEffectNoise_15851f0.h"

// Publishes the effect, stores the permutation table twice in a row and clears the shared noise points.
ImageSpaceEffectNoise::ImageSpaceEffectNoise()
{
    g_noiseEffect = this;
    bIsLoaded = false;
    for (std::uint32_t i = 0; i < 256; i++) {
        p[i] = p[256 + i] = kPermutation[i];
    }

    g_noisePoint0.x = 0.0f;
    g_noisePoint0.y = 0.0f;
    g_noisePoint0.z = 0.0f;
    g_noisePoint1.x = 0.0f;
    g_noisePoint1.y = 0.0f;
    g_noisePoint1.z = 0.0f;
    g_noisePoint2.x = 0.0f;
    g_noisePoint2.y = 0.0f;
    g_noisePoint2.z = 0.0f;
    g_noisePoint3.x = 0.0f;
    g_noisePoint3.y = 0.0f;
    g_noisePoint3.z = 0.0f;
    g_noisePoint4.x = 0.0f;
    g_noisePoint4.y = 0.0f;
    g_noisePoint4.z = 0.0f;
}
