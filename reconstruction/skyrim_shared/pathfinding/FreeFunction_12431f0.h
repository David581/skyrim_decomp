// Source exposure: mixed (Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: IterateOverArc, AngleSinCos::operator+, AngleSinCos::Advance and BSFastNavmeshEdgeHandle::operator=, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:166
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:20
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:111
// IterateOverArc, NodeAndTangentFunctor, WaterNodeAndTangentModifyFunctor, ANGLE_DIRECTION, COUNTERCLOCKWISE, CLOCKWISE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AngleSinCos, cosAngle, sinAngle, Advance, AngleSinCosArc, Start, End, Dir, GetAngleLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFastNavmeshEdgeHandle, navmesh, triangleIndex, edgeIndex, BSFastNavmeshEdgeLocation, Location, Sphere, center, radius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathSmootherPOV, eType, SphereData, EdgeHandle, fCostFactor, pAvoidNode, BSPathSmootherRayCast, SimpleCheckArcAgainstNavMesh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NodeAndTangentFunctor::operator(): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiCapsuleBV_f387a0.h"

enum ANGLE_DIRECTION
{
    COUNTERCLOCKWISE,
    CLOCKWISE
};

// An angle held as its cosine and sine.
struct AngleSinCos
{
    AngleSinCos() {}

    AngleSinCos(float a_cosine, float a_sine) :
        cosAngle(a_cosine),
        sinAngle(a_sine)
    {}

    AngleSinCos(const AngleSinCos& a_other) :
        cosAngle(a_other.cosAngle),
        sinAngle(a_other.sinAngle)
    {}

    // The sum of two angles.
    AngleSinCos operator+(const AngleSinCos& a_step) const
    {
        AngleSinCos result;
        result.cosAngle = cosAngle * a_step.cosAngle - sinAngle * a_step.sinAngle;
        result.sinAngle = cosAngle * a_step.sinAngle + sinAngle * a_step.cosAngle;
        return result;
    }

    // Turns this angle by a step.
    void Advance(const AngleSinCos& a_step)
    {
        const float oldCosine = cosAngle;
        cosAngle = cosAngle * a_step.cosAngle - sinAngle * a_step.sinAngle;
        sinAngle = oldCosine * a_step.sinAngle + sinAngle * a_step.cosAngle;
    }

    float cosAngle;  // 00
    float sinAngle;  // 04
};

// A part of a circle between two angles.
struct AngleSinCosArc
{
    AngleSinCosArc(const AngleSinCos& a_start, const AngleSinCos& a_end, ANGLE_DIRECTION a_direction) :
        Start(a_start),
        End(a_end),
        Dir(a_direction)
    {}

    float GetAngleLength() const;  // callee at 0x1244080

    AngleSinCos Start;    // 00
    AngleSinCos End;      // 08
    ANGLE_DIRECTION Dir;  // 10
};
static_assert(offsetof(AngleSinCosArc, Dir) == 0x10, "AngleSinCosArc::Dir offset");

// One edge of a navmesh triangle.
struct BSFastNavmeshEdgeHandle
{
    BSFastNavmeshEdgeHandle() {}

    BSFastNavmeshEdgeHandle(const BSFastNavmeshEdgeHandle& a_other) :
        navmesh(a_other.navmesh),
        triangleIndex(a_other.triangleIndex),
        edgeIndex(a_other.edgeIndex)
    {}

    BSFastNavmeshEdgeHandle& operator=(const BSFastNavmeshEdgeHandle& a_other)
    {
        navmesh = a_other.navmesh;
        triangleIndex = a_other.triangleIndex;
        edgeIndex = a_other.edgeIndex;
        return *this;
    }

    const void* navmesh;                 // 00
    std::uint16_t triangleIndex;         // 08
    alignas(8) std::uint32_t edgeIndex;  // 10
};
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// A place on an edge.
struct BSFastNavmeshEdgeLocation : BSFastNavmeshEdgeHandle
{
    NiPoint3 Location;  // 18
};
static_assert(sizeof(BSFastNavmeshEdgeLocation) == 0x28, "BSFastNavmeshEdgeLocation size");

struct Sphere
{
    NiPoint3 center;  // 00
    float radius;     // 0C
};

// The obstacle a path is smoothed around.
struct BSPathSmootherPOV
{
    std::uint32_t eType;                 // 00
    Sphere SphereData;                   // 04
    BSFastNavmeshEdgeHandle EdgeHandle;  // 18
    float fCostFactor;                   // 30
    BSPathSmootherPOV* pAvoidNode;       // 38
};
static_assert(offsetof(BSPathSmootherPOV, SphereData) == 0x04, "BSPathSmootherPOV::SphereData offset");

namespace BSPathSmootherRayCast
{
// Follows the arc over the navmesh and reports where it ends; false when it leaves the navmesh. Callee at 0x120b960.
bool SimpleCheckArcAgainstNavMesh(const BSFastNavmeshEdgeLocation& a_location, const Sphere& a_sphere, const AngleSinCosArc& a_arc, BSFastNavmeshEdgeLocation& a_result);
}  // namespace BSPathSmootherRayCast

struct WaterNodeAndTangentModifyFunctor;

// Adds a node and its tangent for one angle of the arc.
template <class ModifyFunctor>
struct NodeAndTangentFunctor
{
    bool operator()(const AngleSinCos& a_angle, ANGLE_DIRECTION a_direction, const BSPathSmootherPOV& a_pov, const BSFastNavmeshEdgeLocation& a_location);  // callee at 0x12437f0
};

template <class Functor>
bool IterateOverArc(Functor& arFunctor, const BSPathSmootherPOV& arPOV, const AngleSinCosArc& arArc, const BSFastNavmeshEdgeLocation& arEntryLocation, const BSFastNavmeshEdgeLocation& arExitLocation, float afStepAngle);  // compared: 0x12431f0
