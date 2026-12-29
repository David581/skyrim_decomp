// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the 2013 map names of the merged units; the pinned image listing; what is labelled there in the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations cut down from the community headers and the merged bshavok/bhkRigidBody.h; offsets from the pinned image listing
// FlameProjectile, BGSProjectile, force, bhkRigidBody, referencedObject, hkpMotion, MotionType, kInvalid, kDynamic, kSphereInertia, kBoxInertia, kKeyframed, kFixed, kThinBoxInertia, kCharacter, hkpMotion::ApplyPointImpulse, hkpRigidBody, motion, userData, type, GetWorld2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ahkpWorld, activate: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorld, LockForWrite, UnlockForWrite, LockForRead, UnlockForRead: SYMBOLS(tesv-2013-map)
// hkpCollidable, ownerOffset, hkVector4, SimdReal, VectorLength: from the included bshavok/VectorLength.h and bshavok/hkpCdBody_b3fce0.h, labelled there
// FlameProjectile::Function802310, Function4047c0, IsMovingMotion105a590, WorldLock, WorldLockMode, kRead, kWrite, GetHavokBody, GetMotionType, GetRigidBody, GetRigidBody, hkpRigidBody::ApplyPointImpulse, kEntityOwner, base, unk*, Slot*, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/VectorLength.h"
#include "bshavok/hkpCdBody_b3fce0.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

class bhkRigidBody;

// How a body moves.
class hkpMotion
{
public:
    enum class MotionType : std::uint32_t
    {
        kInvalid = 0,
        kDynamic = 1,
        kSphereInertia = 2,
        kBoxInertia = 3,
        kKeyframed = 4,
        kFixed = 5,
        kThinBoxInertia = 6,
        kCharacter = 7
    };

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void ApplyPointImpulse(const hkVector4& a_impulse, const hkVector4& a_point);  // 14

    std::uint64_t unk08;  // 08
    std::uint8_t  type;   // 10
};
static_assert(offsetof(hkpMotion, type) == 0x10, "hkpMotion::type offset");

// A body of the physics simulation. Partial view.
class hkpRigidBody
{
public:
    void activate();  // callee at 0xb4aff0

    // Wakes the body, then pushes it at a point.
    void ApplyPointImpulse(const hkVector4& a_impulse, const hkVector4& a_point)
    {
        activate();
        motion.ApplyPointImpulse(a_impulse, a_point);
    }

    std::uint64_t unk000[3];   // 000
    bhkRigidBody* userData;    // 018
    std::uint64_t unk020[38];  // 020
    hkpMotion     motion;      // 150
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

// The kind of the owner of a collidable that belongs to a body.
constexpr std::int8_t kEntityOwner = 1;

// The body a collidable belongs to, or nothing when it belongs to something else.
inline const hkpRigidBody* GetRigidBody(const hkpCollidable& a_collidable)
{
    if (a_collidable.type == kEntityOwner) {
        return reinterpret_cast<const hkpRigidBody*>(reinterpret_cast<const char*>(&a_collidable) + a_collidable.ownerOffset);
    }
    return nullptr;
}

// The engine's world, reached through the simulation's.
class bhkWorld
{
public:
    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

// The simulation's world. Partial view.
class ahkpWorld
{
public:
    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1
};

// Holds a world's lock for the length of a scope; a null world is not locked.
class WorldLock
{
public:
    WorldLock(ahkpWorld* a_world, WorldLockMode a_mode) :
        world(a_world),
        mode(a_mode)
    {
        if (world) {
            if (mode == WorldLockMode::kRead) {
                if (world->userData) {
                    world->userData->LockForRead();
                }
            } else {
                if (world->userData) {
                    world->userData->LockForWrite();
                }
            }
        }
    }

    // Gives the lock back.
    ~WorldLock()
    {
        if (world) {
            if (mode == WorldLockMode::kRead) {
                if (world->userData) {
                    world->userData->UnlockForRead();
                }
            } else {
                if (world->userData) {
                    world->userData->UnlockForWrite();
                }
            }
        }
    }

    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};
static_assert(sizeof(WorldLock) == 0x10, "WorldLock size");

// The engine's wrapper of a body. Partial view.
class bhkRigidBody
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual ahkpWorld* GetWorld2() const;  // 28

    hkpRigidBody* GetHavokBody() const { return referencedObject; }

    // How the body moves; a wrapper without a body counts as fixed.
    hkpMotion::MotionType GetMotionType() const
    {
        return GetHavokBody() ? static_cast<hkpMotion::MotionType>(GetHavokBody()->motion.type) : hkpMotion::MotionType::kFixed;
    }

    std::uint64_t unk08;             // 08
    hkpRigidBody* referencedObject;  // 10
};
static_assert(offsetof(bhkRigidBody, referencedObject) == 0x10, "bhkRigidBody::referencedObject offset");

bool IsMovingMotion105a590(const hkpMotion::MotionType& a_type);  // callee at 0x105a590

// How hard to push a body for a given force. The meaning is a guess from the use of the result.
float Function4047c0(float a_force, bhkRigidBody* a_body, bool a_unknown);  // callee at 0x4047c0

// The base form of a projectile. Partial view.
class BGSProjectile
{
public:
    std::uint64_t unk00[25];  // 00
    float         force;      // C8
};
static_assert(offsetof(BGSProjectile, force) == 0xC8, "BGSProjectile::force offset");

// Partial view: the base classes are left out.
class FlameProjectile
{
public:
    void Function802310(const NiPoint3& a_position, const NiPoint3& a_direction, const hkpCollidable* a_collidable);  // compared: 0x802310

    std::uint64_t  unk00[8];  // 00
    BGSProjectile* base;      // 40
};
static_assert(offsetof(FlameProjectile, base) == 0x40, "FlameProjectile::base offset");
