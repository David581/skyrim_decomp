// Source exposure: mixed (the pinned image listing; the public Fallout 4 decompilation momusdigital/f4_decomp; declarations from merged headers).
// Code origin: adapted from the Fallout 4 decompilation; every offset, constant and branch checked against the pinned image listing.
// Adapted bodies: NiHalfSpaceBV::HalfSpaceTriTestIntersect, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_o2.cpp:396
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf3a470 NiHalfSpaceBV_f3a470::HalfSpaceTriTestIntersect
// CI hash: 0xf3a470 ?HalfSpaceTriTestIntersect@NiHalfSpaceBV_f3a470@@SA_NMAEBVNiBoundingVolume@@AEBVNiPoint3@@1111@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiHalfSpaceBV_f3a470.h"

// Tests whether a moving triangle touches a moving half space within the time step. A vertex in front of the plane is a
// hit at once; otherwise the triangle must approach, and one vertex must reach the plane in time.
bool NiHalfSpaceBV_f3a470::HalfSpaceTriTestIntersect(
    float                   a_time,
    const NiBoundingVolume& a_halfSpace,
    const NiPoint3&         a_halfSpaceVelocity,
    const NiPoint3&         a_vertex0,
    const NiPoint3&         a_vertex1,
    const NiPoint3&         a_vertex2,
    const NiPoint3&         a_triangleVelocity)
{
    const NiPlane& plane = static_cast<const NiHalfSpaceBV_f3a470&>(a_halfSpace).plane;

    const float distance0 = SignedDistance(plane, a_vertex0);
    if (distance0 >= 0.0f) {
        return true;
    }
    const float distance1 = SignedDistance(plane, a_vertex1);
    if (distance1 >= 0.0f) {
        return true;
    }
    const float distance2 = SignedDistance(plane, a_vertex2);
    if (distance2 >= 0.0f) {
        return true;
    }

    // Speed of the triangle along the plane normal, relative to the half space.
    const float approachSpeed = RelativeSpeed(plane.normal, a_triangleVelocity, a_halfSpaceVelocity);
    if (!(approachSpeed > 0.0f)) {
        return false;
    }

    const float reach = -(approachSpeed * a_time);
    return distance0 >= reach || distance1 >= reach || distance2 >= reach;
}
