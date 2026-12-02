// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AnimationStreamLoadGame: EXE_RTTI
// AnimationStreamLoadGame::Function7d9300, pad00, target, Target7d9300, Target7d9300::Function637c30: GUESS(low)
#pragma once

#include <cstdint>

class Target7d9300
{
public:
    void Function637c30();
};

class AnimationStreamLoadGame
{
public:
    bool Function7d9300();  // compared: 0x7d9300

    std::uint8_t pad00[0x8];
    Target7d9300*    target;  // 08
};
