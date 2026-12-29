// Source exposure: mixed (the pinned image listing; community declarations and sibling locations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SupportFinder1167ba0, GetFarthest, GetSupport1167ab0, SupportPoint1167ba0, first, second, third, unk30, a_direction, a_origin, a_support, opposite, ahead, fromOrigin, toAhead, toBehind, forward, backward, result, difference: GUESS(low) STANDIN; the owner class is not known
// SupportShape1167ab0, secondInFirst, unk40, SupportFinder1167ba0::first, SupportFinder1167ba0::second: GUESS(low) STANDIN
// hkVector4, hkTransform, hkSimdReal, Dot3, g_signMask: from bshavok/ConvexHullView_10f3d30.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bshavok/ConvexHullView_10f3d30.h"

// The point of a pair of bodies that lies farthest in a direction, probably with the points of the two bodies that make it up.
struct SupportPoint1167ba0
{
    hkVector4     first;   // 00
    hkVector4     second;  // 10
    hkVector4     third;   // 20
    std::uint64_t unk30;   // 30
};
static_assert(sizeof(SupportPoint1167ba0) == 0x40, "SupportPoint1167ba0 size");

class SupportShape1167ab0;

class SupportFinder1167ba0
{
public:
    // Looks along a direction and against it. Gives the larger distance from the origin and the point that has it.
    hkSimdReal GetFarthest(const hkVector4& a_direction, const hkVector4& a_origin, SupportPoint1167ba0& a_support) const;  // compared: 0x1167ba0

    void GetSupport1167ab0(const hkVector4& a_direction, SupportPoint1167ba0& a_support) const;  // compared: 0x1167ab0

    hkTransform                secondInFirst;  // 00, the second shape in the space of the first one
    std::uint8_t               unk40[0x18];    // 40
    const SupportShape1167ab0* first;          // 58
    const SupportShape1167ab0* second;         // 60
};
static_assert(offsetof(SupportFinder1167ba0, first) == 0x58, "SupportFinder1167ba0::first offset");
