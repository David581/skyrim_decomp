// Source exposure: mixed (the pinned image listing; the public Fallout 4 decompilation momusdigital/f4_decomp; declarations from merged headers).
// Code origin: adapted from the Fallout 4 decompilation; every offset, constant and branch checked against the pinned image listing.
// Adapted bodies: NiHalfSpaceBV::HalfSpaceTriTestIntersect with its point and plane helpers, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_o2.cpp:396
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:2068 resembles Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:2398 resembles Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_b_f2_mnipoint3.cpp:21 resembles Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiHalfSpaceBV: EXE_RTTI
// HalfSpaceTriTestIntersect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in NiHalfSpaceBV
// NiHalfSpaceBV_f3a470, plane: GUESS(low); our view of the class, the sibling calls the member m_kPlane
// Dot, RelativeSpeed, SignedDistance: GUESS(low); our helpers, operators and NiPlane::Distance in the sibling
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiBoundingVolume_f25b40.h"
#include "gamebryo/nimain/NiPlane_ef7640.h"

// Scalar product of two vectors.
inline float Dot(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return a_left.x * a_right.x + a_left.y * a_right.y + a_left.z * a_right.z;
}

// Component of the velocity difference a_velocity - a_reference along a direction.
inline float RelativeSpeed(const NiPoint3& a_direction, const NiPoint3& a_velocity, const NiPoint3& a_reference)
{
    return a_direction.x * (a_velocity.x - a_reference.x) + a_direction.y * (a_velocity.y - a_reference.y) +
           a_direction.z * (a_velocity.z - a_reference.z);
}

// Distance of a point from a plane with a unit normal; negative behind the plane.
inline float SignedDistance(const NiPlane& a_plane, const NiPoint3& a_point)
{
    return Dot(a_plane.normal, a_point) - a_plane.constant;
}

// NiHalfSpaceBV with its plane as a typed member: the merged declarations keep the plane as private bare floats.
class NiHalfSpaceBV_f3a470 : public NiBoundingVolume
{
public:
    static bool HalfSpaceTriTestIntersect(
        float                   a_time,
        const NiBoundingVolume& a_halfSpace,
        const NiPoint3&         a_halfSpaceVelocity,
        const NiPoint3&         a_vertex0,
        const NiPoint3&         a_vertex1,
        const NiPoint3&         a_vertex2,
        const NiPoint3&         a_triangleVelocity);  // compared: 0xf3a470

    NiPlane plane;  // 08
};
static_assert(sizeof(NiHalfSpaceBV_f3a470) == 0x18, "the vtable pointer, then the plane at 0x8");
