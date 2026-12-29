// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (sibling symbol map, through a merged header; community declarations, read through declaration lines only; CrashLogger PDB names and layouts; the merged bshavok/bhkRigidBody.h, bshavok/bhkWorld_104fca0.h and bshavok/bhkCharProxyController_1098e90.h, read for the world lock, the world owner and the character flags; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; WorldLock follows the merged bshavok/bhkRigidBody.h
// neighborCells, cachedCell, boundsMin, boundsMax, marginX, marginY, marginZ, marginW: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject: from gamebryo/nimain/NiObject_150ed00.h, labelled there; TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadedAreaBound, bhkSerializable, bhkWorld, bhkCharacterController: EXE_RTTI
// Actor, TESObjectREFR, TESForm, FormType, OBJ_REFR, NiPoint3, Function675310: from the included skyrim_shared/actors/Actor_73c5c0.h, labelled there
// hkpWorld::broadPhase, hkpBroadPhase, hkpBroadPhase::GetAabb, a_object, a_aabb, hkAabb, min, max, hkArray, _data, _size, _capacityAndFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorldObject, hkpWorldObject::collidable, hkpCdBody, shape, shapeKey, motion, parent, hkpCollidable, broadPhaseHandle, hkpTypedBroadPhaseHandle, collisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESHavokUtilities::FindCollidableRef, a_linkedCollidable, hkVector4, quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSerializable::GetWorld2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ahkpWorld::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorld::LockForRead, bhkWorld::UnlockForRead, bhkWorld::LockForWrite, bhkWorld::UnlockForWrite: SYMBOLS(tesv-2013-map); as in the merged bshavok/bhkWorld_104fca0.h
// ahkpWorld, bhkCharacterController::flags, CHARACTER_FLAGS, kStuckQuad: CRASHLOGGER_PDB(59818@2026.10.24)
// WorldLock, WorldLockMode, kRead, kWrite, kReleased, world, mode, owner, a_world, a_mode: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// LoadedAreaBound::ReturnCharacters, LoadedAreaBound::PlaceInside, ahkpWorld::GetOwner, hkAabb::Contains, hkAabb::Overlaps, kCharController, GetLayer, a_bound, a_entities, a_actor, a_position, a_out, a_other: GUESS(low)
// Slot*, LoadedAreaBound::unk48, kNeighborCount, bhkCharacterController::unk00, hkpCollidable::unk20, hkpCollidable::unk30, hkpWorldObject::unk00, hkpWorldObject::unkA0, hkpTypedBroadPhaseHandle::unk00, ahkpWorld::unk000, ahkpWorld::unk090: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../actors/Actor_73c5c0.h"

class TESObjectCELL;

struct hkVector4
{
    __m128 quad;  // 00
};

// An axis-aligned box in the physics world.
struct hkAabb
{
    // Whether the other box lies inside this one in x, y and z.
    bool Contains(const hkAabb& a_other) const
    {
        // compares all four lanes of each corner at once
        const __m128 inside = _mm_and_ps(_mm_cmple_ps(a_other.max.quad, max.quad), _mm_cmple_ps(min.quad, a_other.min.quad));
        // one bit for each lane; the fourth is not part of the box
        return (_mm_movemask_ps(inside) & 7) == 7;
    }

    // Whether the two boxes share space in x, y and z.
    bool Overlaps(const hkAabb& a_other) const
    {
        // compares all four lanes of each corner at once
        const __m128 shared = _mm_and_ps(_mm_cmple_ps(min.quad, a_other.max.quad), _mm_cmple_ps(a_other.min.quad, max.quad));
        // one bit for each lane; the fourth is not part of the box
        return (_mm_movemask_ps(shared) & 7) == 7;
    }

    hkVector4 min;  // 00
    hkVector4 max;  // 10
};

template <class T>
struct hkArray
{
    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

// The collision layer of a character's controller.
constexpr std::uint32_t kCharController = 30;

struct hkpTypedBroadPhaseHandle
{
    // The collision layer, in the low seven bits of the filter.
    std::uint32_t GetLayer() const { return collisionFilterInfo & 0x7F; }

    std::uint32_t unk00[0x2];           // 00
    std::uint32_t collisionFilterInfo;  // 08
};

class hkpShape;

struct hkpCdBody
{
    const hkpShape*  shape;     // 00
    std::uint32_t    shapeKey;  // 08
    const void*      motion;    // 10
    const hkpCdBody* parent;    // 18
};

// Partial view: the bounding volume after the handle is left out.
struct hkpCollidable : public hkpCdBody
{
    std::uint32_t            unk20;             // 20
    hkpTypedBroadPhaseHandle broadPhaseHandle;  // 24
    std::uint8_t             unk30[0x50];       // 30
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle at 0x24");

// Partial view: only the collidable is used here.
class hkpWorldObject
{
public:
    std::uint64_t unk00[0x4];  // 00
    hkpCollidable collidable;  // 20
    std::uint8_t  unkA0[0x30];  // A0
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable at 0x20");

class hkpBroadPhase
{
public:
    virtual ~hkpBroadPhase();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void GetAabb(const hkpTypedBroadPhaseHandle* a_object, hkAabb& a_aabb) const = 0;  // 10
};

class bhkWorld
{
public:
    void LockForRead();    // callee at 0x104fca0
    void UnlockForRead();  // callee at 0x104fcc0
    void LockForWrite();   // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

class bhkSerializable;

// The physics world. Partial view.
class ahkpWorld
{
public:
    // noexcept: the compared exception data opens no state region at this call
    bhkSerializable* GetOwner() noexcept;  // callee at 0x403540

    std::uint64_t  unk000[0x11];   // 000
    hkpBroadPhase* broadPhase;     // 088
    std::uint8_t   unk090[0x3A0];  // 090
    bhkWorld*      userData;       // 430
};
static_assert(offsetof(ahkpWorld, broadPhase) == 0x88, "ahkpWorld::broadPhase at 0x88");
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData at 0x430");

// Partial view: only the slot that gives the physics world is named.
class bhkSerializable
{
public:
    virtual ~bhkSerializable();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual ahkpWorld* GetWorld2();  // 28
};

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds the lock of a physics world for the length of a scope; a missing world is not locked.
class WorldLock
{
public:
    WorldLock(bhkSerializable* a_world, WorldLockMode a_mode) : mode(a_mode)
    {
        world = a_world ? a_world->GetWorld2() : nullptr;
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->LockForRead();
                }
            } else {
                if (owner) {
                    owner->LockForWrite();
                }
            }
        }
    }

    ~WorldLock()
    {
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

private:
    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};

enum CHARACTER_FLAGS : std::uint32_t
{
    kStuckQuad = 1u << 5
};

// Partial view: only the flags are used here.
class bhkCharacterController
{
public:
    std::uint8_t  unk00[0x218];  // 000
    std::uint32_t flags;         // 218
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags at 0x218");

namespace TESHavokUtilities
{
    TESObjectREFR* FindCollidableRef(const hkpCollidable& a_linkedCollidable);  // callee at 0x404740
}

// The space around the loaded cells.
class LoadedAreaBound : public NiRefObject
{
public:
    static constexpr std::uint32_t kNeighborCount = 6;

    ~LoadedAreaBound() override;  // 00

    // Moves each character whose box has left the bound back inside it.
    void ReturnCharacters(const hkAabb& a_bound, const hkArray<hkpWorldObject*>& a_entities, ahkpWorld* a_world);  // compared: 0x401b10

    // Finds the place inside the bound for an actor standing at a position.
    void PlaceInside(Actor* a_actor, const NiPoint3& a_position, NiPoint3& a_out);  // callee at 0x4025e0

    TESObjectCELL* neighborCells[kNeighborCount];  // 10, each cell is held by a counted pointer
    TESObjectCELL* cachedCell;                     // 40
    std::uint8_t   unk48[0x30];                    // 48, a table
    NiPoint3       boundsMin;                      // 78
    NiPoint3       boundsMax;                      // 84
    float          marginX;                        // 90
    float          marginY;                        // 94
    float          marginZ;                        // 98
    float          marginW;                        // 9C
};
static_assert(offsetof(LoadedAreaBound, boundsMin) == 0x78, "LoadedAreaBound::boundsMin at 0x78");
static_assert(sizeof(LoadedAreaBound) == 0xA0, "the CrashLogger size of the bound");
