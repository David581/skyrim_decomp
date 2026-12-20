// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_d48b70, BSScaleformMovieLoadTask_d48b70::Functiond48b70, BSScaleformMovieLoadTask_d48b70::unk00, BSScaleformMovieLoadTask_d48b70::movieDef, MovieDefd48b70, MovieDefd48b70::unk00, MovieDefd48b70::stateBag, StateBagd48b70, StateBagd48b70::unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct StateBagd48b70
{
    std::uint8_t unk00;  // 00
};

struct MovieDefd48b70
{
    std::uint8_t unk00[16];  // 00
    StateBagd48b70 stateBag;   // 10
};
static_assert(offsetof(MovieDefd48b70, stateBag) == 0x10, "stateBag offset mismatch");

class BSScaleformMovieLoadTask_d48b70
{
public:
    StateBagd48b70* Functiond48b70() const;

    std::uint8_t unk00[304];  // 000
    MovieDefd48b70* movieDef;   // 130
};
static_assert(offsetof(BSScaleformMovieLoadTask_d48b70, movieDef) == 0x130, "movieDef offset mismatch");
