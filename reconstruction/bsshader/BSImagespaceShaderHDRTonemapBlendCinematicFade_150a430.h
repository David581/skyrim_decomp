// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSImagespaceShaderHDRTonemapBlendCinematicFade, Function150a430: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, g_tableA, g_tableB, g_tableC, g_tableD: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSImagespaceShaderHDRTonemapBlendCinematicFade
{
public:
    const void* unk00;  // 00
    const void* unk08;  // 08
    const void* unk10;  // 10
    const void* unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28

    static BSImagespaceShaderHDRTonemapBlendCinematicFade* Function150a430(
        void* a_unused, BSImagespaceShaderHDRTonemapBlendCinematicFade* a_self);
};
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(BSImagespaceShaderHDRTonemapBlendCinematicFade, unk28) == 0x28, "unk28 offset");
