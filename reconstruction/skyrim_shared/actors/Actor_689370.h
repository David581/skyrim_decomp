// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; momusdigital/f4_decomp@ac7151ed, momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5; merged units of this project).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; the class views follow peer unit skyrim_shared/actors/Actor_67a7e0.h in this PR and the merged header bshavok/bhkCharacterController_675110.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator=; CC0-1.0, not adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (NiPoint3::operator=; CC0-1.0, not adapted)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 (NiPoint3::operator-; CC0-1.0, not adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 (NiPoint3::operator-; CC0-1.0, not adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 (NiPoint3::operator-; CC0-1.0, not adapted)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 (NiPoint3::operator+=; CC0-1.0, not adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 (NiPoint3::operator+=; CC0-1.0, not adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 (NiPoint3::operator+=; CC0-1.0, not adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d70000_1_f4.cpp:24 (CFilter::GetLayer; CC0-1.0, not adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_od.cpp:1482 (hkpWorldObject::GetCollidable; CC0-1.0, not adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1371 (hkpRigidBody::setLinearVelocity; CC0-1.0, not adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00980000_od.cpp:9370 (hkpRigidBody::setAngularVelocity; CC0-1.0, not adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:826 (TESRace::IsImmobile; CC0-1.0, not adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:511 (ActorState::IsSwimming; CC0-1.0, not adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_7_o2.cpp:150 (Actor::GetCharController; CC0-1.0, not adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013a5e0.cpp:52 (NiMatrix3::NiMatrix3; CC0-1.0, not adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00760000_o2.cpp:105407 (NiMatrix3::SetRow; CC0-1.0, not adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_5_f2.cpp:36 (NiMatrix3::operator*; CC0-1.0, not adapted)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/niconsolerenderer.cpp:22184 (operator*; CC0-1.0, not adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/niconsolerenderer.cpp:22225 (operator*; CC0-1.0, not adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_1_o2.cpp:241 (operator*; CC0-1.0, not adapted)
// Adapted bodies: the constructors and the destructor of BGSActionData and TESActionData and BGSDefaultObjectManager::GetObject, reconstructed locally; Actor::GetCharController, matching peer unit skyrim_shared/actors/Actor_67a7e0.h in this PR
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 resembles NiPoint3::operator-; CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58 resembles NiPoint3::operator+=; CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkpWorldObject.cpp:8 resembles hkpWorldObject::GetCollidable; powerof3/CommonLibSSE@654e55f src/RE/A/Actor.cpp:380 resembles Actor::GetCharController; CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 resembles BGSDefaultObjectManager::GetObject; powerof3/CommonLibSSE@654e55f include/RE/B/BGSDefaultObjectManager.h:476 resembles BGSDefaultObjectManager::GetObject; CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiMatrix3.h:11 resembles NiMatrix3::NiMatrix3 (found by the origin check after drafting; short helpers, no adaptation from them is known; CommonLibSSE-NG is MIT, powerof3/CommonLibSSE is GPL-3.0)
// BSFixedString: from bscore/BSFixedString.h; BSTEventSource, BSTEventSink, BSEventNotifyControl: from bscore/BSTEventSource_675110.h; BSTHashMap: from bscore/BSTHashMap_3dad50.h; labelled there
// Actor::Move: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, Actor, MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor, IAnimationGraphManagerHolder, BSHandleRefObject, NiRefObject, NiObject, NiAVObject, BSFadeNode, bhkRefObject, bhkSerializable, bhkWorldObject, bhkWorld, bhkCharacterRigidBody, bhkCharacterController, bhkCharRigidBodyController, hkReferencedObject, hkpWorldObject, hkpRigidBody, hkpMotion, hkpCharacterRigidBody, hkpCharacterRigidBodyListener, hkpCharacterContext, ahkpWorld, TESObjectCELL, TESRace, BGSAction, BGSDefaultObjectManager, ActionInput, BGSActionData, TESActionData, Setting: STANDIN EXE_RTTI; partial views, only what the compared code uses is declared
// NiCamera, bhkRigidBody, BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI
// NiPoint3, NiMatrix3, NiMatrix3::entry, OBJ_REFR, objectReference, angle, location, LOADED_REF_DATA, ActionOutput, PlayerControls, VATS, VATSCommand, VATS_MODE, kKillCam, TES, interiorCell, FixedStrings, velocityZ, hkVector4, quad, hkQuaternion, vec, hkpCollidable, hkpTypedBroadPhaseHandle, hkpCharacterStateManager, hkpCharacterStateType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared code uses is declared
// NiQuaternion, CFilter::filter, bhkCharacterController::GetWorldImpl, VATS::mode, hkpCharacterRigidBody::listener: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// DeleteThis, _refCount, AsFadeNode, Get3D2, GetHeading, SetPosition, IsDead, IsInRagdollState, SetRotationZ, GetWaterHeight, GetLandHeight, GetPositionImpl, SetPositionImpl, GetPosition, GetCharController, GetAngle, GetSitSleepState, IsFlying, IsSwimming, IsPlayer, GetSingleton, GetObject, Process, Clone, ProcessEvent, GetWorld1, GetWorld2, GetCollidable, SqrLength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); matched to the slots and callees of the pinned image
// IsStaggered: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ActorState2, staggered, ACTOR_LIFE_STATE::kRestrained, kActionStaggerStart, staggerMagnitude, staggerDirection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetPolarAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function69fc00, ActorProcess::Function7286f0, a_magnitude, a_aggressor: GUESS(low)
// data, parentCell, loadedData, formFlags, formID, inGameFormFlags, formType, sourceFiles, currentProcess, race, actorState1, actorState2, ActorState1, ActorState1::*, SIT_SLEEP_STATE, kNormal, FLY_STATE, kNone, kPerching, objects, objectInit, DEFAULT_OBJECT, kActionFall, kActionLand, kTotal, source, target, action, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, flags, name, MagicTarget::postUpdateDispelList, MagicTarget::flags, stateManager, maxLinearAcceleration, maxLinearVelocity, gain, CFilter::kLayerMask, ForEachResult::kStop, ForEachResult::kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// referencedObject, serializable, userData, memSizeAndFlags, referenceCount, world, collidable, broadPhaseHandle, collisionFilterInfo, ownerOffset, shape, shapeKey, motion, parent, forceCollideOntoPpu, shapeSizeOnSpu, objectQualityType, forwardVec, stepInfo, outVelocity, context, wantState, pitchMult, scale, swimFloatHeight, kOnGround, kJumping, kInAir, kSwimming: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess, BGSFootIkRaycastInterfaceDB, charRigidBody, DoGetMoveModeBits, IsOk, activate, GetBhkWorld, SetGraphVariable, ACTOR_LIFE_STATE, CFilter, ActionInput::priority, hkpCharacterContext::characterType, hkpCharacterContext::currentState, hkpCharacterContext::previousState, hkpCharacterContext::filterEnable: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::ZERO: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// PlayerControls::DoAction, Setting::value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkpGetRigidBody, GetCurrentMovementSpeed, NiMatrix3::SetRow: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// g_actor31df300, g_tes32303b8, g_vats31a5720, g_playerControls31a5698, g_footIkSingleton: GUESS(low); the names merged units give these globals
// g_setting20b6878, g_zeroVector19ba670, g_secondsSinceLastFrame3275608, GetWorldCamera65c480, IsInRange, SetRotation, MoveSimple, SetLinearVelocity, getState, getRigidBody, setLinearVelocity, setAngularVelocity, setListener, GetHavokObject, GetCurrentCommand, QRadius, LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: GUESS(low)
// afDeltaTime, arDeltaMove, MoveData, MOVE_RESULTS, MOVE_RESULT_MOVED, MOVE_RESULT_NOT_MOVED, ACTIONPRIORITY, kTryAction, WorldLock, WorldLock::*, WorldLockMode, kRead, kWrite, kReleased, CharacterBump, HandleBumpFunctor, HandleBumps, ForEachResult, bumps, HolderSlot0E, NeedsListener, SetListener, Stop, GetCharacterBody, GetRigidBody, GetCollisionFilter, GetLayer, HasNoCharacterCollision, ClearNoCharacterCollision, IsOffLimits, IsImmobile, IsRaceImmobile, IsFlagSet, movementBits, havokObject, GetReal, ToNiPoint3, ToHkVector4, ToHkQuaternion, AdvancePosition, GetRightAxis, GetForwardAxis: GUESS(low)
// kWorldToHavok, kHavokToWorld, kBroadPhaseEntity, kLayerCharController, kNoCharacterCollisionBit, kSupportedBit, kResetPositionBit, kKeepHeightBit, kHeadingSpaceBit, kNoSimBit, kImmobilePlayer, kPitchAndRoll, kOffLimitsBit, kImmobileBit, kMoveModeSwimming, kState9, time, displacement, speed, update, position: GUESS(low)
// SlotNN, unkNN, FunctionNN, the other parameters: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/BSTEventSource_675110.h"
#include "bscore/BSTHashMap_3dad50.h"

class Actor;
class ActorProcess;
class NiCamera;
class TESObjectCELL;
class TESRace;
class bhkCharacterController;
class bhkRigidBody;
class bhkWorld;
class bhkWorldObject;
class hkpCharacterRigidBody;
class hkpCharacterStateManager;
struct LOADED_REF_DATA;

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies one component at a time.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies one component at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // Adds another point to this one.
    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    // Adds up the squares of the three parts.
    float SqrLength() const
    {
        const float* const parts = &x;
        float              sum = 0.0f;
        for (int i = 0; i < 3; ++i) {
            sum += parts[i] * parts[i];
        }
        return sum;
    }

    bool  IsOk() const;           // callee at 0xedbd10
    float GetPolarAngle() const;  // callee at 0xedbdc0

    static const NiPoint3 ZERO;  // rva: 0x331c458

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

constexpr float kWorldToHavok = 0.0142875f;
constexpr float kHavokToWorld = 69.99125f;

// ---- the physics library ----

struct hkVector4
{
    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

struct hkQuaternion
{
    hkVector4 vec;  // 00
};

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00
    virtual void Slot01(); virtual void Slot02();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class ahkpWorld : public hkReferencedObject
{
public:
    std::uint64_t unk010[132];  // 010
    bhkWorld*     userData;     // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

// A collision filter word: the low seven bits are the layer.
struct CFilter
{
    static constexpr std::uint32_t kLayerMask = 0x7F;
    static constexpr std::uint32_t kLayerCharController = 30;
    static constexpr std::uint32_t kNoCharacterCollisionBit = 15;

    explicit CFilter(std::uint32_t a_filter) : filter(a_filter) {}

    std::uint32_t GetLayer() const { return filter & kLayerMask; }
    bool          HasNoCharacterCollision() const { return ((filter >> kNoCharacterCollisionBit) & 1) != 0; }
    void          ClearNoCharacterCollision() { filter &= ~(1u << kNoCharacterCollisionBit); }

    std::uint32_t filter;  // 0
};

struct hkpTypedBroadPhaseHandle
{
    std::uint32_t id;                   // 00
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
};

struct hkpCollidable
{
    const void*              shape;                // 00
    std::uint32_t            shapeKey;             // 08
    const void*              motion;               // 10
    const hkpCollidable*     parent;               // 18
    std::int8_t              ownerOffset;          // 20
    std::uint8_t             forceCollideOntoPpu;  // 21
    std::uint16_t            shapeSizeOnSpu;       // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;     // 24
};
static_assert(sizeof(hkpCollidable) == 0x30, "hkpCollidable size");

class hkpWorldObject : public hkReferencedObject
{
public:
    const hkpCollidable* GetCollidable() const { return &collidable; }

    ahkpWorld*      world;       // 10
    bhkWorldObject* userData;    // 18
    hkpCollidable   collidable;  // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

class hkpMotion : public hkReferencedObject
{
public:
    virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual void Slot0F();
    virtual void setLinearVelocity(const hkVector4& a_newVel);   // 10
    virtual void setAngularVelocity(const hkVector4& a_newVel);  // 11
};

class hkpRigidBody : public hkpWorldObject
{
public:
    void activate();  // callee at 0xb4aff0

    // Wakes the body, then changes its motion.
    void setLinearVelocity(const hkVector4& a_newVel)
    {
        activate();
        motion.setLinearVelocity(a_newVel);
    }

    void setAngularVelocity(const hkVector4& a_newVel)
    {
        activate();
        motion.setAngularVelocity(a_newVel);
    }

    std::uint64_t unk050[32];  // 050
    hkpMotion     motion;      // 150
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

// The rigid body a collidable belongs to, or null when it is part of something else.
inline hkpRigidBody* hkpGetRigidBody(const hkpCollidable* a_collidable)
{
    constexpr std::int8_t kBroadPhaseEntity = 1;

    if (a_collidable->broadPhaseHandle.type == kBroadPhaseEntity) {
        // the library keeps the distance from a collidable to its owner in the collidable
        return reinterpret_cast<hkpRigidBody*>(const_cast<char*>(reinterpret_cast<const char*>(a_collidable)) + a_collidable->ownerOffset);
    }
    return nullptr;
}

class hkpCharacterRigidBodyListener : public hkReferencedObject
{
public:
    virtual void Slot03();
};

class hkpCharacterRigidBody : public hkReferencedObject
{
public:
    hkpRigidBody* getRigidBody() const;                               // callee at 0xb98910
    void          setListener(hkpCharacterRigidBodyListener* a_listener);  // callee at 0xb98880

    std::uint64_t                  unk10[3];  // 10
    hkpCharacterRigidBodyListener* listener;  // 28
};
static_assert(offsetof(hkpCharacterRigidBody, listener) == 0x28, "hkpCharacterRigidBody::listener offset");

enum hkpCharacterStateType : std::uint32_t
{
    kOnGround = 0,
    kJumping = 1,
    kInAir = 2,
    kSwimming = 5
};

class hkpCharacterContext : public hkReferencedObject
{
public:
    hkpCharacterStateType getState() const;  // callee at 0xb97880

    std::uint32_t                   characterType;          // 10
    std::uint32_t                   unk14;                  // 14
    const hkpCharacterStateManager* stateManager;           // 18
    hkpCharacterStateType           currentState;           // 20
    hkpCharacterStateType           previousState;          // 24
    bool                            filterEnable;           // 28
    std::uint8_t                    unk29;                  // 29
    std::uint16_t                   unk2A;                  // 2A
    float                           maxLinearAcceleration;  // 2C
    float                           maxLinearVelocity;      // 30
    float                           gain;                   // 34
};
static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext size");

// ---- the engine's objects ----

class NiRefObject
{
public:
    virtual ~NiRefObject();      // 00
    virtual void DeleteThis();   // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class BSFadeNode;

class NiObject : public NiRefObject
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual BSFadeNode* AsFadeNode();  // 05
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24();
};

class NiAVObject : public NiObject
{
};

class BSFadeNode : public NiAVObject
{
public:
    bool IsInRange(const NiCamera& a_camera, float a_scale) const;  // callee at 0x14e68f0
};

class bhkRefObject : public NiObject
{
public:
    virtual void Slot25(); virtual void Slot26();

    hkReferencedObject* referencedObject;  // 10
};

class bhkSerializable : public bhkRefObject
{
public:
    virtual ahkpWorld* GetWorld1() const;  // 27
    virtual ahkpWorld* GetWorld2() const;  // 28

    // The engine's world the object is in, or null.
    bhkWorld* GetBhkWorld() const
    {
        ahkpWorld* const world = GetWorld1();
        return world ? world->userData : nullptr;
    }

    bhkSerializable* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkWorldObject : public bhkSerializable
{
public:
    const hkpCollidable* GetCollidable() const
    {
        const hkpWorldObject* const havokObject = static_cast<const hkpWorldObject*>(referencedObject);
        return havokObject ? &havokObject->collidable : nullptr;
    }

    // The collision filter of the object, or an empty one.
    CFilter GetCollisionFilter() const
    {
        const hkpCollidable* const collidable = GetCollidable();
        CFilter                    filter(0);
        if (referencedObject && collidable) {
            filter.filter = collidable->broadPhaseHandle.collisionFilterInfo;
        }
        return filter;
    }
};

void Function66cea0(bhkWorldObject* a_object, CFilter a_filter);  // callee at 0x66cea0

class bhkWorld : public bhkSerializable
{
public:
    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a physics world's lock for the length of a scope; without a world nothing is locked.
class WorldLock
{
public:
    WorldLock(ahkpWorld* a_world, WorldLockMode a_mode) : world(a_world), mode(a_mode) { Lock(); }
    WorldLock(bhkWorld* a_owner, WorldLockMode a_mode) : mode(a_mode)
    {
        if (a_owner) {
            world = a_owner->GetWorld2();
            Lock();
        } else {
            world = nullptr;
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
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08

private:
    void Lock()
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
};

// The engine's wrapper of the body that stands for a character.
class bhkCharacterRigidBody : public bhkSerializable
{
public:
    hkpCharacterRigidBody* GetCharacterBody() const { return static_cast<hkpCharacterRigidBody*>(referencedObject); }
    hkpRigidBody*          GetRigidBody() const { return GetCharacterBody() ? GetCharacterBody()->getRigidBody() : nullptr; }

    // Whether there is a body that tells nobody about its contacts yet.
    bool NeedsListener() const { return GetCharacterBody() && !GetCharacterBody()->listener; }

    // Makes the listener hear about the body's contacts. There must be a body.
    void SetListener(hkpCharacterRigidBodyListener* a_listener)
    {
        hkpCharacterRigidBody* const body = GetCharacterBody();
        WorldLock lock(GetBhkWorld(), WorldLockMode::kWrite);
        body->setListener(a_listener);
    }

    // Stops the body where it is.
    void Stop();
};

// ---- the character controllers ----

class bhkCharacterMoveFinishEvent
{
public:
    explicit bhkCharacterMoveFinishEvent(const NiPoint3& a_position) : position(a_position) {}

    NiPoint3 position;  // 00
};


// What a controller is told about one move.
struct MoveData
{
    MoveData(float a_time, const NiPoint3& a_angle, const NiPoint3& a_displacement) :
        time(a_time), angle(a_angle), displacement(a_displacement), speed(0.0f), update(true)
    {}

    float    time;          // 00
    NiPoint3 angle;         // 04
    NiPoint3 displacement;  // 10
    float    speed;         // 1C
    bool     update;        // 20
};
static_assert(sizeof(MoveData) == 0x24, "MoveData size");

enum MOVE_RESULTS : std::int32_t
{
    MOVE_RESULT_MOVED = 0,
    MOVE_RESULT_NOT_MOVED = 1
};

// What a character ran into during its last move.
struct CharacterBump
{
    std::uint32_t unk00[12];  // 00
};
static_assert(sizeof(CharacterBump) == 0x30, "CharacterBump size");

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));  // the first of the four parts
    return real;
}

// A physics vector as a point in game units.
inline void ToNiPoint3(const hkVector4& a_vector, NiPoint3& a_out)
{
    const __m128 quad = a_vector.quad;  // the four parts
    a_out.x = GetReal(quad) * kHavokToWorld;
    // the second lane holds the y part
    a_out.y = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))) * kHavokToWorld;
    // the third lane holds the z part
    a_out.z = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))) * kHavokToWorld;
}

// A point in game units as a physics vector.
inline void ToHkVector4(const NiPoint3& a_point, hkVector4& a_out)
{
    a_out.quad.m128_f32[0] = a_point.x * kWorldToHavok;
    a_out.quad.m128_f32[1] = a_point.y * kWorldToHavok;
    a_out.quad.m128_f32[2] = a_point.z * kWorldToHavok;
    a_out.quad.m128_f32[3] = 0.0f;
}

class bhkCharacterController :
    public NiRefObject,                                 // 000
    public BSTEventSource<bhkCharacterMoveFinishEvent>  // 010
{
public:
    // Bit numbers in flags.
    static constexpr std::uint32_t kSupportedBit = 0;
    static constexpr std::uint32_t kResetPositionBit = 5;
    static constexpr std::uint32_t kKeepHeightBit = 8;
    static constexpr std::uint32_t kHeadingSpaceBit = 11;
    static constexpr std::uint32_t kNoSimBit = 17;
    static constexpr std::uint32_t kImmobilePlayer = 1u << 27;
    static constexpr std::uint32_t kPitchAndRoll = 3u << 25;

    virtual void GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const;                       // 02
    virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp);  // 03
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual bhkWorld* GetWorldImpl() const;           // 0F
    virtual hkpWorldObject* GetHavokObject() const;  // 10

    MOVE_RESULTS Move(MoveData& a_data);                                // callee at 0x1064d20
    void         MoveSimple(MoveData& a_data, bool a_allowFalling);     // callee at 0x1065c60
    void         SetRotation(const hkQuaternion& a_rotation);           // callee at 0x1066290
    void         SetLinearVelocity(const NiPoint3& a_velocity);         // callee at 0x6c2bb0
    float        QRadius() const;                                       // callee at 0x1064690

    bool IsFlagSet(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    // The position in game units.
    void GetPosition(NiPoint3& a_out) const
    {
        hkVector4 position;
        GetPositionImpl(position, true);
        ToNiPoint3(position, a_out);
    }

    // Puts the character at a position in game units.
    void SetPosition(const NiPoint3& a_position)
    {
        hkVector4 position;
        ToHkVector4(a_position, position);
        SetPositionImpl(position, true, false);
    }

    std::uint64_t                         unk068;           // 068
    hkVector4                             forwardVec;       // 070
    hkVector4                             stepInfo;         // 080
    hkVector4                             outVelocity;      // 090
    std::uint64_t                         unk0A0[40];       // 0A0
    hkpCharacterContext                   context;          // 1E0
    std::uint32_t                         flags;            // 218
    hkpCharacterStateType                 wantState;        // 21C
    std::uint32_t                         unk220[13];       // 220
    float                                 pitchMult;        // 254
    float                                 scale;            // 258
    float                                 swimFloatHeight;  // 25C
    std::uint64_t                         unk260[14];       // 260
    BSTHashMap<const hkpRigidBody*, CharacterBump> bumps;   // 2D0
    std::uint64_t                         unk300[6];        // 300
};
static_assert(offsetof(bhkCharacterController, outVelocity) == 0x90, "outVelocity offset");
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "context offset");
static_assert(offsetof(bhkCharacterController, pitchMult) == 0x254, "pitchMult offset");
static_assert(offsetof(bhkCharacterController, bumps) == 0x2D0, "bumps offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

// A character controller that drives a rigid body.
class bhkCharRigidBodyController :
    public bhkCharacterController,        // 000
    public hkpCharacterRigidBodyListener  // 330
{
public:
    bhkCharacterRigidBody charRigidBody;  // 340
};
static_assert(offsetof(bhkCharRigidBodyController, charRigidBody) == 0x340, "charRigidBody offset");

// ---- references and actors ----

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint32_t kOffLimitsBit = 13;

    bool IsOffLimits() const { return ((formFlags >> kOffLimitsBit) & 1) != 0; }
};

class TESRace : public TESForm
{
public:
    static constexpr std::uint32_t kImmobileBit = 9;

    bool IsImmobile() const { return (flags >> kImmobileBit) & 1; }

    std::uint64_t unk020[29];  // 020
    std::uint32_t flags;       // 108
};
static_assert(offsetof(TESRace, flags) == 0x108, "TESRace::flags offset");

struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class BSHandleRefObject : public NiRefObject
{
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D();
    virtual bool HolderSlot0E() const;  // 0E
    virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();

    bool SetGraphVariable(const BSFixedString& a_name, float a_value);  // callee at 0x5535a0
};

struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1();

    void  SetRotation(const NiPoint3& a_angle);  // callee at 0x2f0c30
    float GetWaterHeight() const;                // callee at 0x2f5860

    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08();
};

enum SIT_SLEEP_STATE
{
    kNormal = 0
};

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kPerching = 5
};

// The number 9 has no name in the community headers.
enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kRestrained = 6,
    kState9 = 9
};

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t    movementBits : 14;     // 0:00
        std::uint32_t    sitSleepState : 4;     // 0:14
        FLY_STATE        flyState : 3;          // 0:18
        ACTOR_LIFE_STATE lifeState : 4;         // 0:21
        std::uint32_t    knockState : 3;        // 0:25
        std::uint32_t    meleeAttackState : 4;  // 0:28
    };

    struct ActorState2
    {
        std::uint32_t unk00 : 13;      // 0:00
        std::uint32_t staggered : 1;   // 0:13
        std::uint32_t unk14 : 18;      // 0:14
    };

    static constexpr std::uint16_t kMoveModeSwimming = 1 << 10;

    virtual ~ActorState();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15();

    bool DoGetMoveModeBits(std::uint16_t a_bits) const;  // callee at 0x6e1530
    bool IsSwimming() const { return DoGetMoveModeBits(kMoveModeSwimming); }
    bool IsStaggered() const { return actorState2.staggered; }

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
    virtual void Slot01();
};

class ActorProcess
{
public:
    bhkCharacterController* GetCharController();               // callee at 0x722110
    float                   GetCurrentMovementSpeed() const;  // callee at 0x723330
    void                    Function7286f0();                 // callee at 0x7286f0
};

class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    virtual void SlotA2(); virtual void SlotA3();
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4
    virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8();
    virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // A9
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF();
    virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB();
    virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();
    virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7();
    virtual bhkCharacterController* Move(float afDeltaTime, const NiPoint3& arDeltaMove);  // C8, compared: 0x689370
    virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD();
    virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3();
    virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9();
    virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF();
    virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2(); virtual void SlotE3(); virtual void SlotE4(); virtual void SlotE5();
    virtual void SlotE6(); virtual void SlotE7(); virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA(); virtual void SlotEB();
    virtual void SlotEC(); virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF(); virtual void SlotF0(); virtual void SlotF1();
    virtual void SlotF2(); virtual void SlotF3(); virtual void SlotF4(); virtual void SlotF5(); virtual void SlotF6(); virtual void SlotF7();
    virtual void SlotF8(); virtual void SlotF9(); virtual void SlotFA(); virtual void SlotFB(); virtual void SlotFC(); virtual void SlotFD();
    virtual void SlotFE(); virtual void SlotFF(); virtual void Slot100(); virtual void Slot101(); virtual void Slot102(); virtual void Slot103();
    virtual void Slot104(); virtual void Slot105(); virtual void Slot106(); virtual void Slot107(); virtual void Slot108(); virtual void Slot109();
    virtual void Slot10A(); virtual void Slot10B(); virtual void Slot10C(); virtual void Slot10D(); virtual void Slot10E(); virtual void Slot10F();
    virtual void Slot110(); virtual void Slot111(); virtual void Slot112(); virtual void Slot113(); virtual void Slot114(); virtual void Slot115();
    virtual void Slot116(); virtual void Slot117(); virtual void Slot118(); virtual void Slot119(); virtual void Slot11A(); virtual void Slot11B();
    virtual void Slot11C(); virtual void Slot11D(); virtual void Slot11E(); virtual void Slot11F(); virtual void Slot120(); virtual void Slot121();
    virtual void Slot122(); virtual void Slot123(); virtual void Slot124(); virtual void Slot125(); virtual void Slot126(); virtual void Slot127();

    bool         IsInRagdollState() const;                       // callee at 0x687c20
    void         SetRotationZ(float a_angle);                    // callee at 0x6740b0
    MOVE_RESULTS Function6be2f0(const NiPoint3& a_position, const NiPoint3& a_deltaMove, SIT_SLEEP_STATE a_sitSleepState);  // callee at 0x6be2f0

    bhkCharacterController* GetCharController() const { return currentProcess ? currentProcess->GetCharController() : nullptr; }
    float                   GetCurrentMovementSpeed() const { return currentProcess ? currentProcess->GetCurrentMovementSpeed() : 0.0f; }
    SIT_SLEEP_STATE         GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(actorState1.sitSleepState); }
    bool                    IsFlying() const { return actorState1.flyState != FLY_STATE::kNone && actorState1.flyState != FLY_STATE::kPerching; }

    // Whether the race never moves; no race moves.
    bool IsRaceImmobile() const
    {
        if (race) {
            return race->IsImmobile();
        }
        return false;
    }

    // Whether this is the player.
    bool IsPlayer() const;

    const NiPoint3& GetAngle() const { return data.angle; }
    void HandleBumps();
    void Function69fc00(float a_magnitude, Actor* a_aggressor);  // callee at 0x69fc00

    std::uint64_t unk0E8[2];       // 0E8
    ActorProcess* currentProcess;  // 0F8
    std::uint64_t unk100[31];      // 100
    TESRace*      race;            // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

extern Actor* g_actor31df300;  // rva: 0x31df300; the player

inline bool Actor::IsPlayer() const
{
    return this == g_actor31df300;
}

enum class ForEachResult : std::int32_t
{
    kStop = 0,
    kContinue = 1
};

// Lets an actor react to one thing its controller bumped into.
struct HandleBumpFunctor
{
    explicit HandleBumpFunctor(Actor* a_actor) : actor(a_actor) {}

    ForEachResult operator()(const hkpRigidBody* a_body, CharacterBump& a_bump);  // callee at 0x6bb800

    Actor* actor;  // 00
};

inline void Actor::HandleBumps()
{
    bhkCharacterController* const controller = GetCharController();
    if (controller && controller->GetWorldImpl()) {
        HandleBumpFunctor functor(this);
        auto              it = controller->bumps.begin();
        const auto        last = controller->bumps.end();
        ForEachResult     result = ForEachResult::kContinue;
        for (; it != last && result == ForEachResult::kContinue; ++it) {
            result = functor(it->first, it->second);
        }
    }
}

// ---- actions ----

class BGSAction : public TESForm
{
};

enum DEFAULT_OBJECT : std::uint32_t
{
    kActionFall = 57,
    kActionLand = 58,
    kActionStaggerStart = 72,
    kTotal = 372
};

class BGSDefaultObjectManager : public TESForm
{
public:
    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    TESForm* GetObject(DEFAULT_OBJECT a_object) const { return objectInit[a_object] ? objects[a_object] : nullptr; }

    TESForm* objects[kTotal];     // 020
    bool     objectInit[kTotal];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "objectInit offset");

class ActionInput
{
public:
    enum ACTIONPRIORITY : std::int32_t
    {
        kTryAction = 2
    };

    ActionInput(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();                                                                                    // 00, callee at 0x1f3900
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03();

    TESObjectREFR* source;    // 08
    TESObjectREFR* target;    // 10
    BGSAction*     action;    // 18
    ACTIONPRIORITY priority;  // 20
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

class ActionOutput
{
public:
    ActionOutput();  // callee at 0x23fea0

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    void*         sequence;         // 18
    const void*   animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    // Has nothing of its own to release.
    ~BGSActionData() override {}            // 00
    virtual BGSActionData* Clone() const;  // 04
    virtual bool Process();                // 05

    std::uint32_t flags;  // 58
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Passes everything on to the base.
    TESActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    BGSActionData* Clone() const override;  // 04
    bool Process() override;                // 05, callee at 0x78db80
};

class PlayerControls
{
public:
    bool DoAction(DEFAULT_OBJECT a_action, ActionInput::ACTIONPRIORITY a_priority);  // callee at 0x7ae440
};
extern PlayerControls* g_playerControls31a5698;  // rva: 0x31a5698

// ---- other singletons ----

class VATSCommand;

class VATS
{
public:
    enum class VATS_MODE : std::int32_t
    {
        kKillCam = 4
    };

    VATSCommand* GetCurrentCommand();  // callee at 0x806d70

    std::uint64_t unk00[4];   // 00
    VATS_MODE     mode;       // 20
    std::uint64_t unk28[14];  // 28
    Actor*        target;     // 98
};
static_assert(offsetof(VATS, target) == 0x98, "VATS::target offset");
extern VATS* g_vats31a5720;  // rva: 0x31a5720

class TES
{
public:
    bool GetLandHeight(const NiPoint3& a_pos, float& a_height);  // callee at 0x1a53d0

    std::uint64_t  unk000[24];    // 000
    TESObjectCELL* interiorCell;  // 0C0
};
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES::interiorCell offset");
extern TES* g_tes32303b8;  // rva: 0x32303b8

class BGSFootIkRaycastInterfaceDB
{
public:
    void Function54abe0(Actor* a_actor, bool* a_hit);  // callee at 0x54abe0
};
extern BGSFootIkRaycastInterfaceDB* g_footIkSingleton;  // rva: 0x31df418

struct FixedStrings
{
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    BSFixedString unk000[149];       // 000
    BSFixedString staggerMagnitude;  // 4A8
    BSFixedString staggerDirection;  // 4B0
    BSFixedString unk4B8[9];         // 4B8
    BSFixedString velocityZ;         // 500
};
static_assert(offsetof(FixedStrings, staggerMagnitude) == 0x4A8, "FixedStrings::staggerMagnitude offset");
static_assert(offsetof(FixedStrings, velocityZ) == 0x500, "FixedStrings::velocityZ offset");

class Setting
{
public:
    virtual ~Setting();     // 00
    virtual void Slot01();

    float value;  // 08
    char* name;   // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");
extern Setting g_setting20b6878;  // rva: 0x20b6878

extern const hkVector4 g_zeroVector19ba670;            // rva: 0x19ba670
extern float           g_secondsSinceLastFrame3275608;  // rva: 0x3275608

const NiCamera& GetWorldCamera65c480();  // callee at 0x65c480

inline void bhkCharacterRigidBody::Stop()
{
    WorldLock lock(GetRigidBody()->world, WorldLockMode::kWrite);
    GetRigidBody()->setLinearVelocity(g_zeroVector19ba670);
    GetRigidBody()->setAngularVelocity(g_zeroVector19ba670);
}

// A rotation; its rows are the right, forward and up axes.
struct NiMatrix3
{
    NiMatrix3(const NiPoint3& a_right, const NiPoint3& a_forward, const NiPoint3& a_up)
    {
        SetRow(0, a_right);
        SetRow(1, a_forward);
        SetRow(2, a_up);
    }

    // A turn about the vertical axis.
    explicit NiMatrix3(float a_angle)
    {
        const float sine = std::sin(a_angle);
        const float cosine = std::cos(a_angle);
        entry[0][0] = cosine;
        entry[0][1] = sine;
        entry[0][2] = 0.0f;
        entry[1][0] = -sine;
        entry[1][1] = cosine;
        entry[1][2] = 0.0f;
        entry[2][0] = 0.0f;
        entry[2][1] = 0.0f;
        entry[2][2] = 1.0f;
    }

    void SetRow(int a_row, const NiPoint3& a_axis)
    {
        entry[a_row][0] = a_axis.x;
        entry[a_row][1] = a_axis.y;
        entry[a_row][2] = a_axis.z;
    }

    // Turns a point.
    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(
            a_point.x * entry[0][0] + a_point.y * entry[0][1] + a_point.z * entry[0][2],
            a_point.x * entry[1][0] + a_point.y * entry[1][1] + a_point.z * entry[1][2],
            a_point.x * entry[2][0] + a_point.y * entry[2][1] + a_point.z * entry[2][2]);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Turns a point the other way.
inline NiPoint3 operator*(const NiPoint3& a_point, const NiMatrix3& a_rotation)
{
    return NiPoint3(
        a_point.x * a_rotation.entry[0][0] + a_point.y * a_rotation.entry[1][0] + a_point.z * a_rotation.entry[2][0],
        a_point.x * a_rotation.entry[0][1] + a_point.y * a_rotation.entry[1][1] + a_point.z * a_rotation.entry[2][1],
        a_point.x * a_rotation.entry[0][2] + a_point.y * a_rotation.entry[1][2] + a_point.z * a_rotation.entry[2][2]);
}

// The horizontal axis to the right of a heading.
inline NiPoint3 GetRightAxis(float a_heading)
{
    const float sine = std::sin(a_heading);
    const float cosine = std::cos(a_heading);
    return NiPoint3(cosine, sine, 0.0f);
}

// The horizontal axis along a heading.
inline NiPoint3 GetForwardAxis(float a_heading)
{
    const float sine = std::sin(a_heading);
    const float cosine = std::cos(a_heading);
    return NiPoint3(-sine, cosine, 0.0f);
}

struct NiQuaternion
{
    NiQuaternion(float a_w, float a_x, float a_y, float a_z) : w(a_w), x(a_x), y(a_y), z(a_z) {}

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// The engine's quaternion in the order the physics library keeps.
inline void ToHkQuaternion(const NiQuaternion& a_rotation, hkQuaternion& a_out)
{
    a_out.vec.quad.m128_f32[0] = a_rotation.x;
    a_out.vec.quad.m128_f32[1] = a_rotation.y;
    a_out.vec.quad.m128_f32[2] = a_rotation.z;
    a_out.vec.quad.m128_f32[3] = a_rotation.w;
}

// Turns a move from the space of a heading into the world and advances a position by it.
inline void AdvancePosition(NiPoint3& a_position, float a_heading, NiPoint3& a_delta)
{
    const NiMatrix3 rotation(a_heading);
    a_delta = rotation * a_delta;
    a_position += a_delta;
}
