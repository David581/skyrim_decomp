// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESLandTexture, Function2b72b0: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28 (unknown fill): GUESS(low)
// unk29: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESLandTexture
{
public:
    float Function2b72b0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint8_t  unk28;  // 28
    std::uint8_t  unk29;  // 29
};
static_assert(offsetof(TESLandTexture, unk29) == 0x29, "TESLandTexture::unk29 offset");
