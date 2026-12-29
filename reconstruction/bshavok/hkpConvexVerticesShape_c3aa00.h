// Source exposure: mixed (powerof3/CommonLibSSE declarations, GPL-3.0; the pinned image listing and its run-time type information; community declarations, also through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// hkpConvexVerticesShape: EXE_RTTI STANDIN; declared again because the merged headers of this name do not have this constructor; its bases are partial views
// aabbHalfExtents, aabbCenter, rotatedVertices, numVertices, planeEquations, connectivity: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// hkpShape::userData, hkpShape::type, hkpConvexShape::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferencedObject_c3aa00, Shape_c3aa00, ConvexShape_c3aa00, ArrayView_c3aa00, sizeAndReferences, unk68, unk70, data, size, capacityAndFlags, kConvexVertices, kDontDeallocate, GetNumFours, g_half19ba490, a_vertices, a_numVertices, a_planes, a_numPlanes, a_aabb, a_radius, a_type, a_data, a_size, a_capacity, a_count: GUESS(low) STANDIN
// hkAabb, min, max: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here with the vectors of hkVector4_1081450.h: the merged hkAabb.h holds plain __m128 members, and the one of hkAabb_b6fdb0.h vectors with constructors, which change the code
// hkVector4: from bshavok/hkVector4_1081450.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4_1081450.h"

// A box between two corners.
class hkAabb
{
public:
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};
static_assert(sizeof(hkAabb) == 0x20, "hkAabb size");

class hkpConvexVerticesConnectivity;

// Four halves.
extern const hkVector4 g_half19ba490;

class ReferencedObject_c3aa00
{
public:
    // The size tag and the reference count of a Havok object as one word: no recorded size, one reference.
    ReferencedObject_c3aa00() : sizeAndReferences(0x1FFFF) {}
    virtual ~ReferencedObject_c3aa00();  // 00

    std::uint32_t sizeAndReferences;  // 08
};

class Shape_c3aa00 : public ReferencedObject_c3aa00
{
public:
    explicit Shape_c3aa00(std::uint32_t a_type) : userData(0), type(a_type) {}

    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
};

class ConvexShape_c3aa00 : public Shape_c3aa00
{
public:
    // guess: the number of the convex vertices shape among the kinds of shapes
    static constexpr std::uint32_t kConvexVertices = 6;

    ConvexShape_c3aa00(std::uint32_t a_type, float a_radius) : Shape_c3aa00(a_type), radius(a_radius) {}

    float radius;  // 20
};

// An array over elements that belong to someone else.
struct ArrayView_c3aa00
{
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000u);

    ArrayView_c3aa00(const hkVector4* a_data, std::int32_t a_size, std::int32_t a_capacity) : data(a_data), size(a_size), capacityAndFlags(a_capacity | kDontDeallocate) {}

    const hkVector4* data;              // 00
    std::int32_t     size;              // 08
    std::int32_t     capacityAndFlags;  // 0C
};
static_assert(sizeof(ArrayView_c3aa00) == 0x10, "ArrayView_c3aa00 size");

// A convex shape given by its corner points. The points lie in fours: all x, all y and all z of four points together.
class hkpConvexVerticesShape : public ConvexShape_c3aa00
{
public:
    // Uses the points and planes where they lie; a_aabb is the box around the points.
    hkpConvexVerticesShape(const hkVector4* a_vertices, std::int32_t a_numVertices, const hkVector4* a_planes, std::int32_t a_numPlanes, const hkAabb& a_aabb, float a_radius);
    ~hkpConvexVerticesShape() override;  // 00, compared in the merged hkpConvexVerticesShape_c3ab10

    // How many groups of four hold a number of points.
    static std::int32_t GetNumFours(std::int32_t a_count) { return ((a_count + 3) & ~3) / 4; }

    hkVector4                            aabbHalfExtents;  // 30
    hkVector4                            aabbCenter;       // 40
    ArrayView_c3aa00                     rotatedVertices;  // 50, the data are groups of three vectors, one for four points; the size counts the groups
    std::int32_t                         numVertices;      // 60
    void*                                unk68;            // 68
    void*                                unk70;            // 70
    ArrayView_c3aa00                     planeEquations;   // 78
    const hkpConvexVerticesConnectivity* connectivity;     // 88
};
static_assert(offsetof(hkpConvexVerticesShape, rotatedVertices) == 0x50, "hkpConvexVerticesShape::rotatedVertices offset");
static_assert(offsetof(hkpConvexVerticesShape, planeEquations) == 0x78, "hkpConvexVerticesShape::planeEquations offset");
static_assert(sizeof(hkpConvexVerticesShape) == 0x90, "hkpConvexVerticesShape size");
