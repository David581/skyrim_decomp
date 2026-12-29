// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources, read for the shape of the update; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (the outline of the update); members, offsets and constants follow the pinned image listing; the actor lock types follow the merged header skyrim/ai/combat/CombatActorRef.h.
// Adapted bodies: CombatAreaStandard::Update from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_c_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:167 CombatAreaStandard::Update (CC0-1.0)
// The adapted body of CombatAreaStandard::Update: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatAreaStandard, CombatAreaRadius, CombatArea, CombatObject: EXE_RTTI
// CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatArea::Update: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatController, combatGroup, state, attackerHandle, targetHandle, handleCount, cachedAttacker, cachedTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController::GetAttackerRef, CombatController::GetTargetRef, CombatActorRef, CombatActorLock: STANDIN GUESS(low); as in CombatActorRef.h
// CombatController::IsFleeing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetDistanceBetweenBounds: GUESS(low); the names the merged CombatController.h gives
// CombatUtilities::CalculateDistanceSquared, AITimer::aiTimer, AITimer::timer: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::HasExtraData_Unsafe: CRASHLOGGER_PDB(59818@2026.10.24); it lists the function under BSExtraDataList
// TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6af250, Actor::Function6a32c0: GUESS(low); named by address
// CombatAIFormulas::MapRangeClamped: GUESS(low); the name of the merged skyrim/ai/combat/CombatAIFormulas.h, whose NiPoint3 clashes
// TESObjectREFR::position: CRASHLOGGER_PDB(59818@2026.10.24)
// ReferencePositionInSpace, space: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_2f0b70.h, whose position member ReferencePositionInSpace repeats
// CombatAreaRadius::location: GUESS(low)
// TESForm, TESObjectREFR, Actor, MagicTarget, ActorValueOwner, ExtraDataList, CombatState, CombatGroup, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with only what the compared code uses
// ActorState1, actorState1, flyState, ActorState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::HasType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::lock, AITimer::Start, controller, areaForm, type, active, tracking, radius, unk204b00, isAMount, unk*: GUESS(low)
// g_clock324430c, g_angle19216d4, fUnk20a41d8, fUnk20a41f0, fUnk20a41c0, fUnk20a4178, fUnk20a4190, fUnk20a41a8, g_one1b5be28: GUESS(low)
// a_other, a_type, a_form, a_duration, a_value, a_lo, a_hi, a_from, a_to, a_ref1, a_ref2, a_target, a_position: GUESS(low)
// The types of the included headers are declared and labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f1d8a0.cpp:54 resembles ExtraDataList::HasType (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// kPerching, kInteraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNotFlying: GUESS(low)
// IsAMount, IsBeingRidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/A/Actor.cpp:763 (Actor::IsBeingRidden, MIT); the body here is the same as that one
// CombatUtilities: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatState::lastAttackedTimeStamp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); spelled fLastAttackedTimeStamp there, as here in the merged CombatController.h
// TESObjectREFR::GetReferencePositionInSpace: GUESS(low); the name of the merged skyrim_shared/refs/TESObjectREFR_2f0b70.h
// MakeRef: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bsmain/SettingT.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    // Copies one component at a time.
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");


// A position and the space that holds it.
struct ReferencePositionInSpace
{
    NiPoint3 position;  // 00
    TESForm* space;     // 10
};
static_assert(sizeof(ReferencePositionInSpace) == 0x18, "ReferencePositionInSpace size");

// The extra data of an actor that is part of an interaction, such as a ridden one.
constexpr std::uint32_t kInteraction = 0xA9;

class ExtraDataList
{
public:
    bool HasExtraData_Unsafe(std::uint32_t a_type) const;  // callee at 0x1573e0

    // The same while the list is locked for reading.
    bool HasType(std::uint32_t a_type) const
    {
        BSReadLockGuard guard(lock);
        return HasExtraData_Unsafe(a_type);
    }

    std::uint8_t            unk00[0x18];  // 00
    mutable BSReadWriteLock lock;         // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Fills in where the reference stands and the space that holds it.
    static ReferencePositionInSpace& GetReferencePositionInSpace(const TESObjectREFR& a_ref, ReferencePositionInSpace& a_out);  // callee at 0x2f0b70
    float            GetDistanceBetweenBounds(TESObjectREFR* a_other);  // callee at 0x8669a0

    std::uint8_t  unk30[0x24];  // 30
    NiPoint3      position;     // 54
    std::uint8_t  unk60[0x10];  // 60
    ExtraDataList extraList;    // 70
    std::uint8_t  unk90[0x10];  // 90
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();

    std::uint8_t unk08[0x10];  // 08
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t unk00 : 18;    // 0:00
        std::uint32_t flyState : 3;  // 0:18
        std::uint32_t unk21 : 11;    // 0:21
    };

    virtual ~ActorState();

    ActorState1   actorState1;  // 08
    std::uint32_t unk0C;        // 0C
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    std::int32_t Function6af250();                            // callee at 0x6af250
    float        Function6a32c0(const NiPoint3& a_position);  // callee at 0x6a32c0

    // Whether the actor is one that can be ridden.
    bool IsAMount() const { return isAMount; }

    // Whether somebody rides the actor.
    bool IsBeingRidden() const { return IsAMount() && extraList.HasType(kInteraction); }

    std::uint8_t  unkD0[0x134];      // 0D0
    std::uint32_t unk204b00 : 1;     // 204
    std::uint32_t isAMount : 1;      // 204
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

// Partial view: only the call made here.
class CombatAIFormulas
{
public:
    static float MapRangeClamped(float a_value, float a_low, float a_high, float a_from, float a_to);  // callee at 0x8f1b90
};

class CombatUtilities
{
public:
    static float CalculateDistanceSquared(const TESObjectREFR* a_ref1, const TESObjectREFR* a_ref2);  // callee at 0x86a730
};

// An actor named either by handle or, when the combat controller caches its actors, by pointer.
struct CombatActorRef
{
    ActorHandle handle;  // 00
    Actor*      actor;   // 08
};

// Holds the actor a CombatActorRef names for as long as the lock lives.
struct CombatActorLock
{
    // Looks the handle up, or takes the pointer as it is.
    explicit CombatActorLock(const CombatActorRef& a_ref)
    {
        if (a_ref.handle.handle) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(a_ref.handle, hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor> hold;   // 00
    Actor*           actor;  // 08
};

class CombatState
{
public:
    std::uint8_t unk00[0x28];          // 00
    float        lastAttackedTimeStamp;  // 28
};

class CombatGroup;

class CombatController
{
public:
    bool IsFleeing() const;  // callee at 0x561300

    // The actor the controller fights for.
    CombatActorRef GetAttackerRef() const { return MakeRef(attackerHandle, cachedAttacker); }
    // The actor it fights.
    CombatActorRef GetTargetRef() const { return MakeRef(targetHandle, cachedTarget); }

    CombatGroup*  combatGroup;     // 00
    CombatState*  state;           // 08
    std::uint8_t  unk10[0x18];     // 10
    ActorHandle   attackerHandle;  // 28
    ActorHandle   targetHandle;    // 2C
    std::uint8_t  unk30[0x98];     // 30
    std::uint32_t handleCount;     // C8
    Actor*        cachedAttacker;  // D0
    Actor*        cachedTarget;    // D8

private:
    // The cached actor is used while handleCount is non-zero, the handle otherwise.
    CombatActorRef MakeRef(const ActorHandle& a_handle, Actor* const& a_cached) const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (handleCount) {
            actor = a_cached;
            handle = 0;
        } else {
            handle = a_handle.handle;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle.handle = handle;
        ref.actor = actor;
        return ref;
    }
};
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");

// A time and how long it lasts.
struct AITimer
{
    // Starts the timer now.
    void Start(float a_duration);

    float aiTimer;  // 00
    float timer;    // 04
};

class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class GameSettingCollection;

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                    // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

class CombatArea : public CombatObject
{
public:
    virtual void Slot05() = 0;  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual void Slot08() = 0;  // 08
    virtual void Slot09() = 0;  // 09
    virtual void Slot0A() = 0;  // 0A
    virtual void Update();      // 0B

    CombatController* controller;  // 10
    TESForm*          areaForm;    // 18
    AITimer           timer;       // 20
    std::uint32_t     type;        // 28
    bool              active;      // 2C
    bool              tracking;    // 2D
};
static_assert(sizeof(CombatArea) == 0x30, "CombatArea size");

class CombatAreaRadius : public CombatArea
{
public:
    ReferencePositionInSpace location;  // 30
    float            radius;    // 48
};
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");

// The two flight states in which an actor is on the ground or on a perch.
constexpr std::uint32_t kNotFlying = 0;
constexpr std::uint32_t kPerching = 5;

class CombatAreaStandard : public CombatAreaRadius
{
public:
    void Update() override;  // 0B, compared: 0x80f270
};

extern float       g_clock324430c;  // data at 0x324430c, the clock that time stamps are taken from
extern const float g_one1b5be28;    // data at 0x1b5be28
extern const float g_angle19216d4;  // data at 0x19216d4
extern SettingT<GameSettingCollection> fUnk20a41d8;  // data at 0x20a41d8
extern SettingT<GameSettingCollection> fUnk20a41f0;  // data at 0x20a41f0
extern SettingT<GameSettingCollection> fUnk20a41c0;  // data at 0x20a41c0
extern SettingT<GameSettingCollection> fUnk20a4178;  // data at 0x20a4178
extern SettingT<GameSettingCollection> fUnk20a4190;  // data at 0x20a4190
extern SettingT<GameSettingCollection> fUnk20a41a8;  // data at 0x20a41a8

// Starts the timer at the present time.
inline void AITimer::Start(float a_duration)
{
    aiTimer = g_clock324430c;
    timer = a_duration;
}
