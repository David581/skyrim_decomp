// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; Fallout 4 PDB names; Fallout 4 sibling decompilation read for names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Havok SDK source was used; the class view follows the merged SpecificItemCollector_4042f0.h and SpecificItemCollector_4043a0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpecificItemCollector, hkpClosestRayHitCollector, hkpRayHitCollector: EXE_RTTI
// hkpRayHitCollector::AddRayHit, hkpRayHitCollector::~hkpRayHitCollector, hkpRayHitCollector::earlyOutHitFraction, hkpCdBody, hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeRayCastCollectorOutput, hkpShapeRayCastOutput, hkpWorldRayCastOutput, normal, hitFraction, extraInfo, shapeKey, shapeKeys, shapeKeyIndex, rootCollidable, rayHit, Reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpecificItemCollector::filter: CRASHLOGGER_PDB(59818@2026.10.24)
// SpecificItemCollector::minHitFraction: SYMBOLS(fo4-pdb)
// kLayerMask, kInvalidShapeKey, unk0C, unk1C, unk44, unk58, unk78: GUESS(low)
// a_layer, a_actor, kFirstCustomLayer, kDefaultLayer, kBaseLayers, g_instance21a3e00: GUESS(low)
// SpecificItemCollector::Init, SpecificItemCollector::SetLayerCollisions: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// Community source: hkpShapeRayCastCollectorOutput::Reset resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/H/hkpShapeRayCastCollectorOutput.h:14 (found by the origin check after drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24354 resembles hkpShapeRayCastCollectorOutput::Reset (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Community source: hkpRayHitCollector::Reset resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/H/hkpRayHitCollector.h:20 (found by the origin check after drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24381 resembles hkpClosestRayHitCollector::hkpClosestRayHitCollector (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24378 resembles hkpClosestRayHitCollector::Reset (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/FreeFunction_107cb70.h"
#include "unmapped/support/Actor690be0.h"

struct hkpCdBody;
struct hkpCollidable;

struct hkpShapeRayCastCollectorOutput
{
    static constexpr std::uint32_t kInvalidShapeKey = 0xFFFFFFFF;

    void Reset()
    {
        hitFraction = 1.0f;
        shapeKey = kInvalidShapeKey;
        extraInfo = -1;
    }

    float         normal[4];    // 00
    float         hitFraction;  // 10
    std::int32_t  extraInfo;    // 14
    std::uint32_t shapeKey;     // 18
    std::uint32_t unk1C;        // 1C
};
static_assert(sizeof(hkpShapeRayCastCollectorOutput) == 0x20, "hkpShapeRayCastCollectorOutput size");

struct hkpShapeRayCastOutput : hkpShapeRayCastCollectorOutput
{
    void Reset()
    {
        hkpShapeRayCastCollectorOutput::Reset();
        shapeKeyIndex = 0;
        shapeKeys[0] = kInvalidShapeKey;
    }

    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
    std::uint32_t unk44[3];       // 44
};
static_assert(sizeof(hkpShapeRayCastOutput) == 0x50, "hkpShapeRayCastOutput size");

struct hkpWorldRayCastOutput : hkpShapeRayCastOutput
{
    void Reset()
    {
        rootCollidable = nullptr;
        hkpShapeRayCastOutput::Reset();
    }

    const hkpCollidable* rootCollidable;  // 50
    std::uint64_t        unk58;           // 58
};
static_assert(sizeof(hkpWorldRayCastOutput) == 0x60, "hkpWorldRayCastOutput size");

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo) = 0;  // 00
    virtual ~hkpRayHitCollector() {}                                                                      // 01

    void Reset() { earlyOutHitFraction = 1.0f; }

    float         earlyOutHitFraction;  // 08
    std::uint32_t unk0C;                // 0C
};
static_assert(sizeof(hkpRayHitCollector) == 0x10, "hkpRayHitCollector size");

class hkpClosestRayHitCollector : public hkpRayHitCollector
{
public:
    hkpClosestRayHitCollector() { Reset(); }

    void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo) override;  // 00

    void Reset()
    {
        rayHit.Reset();
        hkpRayHitCollector::Reset();
    }

    hkpWorldRayCastOutput rayHit;  // 10
};
static_assert(sizeof(hkpClosestRayHitCollector) == 0x70, "hkpClosestRayHitCollector size");

class SpecificItemCollector : public hkpClosestRayHitCollector
{
public:
    SpecificItemCollector(std::int32_t a_layer, Actor690be0* a_actor);  // compared: 0x404230

    void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo) override;  // 00

    FilterInfo690be0 filter;          // 70
    float            minHitFraction;  // 74
    std::uint64_t    unk78;           // 78

private:
    // guess: layers below this one have fixed collision rules, the ones from here on are set up per pick
    static constexpr std::int32_t kFirstCustomLayer = 0x27;
    // guess: the layer used when the caller gives one with fixed rules
    static constexpr std::int32_t kDefaultLayer = 0x2B;
    // The layers every pick of this kind collides with.
    static constexpr std::uint64_t kBaseLayers = 0x22757;

    // Bits of a collision filter that hold the layer.
    static constexpr std::uint32_t kLayerMask = 0x7F;

    void Init(const FilterInfo690be0& a_filter)
    {
        minHitFraction = 0.0f;
        filter = a_filter;
    }

    // Sets the layers a custom layer collides with; the fixed layers keep their rules.
    static void SetLayerCollisions(std::int32_t a_layer, std::uint64_t a_layers);
};
static_assert(sizeof(SpecificItemCollector) == 0x80, "SpecificItemCollector size");
static_assert(offsetof(SpecificItemCollector, minHitFraction) == 0x74, "SpecificItemCollector::minHitFraction offset");

extern void* g_instance21a3e00;  // the collision filter of the game's Havok worlds; the name of the merged BhkCollisionFilter_107f300.h

inline void SpecificItemCollector::SetLayerCollisions(std::int32_t a_layer, std::uint64_t a_layers)
{
    if (a_layer >= kFirstCustomLayer) {
        static_cast<bhkCollisionFilter*>(g_instance21a3e00)->layerBitfields[a_layer] = a_layers;
    }
}
