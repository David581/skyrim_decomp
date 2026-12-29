// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, 2013 map names, CrashLogger PDB names and sibling hints through the included merged headers).
// Code origin: original reconstruction from the pinned image listing; the shape and settings classes come from the included headers, the sphere's constructor follows the merged bshavok/bhkSphereShape_7e1e60.h, the phantom's constructors follow the merged bshavok/bhkSimpleShapePhantom_1087940.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// bhkWorldObject, bhkPhantom, bhkShapePhantom, bhkSimpleShapePhantom, bhkSphereShape: EXE_RTTI STANDIN; the classes with an address suffix stand for them, because the included headers have them without these constructors
// CreateSpherePhantom_3ff650, Collector3ff650, phantom, unk* fields, instanceCount, objectCount, SphereShapeCinfo3ff650, BuildShapeWrapper, radius, FilteredPhantomCinfo3ff650, SimpleShapePhantomCinfo3ff650, Function1087dc0, SphereShape3ff650, a_* parameters, kHavokScale, kCollisionLayer, kGroupShift: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkShapeCinfo.h"
#include "bshavok/bhkPhantomCinfo.h"

// The settings of a phantom that belongs to a collision filter from the start.
struct FilteredPhantomCinfo3ff650 : bhkPhantomCinfo
{
    explicit FilteredPhantomCinfo3ff650(std::uint32_t a_filter) { collisionFilterInfo = a_filter; }
};

struct SimpleShapePhantomCinfo3ff650 : FilteredPhantomCinfo3ff650
{
    using FilteredPhantomCinfo3ff650::FilteredPhantomCinfo3ff650;

    alignas(16) CinfoTransform transform;  // 30
};
static_assert(sizeof(SimpleShapePhantomCinfo3ff650) == 0x70, "SimpleShapePhantomCinfo3ff650 size");

class bhkWorldObject_3ff650 : public bhkSerializable
{
public:
    bhkWorldObject_3ff650();  // callee at 0x1047aa0

    std::uint16_t unk20;  // 20
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
};
static_assert(sizeof(bhkWorldObject_3ff650) == 0x28, "bhkWorldObject_3ff650 size");

class bhkPhantom_3ff650 : public bhkWorldObject_3ff650
{
public:
    // Counts one more instance.
    bhkPhantom_3ff650() { ++instanceCount; }

    bool unk28;  // 28

    static std::uint32_t instanceCount;
};

class bhkShapePhantom_3ff650 : public bhkPhantom_3ff650
{
public:
    // Counts one more instance and clears the flag.
    bhkShapePhantom_3ff650()
    {
        ++instanceCount;
        unk28 = false;
    }
    ~bhkShapePhantom_3ff650() override;  // callee at 0x10873b0

    static std::uint32_t instanceCount;
};

class bhkSimpleShapePhantom_3ff650 : public bhkShapePhantom_3ff650
{
public:
    // Builds the Havok object from the settings, counts one more instance and clears the flag again.
    explicit bhkSimpleShapePhantom_3ff650(SimpleShapePhantomCinfo3ff650& a_info)
    {
        Function1087dc0(&a_info);
        ++instanceCount;
        unk28 = false;
    }

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F

    void Function1087dc0(SimpleShapePhantomCinfo3ff650* a_info);  // callee at 0x1087dc0

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkSimpleShapePhantom_3ff650) == 0x30, "bhkSimpleShapePhantom_3ff650 size");

// Havok lengths per game length.
constexpr float kHavokScale = 0.0142875f;

struct SphereShapeCinfo3ff650 : bhkCinfo
{
    // Takes the radius in Havok lengths.
    explicit SphereShapeCinfo3ff650(float a_radius) : unk00(0), radius(a_radius) {}

    std::uint32_t unk00;   // 00
    float         radius;  // 04
};

// Builds the Havok object through the slot of the finished class.
inline void BuildShapeWrapper(bhkSerializable* a_wrapper, bhkCinfo& a_cinfo)
{
    a_wrapper->Unk_2E(&a_cinfo);
}

class SphereShape3ff650 : public bhkConvexShape
{
public:
    // Counts one more sphere and builds the Havok object with a radius in game lengths.
    explicit SphereShape3ff650(float a_radius)
    {
        ++objectCount;
        const float           havokRadius = a_radius * kHavokScale;
        SphereShapeCinfo3ff650 info(havokRadius);
        BuildShapeWrapper(this, info);
    }

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F

    static std::uint32_t objectCount;
};
static_assert(sizeof(SphereShape3ff650) == 0x28, "SphereShape3ff650 size");

// A collector of contact points that has a sphere to collect them with.
class Collector3ff650
{
public:
    std::uint64_t                           unk000[0x44];  // 000
    NiPointer<bhkSimpleShapePhantom_3ff650> phantom;       // 220
    bool                                    unk228;        // 228
    std::uint32_t                           unk22C;        // 22C
};
static_assert(offsetof(Collector3ff650, phantom) == 0x220, "Collector3ff650::phantom offset");
static_assert(offsetof(Collector3ff650, unk228) == 0x228, "Collector3ff650::unk228 offset");
static_assert(offsetof(Collector3ff650, unk22C) == 0x22C, "Collector3ff650::unk22C offset");

constexpr std::uint32_t kCollisionLayer = 0x2B;
constexpr std::uint32_t kGroupShift = 16;

void CreateSpherePhantom_3ff650(Collector3ff650* a_collector, float a_radius, std::uint32_t a_group);  // compared: 0x3ff650
