// Source exposure: mixed (the pinned image listing; community declarations and sibling locations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ConvexHull10f3f10, GetFarthestVertex, a_farthest, GetNearestVertex, HullSource10f3f10, kSource, kInternal, HullData10f3f10, HullVertex10f3f10, next, previous, position, gridPosition, side, firstVertex, origin, scale, impl, unk00, unk30, unk110, kFarthest10f3f10, DistanceSquared10f3f10, GetSourcePosition, GetInternalPosition, a_source, a_point, a_nearest, a_vertex, a_first, a_second, nearestDistance, vertex, distance, difference: GUESS(low) STANDIN; the owner is probably the convex hull class of the merged units near it
// hkVector4, hkSimdReal, Dot3: from bshavok/ConvexHullView_10f3d30.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bshavok/ConvexHullView_10f3d30.h"

constexpr float kFarthest10f3f10 = 3.40282e+38f;

// A corner of the hull. It keeps the given position and its place on the grid that the hull is built on.
struct HullVertex10f3f10
{
    HullVertex10f3f10* next;             // 00
    HullVertex10f3f10* previous;         // 08
    hkVector4          position;         // 10
    std::int32_t       gridPosition[3];  // 20
    float              side;             // 2C, the distance to the plane that was tested last
};
static_assert(sizeof(HullVertex10f3f10) == 0x30, "HullVertex10f3f10 size");

// What the hull keeps outside itself. Partial view.
struct HullData10f3f10
{
    // The position as it was given.
    hkVector4 GetSourcePosition(const HullVertex10f3f10& a_vertex) const { return a_vertex.position; }

    // The position that the place on the grid stands for.
    hkVector4 GetInternalPosition(const HullVertex10f3f10& a_vertex) const
    {
        // The three grid numbers as floats.
        const __m128 grid = _mm_setr_ps(static_cast<float>(a_vertex.gridPosition[0]), static_cast<float>(a_vertex.gridPosition[1]), static_cast<float>(a_vertex.gridPosition[2]), 0.0f);
        hkVector4 result;
        result.quad = _mm_add_ps(_mm_mul_ps(grid, scale.quad), origin.quad);  // from the grid to the space of the hull
        return result;
    }

    std::uint8_t       unk00[0x28];   // 000
    HullVertex10f3f10* firstVertex;   // 028
    std::uint8_t       unk30[0xD0];   // 030
    hkVector4          origin;        // 100
    std::uint8_t       unk110[0x10];  // 110
    hkVector4          scale;         // 120
};
static_assert(offsetof(HullData10f3f10, firstVertex) == 0x28, "firstVertex offset");
static_assert(offsetof(HullData10f3f10, origin) == 0x100, "origin offset");
static_assert(offsetof(HullData10f3f10, scale) == 0x120, "scale offset");

// Which positions of the corners count.
enum class HullSource10f3f10 : std::int32_t
{
    kSource = 0,
    kInternal = 1
};

// The squared distance of two points.
inline float DistanceSquared10f3f10(const hkVector4& a_first, const hkVector4& a_second)
{
    hkVector4 difference;
    difference.quad = _mm_sub_ps(a_first.quad, a_second.quad);  // from one to the other
    return Dot3(difference, difference).GetReal();
}

// A convex hull. Partial view.
class ConvexHull10f3f10
{
public:
    // Finds the corner next to a point; gives the point itself when the hull has no corner.
    void GetNearestVertex(HullSource10f3f10 a_source, const hkVector4& a_point, hkVector4& a_nearest) const;  // compared: 0x10f3f10

    // Finds the corner farthest from a point; gives the point itself when the hull has no corner.
    void GetFarthestVertex(HullSource10f3f10 a_source, const hkVector4& a_point, hkVector4& a_farthest) const;  // compared: 0x10f4020

    std::uint8_t     unk00[0x10];  // 00
    HullData10f3f10* impl;         // 10
};
static_assert(offsetof(ConvexHull10f3f10, impl) == 0x10, "impl offset");
