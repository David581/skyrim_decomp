// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor: EXE_RTTI
// Actor::Function6bdec0, VelocitySource6bdec0, VelocitySource6bdec0::pad00, VelocitySource6bdec0::velocity230, VelocityOwner6bdec0, VelocityOwner6bdec0::pad00, VelocityOwner6bdec0::source10, VelocityHolder6bdec0, VelocityHolder6bdec0::pad00, VelocityHolder6bdec0::owner20, g_zeroVector6bdec0: GUESS(low)
#pragma once

#include <cstdint>

struct VelocitySource6bdec0
{
    std::uint8_t pad00[0x230];
    float        velocity230[4];  // 230, a four-lane vector; the w lane is loaded but unused
};

struct VelocityOwner6bdec0
{
    std::uint8_t          pad00[0x10];
    VelocitySource6bdec0* source10;  // 10
};

struct VelocityHolder6bdec0
{
    std::uint8_t         pad00[0x20];
    VelocityOwner6bdec0* owner20;  // 20
};

extern const float g_zeroVector6bdec0[4];

class Actor
{
public:
    static float Function6bdec0(const VelocityHolder6bdec0* a_holder);  // compared: 0x6bdec0
};
