// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1183810, BSScaleformMovieLoadTask_1183810::SetBlock40: GUESS(low) STANDIN
// BSScaleformMovieLoadTask_1183810::unk00, BSScaleformMovieLoadTask_1183810::block40: GUESS(low)
// Block32_1183810, Block32_1183810::values: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Block32_1183810
{
    float values[8];  // 00
};
static_assert(sizeof(Block32_1183810) == 0x20, "Block32_1183810 size");

class BSScaleformMovieLoadTask_1183810
{
public:
    void SetBlock40(const Block32_1183810& value);

    std::uint8_t    unk00[64];  // 00
    Block32_1183810 block40;      // 40
};
static_assert(offsetof(BSScaleformMovieLoadTask_1183810, block40) == 0x40, "block40 offset");
