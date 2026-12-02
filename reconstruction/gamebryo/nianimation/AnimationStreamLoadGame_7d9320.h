// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AnimationStreamLoadGame: EXE_RTTI
// AnimationStreamLoadGame::Function7d9320, pad00, target, Target7d9320, Target7d9320::Function637d20: GUESS(low)
#pragma once

#include <cstdint>

class Target7d9320
{
public:
    void Function637d20();
};

class AnimationStreamLoadGame
{
public:
    bool Function7d9320();  // compared: 0x7d9320

    std::uint8_t pad00[0x8];
    Target7d9320*    target;  // 08
};
