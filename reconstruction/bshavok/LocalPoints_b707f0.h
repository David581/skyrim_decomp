// Source exposure: mixed (the pinned image listing; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocalPoints_b707f0, Functionb707f0, Body_b707f0, Velocity_b707f0, unk00, unk50, linear, angular, pointInA, pointInB, a_unused1, a_unused2, a_bodyA, a_velocityA, a_bodyB, a_velocityB: GUESS(low) STANDIN; what the two vectors of the class and the two vectors of Velocity_b707f0 mean is an open guess
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4_b06940.h"

struct Body_b707f0
{
    std::uint8_t     unk00[0x50];  // 00
    const hkVector4* unk50;        // 50, the three columns of a rotation
};
static_assert(offsetof(Body_b707f0, unk50) == 0x50, "Body_b707f0::unk50 offset");

struct Velocity_b707f0
{
    hkVector4 linear;   // 00
    hkVector4 angular;  // 10
};

// Two points, each given in the space of one of two bodies.
class LocalPoints_b707f0
{
public:
    // Adds to each linear part the cross product of the turned point and the angular part, in this order. If the parts are
    // velocities, this takes the share of the point away, as when going from a point back to the center. The first two
    // parameters are not used.
    void Functionb707f0(void* a_unused1, void* a_unused2, const Body_b707f0* a_bodyA, Velocity_b707f0* a_velocityA, const Body_b707f0* a_bodyB, Velocity_b707f0* a_velocityB) const;

    std::uint8_t unk00[0x30];  // 00
    hkVector4    pointInA;     // 30
    hkVector4    pointInB;     // 40
};
static_assert(offsetof(LocalPoints_b707f0, pointInA) == 0x30, "LocalPoints_b707f0::pointInA offset");
