// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSScaleformExternalTexture, Function116f5b0, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSScaleformExternalTexture
{
public:
    std::uint64_t unk00;  // 00

    std::uint64_t Function116f5b0() const;
};
static_assert(offsetof(BSScaleformExternalTexture, unk00) == 0x00, "BSScaleformExternalTexture::unk00 offset");
