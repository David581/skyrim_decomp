// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1514b00 BSShaderUtil::InitSDM
// CI hash: 0x1514b00 ?InitSDM@BSShaderUtil@@SAXXZ
// Adapted bodies: BSShaderUtil::InitSDM, from src/f4global/f4g_14281a8f0.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSShaderUtil_1514b00.h"

// Creates the two texture names the shader code compares with; they are never freed.
void BSShaderUtil::InitSDM()
{
    ScopedMemoryContext context(26);
    g_convertedTextureName = new BSFixedString(kConvertedTextureName);
    g_backgroundConvertedTextureName = new BSFixedString(kBackgroundConvertedTextureName);
}
