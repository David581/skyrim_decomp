// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x2b7280 TESLandTexture::Function2b7280
// Adapted bodies: none
#include "TESLandTexture_2b7280.h"

// Scales the byte field at offset 0x28 by a constant and returns the result,
// capped at a second constant.
float TESLandTexture::Function2b7280() const
{
    float value = static_cast<float>(unk28) * g_landTextureScale;
    return (value < g_landTextureCap) ? value : g_landTextureCap;
}
