// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxMovieRoot::Functiond51b30: GUESS(low)
// GFxMovieRoot, unk00, unk01, unk02, unk03, unk04, unk05, unk06, unk07, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
    std::uint8_t unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint8_t unk06;  // 06
    std::uint8_t unk07;  // 07
    std::uint8_t unk08;  // 08

    void Functiond51b30();
};
static_assert(offsetof(GFxMovieRoot, unk08) == 0x08, "GFxMovieRoot::unk08 offset");
