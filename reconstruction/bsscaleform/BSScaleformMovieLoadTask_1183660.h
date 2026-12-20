// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1183660, BSScaleformMovieLoadTask_1183660::SetField78: GUESS(low) STANDIN
// BSScaleformMovieLoadTask_1183660::unk00, BSScaleformMovieLoadTask_1183660::field78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSScaleformMovieLoadTask_1183660
{
public:
    void SetField78(const std::uint32_t& value);

    std::uint8_t  unk00[120];  // 00
    std::uint32_t field78;      // 78
};
static_assert(offsetof(BSScaleformMovieLoadTask_1183660, field78) == 0x78, "field78 offset");
