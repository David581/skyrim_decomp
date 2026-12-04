// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor: EXE_RTTI
// Actor::Function6741b0, Actor::Function6740b0, Actor::worldPos, Vec3f6741b0, Vec3f6741b0::Length: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Vec3f6741b0
{
    float x;
    float y;
    float z;

    float Length() const;
};

class Actor
{
public:
    // Scales a motion value by the separation from another actor (role unknown).
    void Function6741b0(const Actor* other);  // compared: 0x6741b0
    void Function6740b0(float amount);

    std::uint8_t pad00[0x54];
    // 0x54
    Vec3f6741b0 worldPos;
};
static_assert(offsetof(Actor, worldPos) == 0x54, "worldPos offset");
