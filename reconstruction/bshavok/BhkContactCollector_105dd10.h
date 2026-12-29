// Source exposure: mixed (community declarations through the included headers; CrashLogger PDB names, through the merged units; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; SetRadius105dd10 has the steps of the merged bshavok/Obj105df90.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Phantom105df90, hkpCollidable, hkpShape, hkpConvexShape: from bshavok/Obj105df90.h, labelled there; bhkCollisionFilter, Function107cb70: from bshavok/FreeFunction_107cb70.h, labelled there
// bhkRefObject, bhkWorld: from bshavok/bhkWorld_104fca0.h, labelled there; NiPoint3: from gamebryo/nimain/NiPoint3_331c458.h, labelled there; hkVector4: from bshavok/hkVector4.h, labelled there
// AllCdPointCollector_105dd10, AddCdPoint, Reset, earlyOutDistance, hits: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the names of the merged bshavok/BhkContactCollector_105dbf0.h, which cannot stand next to the headers used here
// HavokWorld_105dd10::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// HavokWorld_105dd10, HavokWorld_105dd10::LinearCast, World_105dd10, GetWorld1, GetWorld2: STANDIN GUESS(low); after hkpWorld and bhkWorld in CommonLibSSE-NG
// LinearCastInput_105dd10, to, maxExtraPenetration, startPointTolerance: STANDIN GUESS(low); after hkpLinearCastInput in CommonLibSSE-NG
// BhkContactCollector_105dd10, Phantom105dd10, SetPosition, SetRadius105dd10, SetScaled105dd10, WorldReadLock105dd10, g_collisionFilter21a3e00, hitCount, mode, kReadMode, world, phantom, kHavokScale, kPhantomLayer, kPhantomLayerMask, a_<name>, unk<offset>, Slot<number>: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bshavok/FreeFunction_107cb70.h"
#include "bshavok/Obj105df90.h"
#include "bshavok/bhkWorld_104fca0.h"
#include "bshavok/hkVector4.h"

struct hkpCdPoint;

constexpr float kHavokScale = 0.0142875f;  // game units to Havok units

extern bhkCollisionFilter* g_collisionFilter21a3e00;  // data at 0x21a3e00

// Sets a Havok vector from a point in game units.
inline void SetScaled105dd10(hkVector4& a_out, const NiPoint3& a_point)
{
    a_out.quad[0] = a_point.x * kHavokScale;
    a_out.quad[1] = a_point.y * kHavokScale;
    a_out.quad[2] = a_point.z * kHavokScale;
    a_out.quad[3] = 0.0f;
}

// Keeps the contacts that a query of the physics world reports.
class AllCdPointCollector_105dd10
{
public:
    virtual ~AllCdPointCollector_105dd10();               // 00
    virtual void AddCdPoint(const hkpCdPoint& a_point);  // 01
    virtual void Reset();                                 // 02

    float         earlyOutDistance;  // 008
    void*         hits;              // 010
    std::int32_t  hitCount;          // 018
    std::uint8_t  unk01C[0x204];     // 01C, the capacity and the room for the first contacts
};
static_assert(sizeof(AllCdPointCollector_105dd10) == 0x220, "AllCdPointCollector_105dd10 size");

// Where a shape is moved to in a cast, and how near counts as contact.
struct LinearCastInput_105dd10
{
    hkVector4 to;                                 // 00
    float     maxExtraPenetration = FLT_EPSILON;  // 10
    float     startPointTolerance = FLT_EPSILON;  // 14
};
static_assert(sizeof(LinearCastInput_105dd10) == 0x20, "LinearCastInput_105dd10 size");

// The physics world of Havok. The merged ahkpWorld has the pointer but not the cast.
class HavokWorld_105dd10
{
public:
    void LinearCast(const hkpCollidable* a_collidable, const LinearCastInput_105dd10& a_input, AllCdPointCollector_105dd10& a_castHits, AllCdPointCollector_105dd10* a_startHits) const;  // callee at 0xb59d80

    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(HavokWorld_105dd10, userData) == 0x430, "HavokWorld_105dd10::userData offset");

// The engine's wrapper around that world, up to the last function used here.
class World_105dd10 : public bhkRefObject
{
public:
    virtual HavokWorld_105dd10* GetWorld1();  // 27
    virtual HavokWorld_105dd10* GetWorld2();  // 28
};

// Holds the world of a wrapper locked for reading.
class WorldReadLock105dd10
{
public:
    static constexpr std::uint32_t kReadMode = 0;

    explicit WorldReadLock105dd10(World_105dd10* a_world) : mode(kReadMode)
    {
        world = a_world->GetWorld2();
        if (world && world->userData) {
            world->userData->LockForRead();
        }
    }

    ~WorldReadLock105dd10()
    {
        if (world && world->userData) {
            world->userData->UnlockForRead();
        }
    }

    HavokWorld_105dd10* world;   // 00
    std::uint32_t       mode;    // 08, tells a lock for reading from one for writing, which is not made here
};
static_assert(sizeof(WorldReadLock105dd10) == 0x10, "WorldReadLock105dd10 size");

// The merged phantom has no function that moves it.
class Phantom105dd10 : public Phantom105df90
{
public:
    void SetPosition(const hkVector4& a_position);  // callee at 0x1087480
};

// The layer of the phantom and the layers it meets.
constexpr int           kPhantomLayer = 0x2B;
constexpr std::uint64_t kPhantomLayerMask = 0x26636;

// A phantom of the engine and the collector of the contacts it reports. The merged unit bshavok/BhkContactCollector_105dbf0.h has the constructor.
class BhkContactCollector_105dd10 : public AllCdPointCollector_105dd10
{
public:
    std::int32_t Function105dd10(World_105dd10* a_world, const NiPoint3& a_from, const NiPoint3& a_to, float a_radius);  // compared: 0x105dd10

    // Sets the radius of the phantom's shape from a length in game units.
    void SetRadius105dd10(float a_radius)
    {
        if (phantom) {
            const hkpCollidable* const collidable = phantom->GetCollidable();
            hkpConvexShape* const      shape = collidable ? static_cast<hkpConvexShape*>(collidable->GetShape()) : nullptr;
            if (shape) {
                shape->radius = a_radius * kHavokScale;
            }
        }
    }

    Phantom105dd10* phantom;  // 220
};
static_assert(offsetof(BhkContactCollector_105dd10, phantom) == 0x220, "BhkContactCollector_105dd10::phantom offset");
