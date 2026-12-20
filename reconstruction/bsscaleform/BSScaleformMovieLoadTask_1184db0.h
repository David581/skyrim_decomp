// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_1184db0, BSScaleformMovieLoadTask_1184db0::DispatchByFlag: GUESS(low) STANDIN
// BSScaleformMovieLoadTask_1184db0::unk00, BSScaleformMovieLoadTask_1184db0::target18: GUESS(low)
// Target1184db0, Target1184db0::OnTrue, Target1184db0::OnFalse: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Target1184db0
{
public:
    void OnTrue();   // callee at 0xe50300
    void OnFalse();  // callee at 0xe48b10
};

class BSScaleformMovieLoadTask_1184db0
{
public:
    void DispatchByFlag(bool flag);

    std::uint8_t   unk00[24];  // 00
    Target1184db0* target18;     // 18
};
static_assert(offsetof(BSScaleformMovieLoadTask_1184db0, target18) == 0x18, "target18 offset");
