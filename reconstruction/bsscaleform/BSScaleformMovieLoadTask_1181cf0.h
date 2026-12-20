// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1181cf0, BSScaleformMovieLoadTask_1181cf0::GetField78: GUESS(low) STANDIN
// BSScaleformMovieLoadTask_1181cf0::unk00, BSScaleformMovieLoadTask_1181cf0::field78: GUESS(low)
// Value32_1181cf0, Value32_1181cf0::raw: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Value32_1181cf0
{
    // Constructs a 32-bit value wrapper from its raw bits.
    explicit Value32_1181cf0(std::uint32_t value) : raw(value) {}

    std::uint32_t raw;  // 00
};
static_assert(sizeof(Value32_1181cf0) == 0x4, "Value32_1181cf0 size");

class BSScaleformMovieLoadTask_1181cf0
{
public:
    Value32_1181cf0 GetField78() const;

    std::uint8_t    unk00[120];  // 00
    Value32_1181cf0 field78;      // 78
};
static_assert(offsetof(BSScaleformMovieLoadTask_1181cf0, field78) == 0x78, "field78 offset");
