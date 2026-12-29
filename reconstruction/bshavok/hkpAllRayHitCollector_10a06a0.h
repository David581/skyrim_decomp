// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: written from the pinned image listing; the body and the collector types follow the merged bshavok/hkpClosestRayHitCollector_b3a200.h and its .cpp, whose class keeps only the nearest hit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkpAllRayHitCollector::AddRayHit from hkpClosestRayHitCollector::AddRayHit in bshavok/hkpClosestRayHitCollector_b3a200.cpp (MIT).
// hkpAllRayHitCollector, hkpRayHitCollector: EXE_RTTI STANDIN; declared again because the merged unmapped/support/hkpAllRayHitCollector_1061760.h only forward declares hkpCdBody, and the hits in its array have no constructor. The CrashLogger names give this address to a destructor of the class and AddRayHit to 0xeda930; the body here adds a hit and stands in slot 00 of the table that the type information names, so it is taken for AddRayHit
// AddRayHit, a_body, a_hitInfo, kMaxHierarchyDepth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// earlyOutHitFraction, normal, hitFraction, extraInfo, rootCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeRayCastCollectorOutput, hkpWorldRayCastOutput, hkpShapeRayCastOutput: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged bshavok/hkpClosestRayHitCollector_b3a200.h gives them no constructors
// hits, shapeKey, shapeKeys, shapeKeyIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// HitArray_10a06a0, ExpandOne, Functionb3f100, unk1C, a_allocator, a_shapeKeys, a_maxKeys: GUESS(low)
// hkpCdBody, hkVector4, hkArray, hkMemoryAllocator, ReserveOneMore, g_containerHeapAllocator: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bshavok/hkpCdBody_b3fce0.h"

// What a shape reports about a hit.
struct hkpShapeRayCastCollectorOutput
{
    // Nothing hit: the far end of the ray.
    hkpShapeRayCastCollectorOutput() :
        hitFraction(1.0f),
        extraInfo(-1),
        shapeKey(0xFFFFFFFF)
    {}

    hkVector4     normal;       // 00
    float         hitFraction;  // 10
    std::int32_t  extraInfo;    // 14
    std::uint32_t shapeKey;     // 18
    std::int32_t  unk1C;        // 1C
};
static_assert(sizeof(hkpShapeRayCastCollectorOutput) == 0x20, "hkpShapeRayCastCollectorOutput size");

// A hit with the path of shape keys that leads to the shape.
struct hkpShapeRayCastOutput : public hkpShapeRayCastCollectorOutput
{
    enum : std::int32_t
    {
        kMaxHierarchyDepth = 8
    };

    // No keys yet.
    hkpShapeRayCastOutput() :
        shapeKeyIndex(0)
    {
        shapeKeys[0] = 0xFFFFFFFF;
    }

    std::uint32_t shapeKeys[kMaxHierarchyDepth];  // 20
    std::int32_t  shapeKeyIndex;                  // 40
};
static_assert(sizeof(hkpShapeRayCastOutput) == 0x50, "hkpShapeRayCastOutput size");

// A hit in the world, with the body it belongs to.
struct hkpWorldRayCastOutput : public hkpShapeRayCastOutput
{
    // No body yet.
    hkpWorldRayCastOutput() : rootCollidable(nullptr) {}

    const hkpCdBody* rootCollidable;  // 50
};
static_assert(sizeof(hkpWorldRayCastOutput) == 0x60, "hkpWorldRayCastOutput size");

void Functionb3f100(std::uint32_t* a_shapeKeys, std::int32_t a_maxKeys, const hkpCdBody* a_body);  // callee at 0xb3f100

// The hits of a collector.
struct HitArray_10a06a0 : public hkArray<hkpWorldRayCastOutput>
{
    // Adds a hit with its starting values.
    hkpWorldRayCastOutput& ExpandOne(hkMemoryAllocator& a_allocator)
    {
        if (_size == (_capacityAndFlags & 0x3FFFFFFF)) {
            ReserveOneMore(a_allocator, this, sizeof(hkpWorldRayCastOutput));
        }
        new (&_data[_size]) hkpWorldRayCastOutput();
        return _data[_size++];
    }
};

// Is told about each hit of a ray.
class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo) = 0;  // 00
    virtual ~hkpRayHitCollector();                                                                        // 01

    float earlyOutHitFraction;  // 08
};
static_assert(sizeof(hkpRayHitCollector) == 0x10, "hkpRayHitCollector size");

// Keeps every hit of a ray. Partial view: the room for eight hits that the merged hkpAllRayHitCollector_1061760.h has after the array
// is left out.
class hkpAllRayHitCollector : public hkpRayHitCollector
{
public:
    void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo) override;  // compared: 0x10a06a0

    HitArray_10a06a0 hits;  // 10
};
static_assert(offsetof(hkpAllRayHitCollector, hits) == 0x10, "hkpAllRayHitCollector::hits offset");
