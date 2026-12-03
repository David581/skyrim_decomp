// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ImageSpaceEffectGetHit: EXE_RTTI
// ImageSpaceEffectGetHit::Function15831a0, GetHitState, GetHitState::pad00, GetHitState::strength12c, g_getHitState: GUESS(low)
#pragma once

#include <cstdint>

struct GetHitState
{
    std::uint8_t pad00[0x12c];
    float        strength12c;  // 12C
};

extern GetHitState* g_getHitState;

class ImageSpaceEffectGetHit
{
public:
    bool Function15831a0();  // compared: 0x15831a0
};
