// Source exposure: mixed (the pinned image listing and its run-time type information; through hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppCachedShapeMediator: EXE_RTTI STANDIN
// CachedProjection1116fc0, CachedPrimitive1116fc0, MoppPrimitiveInfo1116fc0, ObjectBase1116fc0: GUESS(low) STANDIN
// minExtent, maxExtent, shapeKey, extents, key, index, unk08, unk10, cachedPrimitives, GetProjectionExtents: GUESS(low)
// a_direction, a_directionIndex, a_primitives, a_numPrimitives, a_minOut, a_maxOut: GUESS(low)
// hkVector4, hkArray: from bshavok/hkVector4_b06940.h, labelled there
// Bases left out: hkpMoppCachedShapeMediator (hkpMoppMediator)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/hkVector4_b06940.h"

struct CachedProjection1116fc0
{
    float minExtent;  // 00
    float maxExtent;  // 04
};
static_assert(sizeof(CachedProjection1116fc0) == 0x8, "CachedProjection1116fc0 size");

struct CachedPrimitive1116fc0
{
    std::uint32_t           shapeKey;     // 00
    CachedProjection1116fc0 extents[13];  // 04
};
static_assert(sizeof(CachedPrimitive1116fc0) == 0x6C, "CachedPrimitive1116fc0 size");

struct MoppPrimitiveInfo1116fc0
{
    std::uint32_t key;        // 00
    std::int32_t  index;      // 04
    float         minExtent;  // 08
    float         maxExtent;  // 0C
    std::uint32_t unk10;      // 10
};
static_assert(sizeof(MoppPrimitiveInfo1116fc0) == 0x14, "MoppPrimitiveInfo1116fc0 size");

class ObjectBase1116fc0
{
public:
    virtual ~ObjectBase1116fc0() {}

    std::uint64_t unk08;  // 08
};

class hkpMoppCachedShapeMediator : public ObjectBase1116fc0
{
public:
    void GetProjectionExtents(
        const hkVector4& a_direction,
        int a_directionIndex,
        const MoppPrimitiveInfo1116fc0* a_primitives,
        int a_numPrimitives,
        float& a_minOut,
        float& a_maxOut) const;

    hkArray<CachedPrimitive1116fc0> cachedPrimitives;  // 10
};
static_assert(offsetof(hkpMoppCachedShapeMediator, cachedPrimitives) == 0x10, "cachedPrimitives offset");
