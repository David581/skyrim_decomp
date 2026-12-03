// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot: EXE_RTTI
// GFxMovieRoot::Functiond52040, MovieInputState, MovieInputState::SetTarget, target, unk000, unk018, unk0A80, inputStates, kInputStateCount: GUESS(low)
#pragma once

#include <cstdint>

class MovieInputState
{
public:
    void SetTarget(void* a_target);  // defined out of line; stores the pointer at 0x10

    std::uint8_t unk000[0x10];   // 000
    void*        target;         // 010
    std::uint8_t unk018[0x670];  // 018
};
static_assert(sizeof(MovieInputState) == 0x688, "per-input state stride");

class GFxMovieRoot
{
public:
    static constexpr std::uint32_t kInputStateCount = 4;

    void Functiond52040(void* a_target);

    std::uint8_t    unk0A80[0xA80];                // 000 movie root state this unit does not touch
    MovieInputState inputStates[kInputStateCount];  // A80
};
