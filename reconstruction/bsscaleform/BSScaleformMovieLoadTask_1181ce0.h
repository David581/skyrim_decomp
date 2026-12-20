// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1181ce0, BSScaleformMovieLoadTask_1181ce0::GetField7C: GUESS(low) STANDIN
// BSScaleformMovieLoadTask_1181ce0::unk00, BSScaleformMovieLoadTask_1181ce0::field7C: GUESS(low)
// Value32_1181ce0, Value32_1181ce0::raw: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Value32_1181ce0
{
    // Constructs a 32-bit value wrapper from its raw bits.
    explicit Value32_1181ce0(std::uint32_t value) : raw(value) {}

    std::uint32_t raw;  // 00
};
static_assert(sizeof(Value32_1181ce0) == 0x4, "Value32_1181ce0 size");

class BSScaleformMovieLoadTask_1181ce0
{
public:
    Value32_1181ce0 GetField7C() const;

    std::uint8_t    unk00[124];  // 00
    Value32_1181ce0 field7C;      // 7C
};
static_assert(offsetof(BSScaleformMovieLoadTask_1181ce0, field7C) == 0x7C, "field7C offset");
