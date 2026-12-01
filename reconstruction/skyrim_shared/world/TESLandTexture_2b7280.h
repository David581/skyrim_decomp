// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESLandTexture, TESLandTexture::Function2b7280: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low)
// g_landTextureScale, g_landTextureCap: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESLandTexture
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint8_t  unk28;  // 28

    float Function2b7280() const;  // 2b7280
};
static_assert(offsetof(TESLandTexture, unk28) == 0x28, "TESLandTexture::unk28 offset");

extern const float g_landTextureScale;
extern const float g_landTextureCap;
