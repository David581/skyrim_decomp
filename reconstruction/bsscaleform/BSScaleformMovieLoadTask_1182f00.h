// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1182f00, BSScaleformMovieLoadTask_1182f00::GetFlag1C6Bit3: GUESS(low) STANDIN
// BSScaleformMovieLoadTask_1182f00::unk00, BSScaleformMovieLoadTask_1182f00::target18: GUESS(low)
// Target1182f00, Target1182f00::unk00, Target1182f00::flags1C6: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Target1182f00
{
    std::uint8_t unk00[454];  // 000
    std::uint8_t flags1C6;      // 1C6
};
static_assert(offsetof(Target1182f00, flags1C6) == 0x1C6, "flags1C6 offset");

class BSScaleformMovieLoadTask_1182f00
{
public:
    bool GetFlag1C6Bit3() const;

    std::uint8_t   unk00[24];  // 00
    Target1182f00* target18;     // 18
};
static_assert(offsetof(BSScaleformMovieLoadTask_1182f00, target18) == 0x18, "target18 offset");
