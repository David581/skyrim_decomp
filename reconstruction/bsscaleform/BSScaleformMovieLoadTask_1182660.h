// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1182660, BSScaleformMovieLoadTask_1182660::Function1182660, BSScaleformMovieLoadTask_1182660::unk00, BSScaleformMovieLoadTask_1182660::userData, UserData1182660, UserData1182660::unk00, UserData1182660::value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct UserData1182660
{
    std::uint8_t unk00[8];  // 00
    float value;               // 08
};
static_assert(offsetof(UserData1182660, value) == 0x08, "value offset mismatch");

class BSScaleformMovieLoadTask_1182660
{
public:
    float Function1182660() const;

    std::uint8_t unk00[104];   // 00
    UserData1182660* userData;  // 68
};
static_assert(offsetof(BSScaleformMovieLoadTask_1182660, userData) == 0x68, "userData offset mismatch");
