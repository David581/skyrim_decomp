// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1183620, BSScaleformMovieLoadTask_1183620::SetField7C: GUESS(low) STANDIN
// BSScaleformMovieLoadTask_1183620::unk00, BSScaleformMovieLoadTask_1183620::field7C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSScaleformMovieLoadTask_1183620
{
public:
    void SetField7C(const std::uint32_t& value);

    std::uint8_t  unk00[124];  // 00
    std::uint32_t field7C;      // 7C
};
static_assert(offsetof(BSScaleformMovieLoadTask_1183620, field7C) == 0x7C, "field7C offset");
