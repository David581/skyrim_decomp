// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: CombatMeleeAimController::Update from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_1_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_1_f2.cpp:145
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_c_f5.cpp:160 resembles AITimer::Start (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAimController, CombatTrackTargetAimController, CombatMeleeAimController, PRIORITY, AITimer, magicCaster, combatController, target, priority, currentPriority, flags, updateTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventory, AITimer::Start, startTime, duration, CombatMeleeAimController::Update: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// aimLocation, maxDistance, trackLastSeen, minDistance, CombatController_80b050::inventory, CombatInventory::reach: GUESS(low); the Fallout source has AimLocation, fMinDistance, pInventory and reach; maxDistance and trackLastSeen have no counterpart there
// CombatUtilities::CalculateDistanceSquared, a_attacker, a_target: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatUtilities: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, only what this function uses
// NiPoint3, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount: GUESS(low); NG has the count as _refCount
// CombatAimController::Slot01..CombatAimController::Slot07, CombatAimController::Update, CombatAimController::GetAttackerRef, CombatAimController::GetTargetRef, kAiming, g_currentAITime: GUESS(low); Update is slot 8
// CombatActorRef, CombatActorLock, CombatController, Actor: from the shared header CombatActorRef.h, labelled there
// Setting, SettingT, GameSettingCollection: EXE_RTTI
// Setting::GetFloatValue, Setting::floatValue, Setting::settingName: GUESS(low); the setting class follows the merged header skyrim_shared/actors/Character_8f23e0.h
// fCombatAimMeleeUpdateTime, fCombatAimMeleeHighPriorityUpdateTime: OBSERVED; the settings' own names in the image
// PRIORITY::kHighest, kNullHandle, g_playerHandle, CombatMeleeAimController::GetTargetHandle: GUESS(low); the empty handle at 0x219e55c and the handle of the player at 0x3230774
// CombatEquipment, CombatController::combatGroup, CombatController::state, parentController, inventoryItems, raceEquipSlots, equippedItems, equippedTimer, items, slot, maxRange, optimalRange, minRange, score: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrayStorage::data, ArrayStorage::capacity, ArrayStorage::size: GUESS(low); after _data, _capacity and _size of the array classes in CommonLibSSE-NG
// ArrayStorage, unk0C, unk14, unk2C: GUESS(low)
// CombatInventory::unk0B0, CombatInventory::unk0C8, CombatInventory::unk0E8, CombatInventory::unk0F0, CombatInventory::unk0F4, CombatInventory::unk0F8, CombatInventory::unk0FC, CombatInventory::unk100, CombatInventory::unk108, CombatInventory::unk110, CombatInventory::unk118, CombatInventory::unk148, CombatInventory::unk190, CombatInventory::unk19C, CombatInventory::unk1A0, CombatInventory::unk1A4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same members at the same offsets there
#pragma once

#include "CombatActorRef.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

// A game setting: a virtual table, the value and the setting's name.
class Setting
{
public:
    virtual ~Setting();

    float GetFloatValue() const { return floatValue; }

    float       floatValue;   // 08
    const char* settingName;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class GameSettingCollection;

template <class T>
class SettingT : public Setting
{
};

extern const float g_currentAITime;  // 0x324430c

// A time span on the clock of the AI.
struct AITimer
{
    void Start(float a_duration)
    {
        startTime = g_currentAITime;
        duration = a_duration;
    }

    float startTime;  // 00
    float duration;   // 04
};
static_assert(sizeof(AITimer) == 0x08, "AITimer size");

struct CombatUtilities
{
    static float CalculateDistanceSquared(const Actor* a_attacker, const Actor* a_target);  // callee at 0x86a730, declared only
};

struct CombatGroup;
struct CombatState;

// The storage of an engine array.
struct ArrayStorage
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(ArrayStorage) == 0x18, "ArrayStorage size");

struct CombatEquipment
{
    ArrayStorage  items;         // 00
    std::uint32_t slot;          // 18
    float         maxRange;      // 1C
    float         optimalRange;  // 20
    float         minRange;      // 24
    float         score;         // 28
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(CombatEquipment) == 0x30, "CombatEquipment size");

struct CombatInventory
{
    CombatController* parentController;   // 000
    ArrayStorage      inventoryItems[7];  // 008
    ArrayStorage      unk0B0;             // 0B0
    ArrayStorage      unk0C8;             // 0C8
    void*             raceEquipSlots;     // 0E0
    std::uint64_t     unk0E8;             // 0E8
    std::uint32_t     unk0F0;             // 0F0
    std::uint32_t     unk0F4;             // 0F4
    std::uint32_t     unk0F8;             // 0F8
    std::uint32_t     unk0FC;             // 0FC
    std::uint64_t     unk100;             // 100
    std::uint64_t     unk108;             // 108
    std::uint64_t     unk110;             // 110
    CombatEquipment   unk118;             // 118
    CombatEquipment   unk148;             // 148
    ArrayStorage      equippedItems;      // 178
    std::int32_t      unk190;             // 190
    AITimer           equippedTimer;      // 194
    std::uint32_t     unk19C;             // 19C
    std::uint32_t     unk1A0;             // 1A0
    std::uint32_t     unk1A4;             // 1A4
    float             reach;              // 1A8
};
static_assert(offsetof(CombatInventory, reach) == 0x1A8, "CombatInventory::reach offset");

// The merged CombatController does not declare the inventory, so this view adds it.
class CombatController_80b050
{
public:
    CombatGroup*     combatGroup;  // 00
    CombatState*     state;        // 08
    CombatInventory* inventory;    // 10
};
static_assert(offsetof(CombatController_80b050, inventory) == 0x10, "CombatController_80b050::inventory offset");

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

enum class PRIORITY : std::uint32_t
{
    kHighest = 5
};

class CombatAimController : public NiRefObject
{
public:
    static constexpr std::uint32_t kAiming = 1 << 0;

    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Update();  // 08

    // The attacker, or nobody while the controller belongs to no combat.
    CombatActorRef GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (combatController) {
            if (combatController->handleCount) {
                actor = combatController->cachedAttacker;
                handle = 0;
            } else {
                handle = combatController->attackerHandle.handle;
                actor = nullptr;
            }
        } else {
            handle = 0;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    // The target set for this controller, otherwise the target of the combat.
    CombatActorRef GetTargetRef() const
    {
        std::uint32_t handle = target.handle;
        Actor*        actor;
        if (handle) {
            actor = nullptr;
        } else if (combatController) {
            if (combatController->handleCount) {
                actor = combatController->cachedTarget;
                handle = 0;
            } else {
                handle = combatController->targetHandle.handle;
                actor = nullptr;
            }
        } else {
            handle = 0;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    void*             magicCaster;       // 10
    NiPoint3          aimLocation;       // 18
    CombatController* combatController;  // 28
    ActorHandle       target;            // 30
    PRIORITY          priority;          // 34
    PRIORITY          currentPriority;   // 38
    std::uint32_t     flags;             // 3C
    AITimer           updateTimer;       // 40
};
static_assert(offsetof(CombatAimController, aimLocation) == 0x18, "CombatAimController::aimLocation offset");
static_assert(offsetof(CombatAimController, combatController) == 0x28, "CombatAimController::combatController offset");
static_assert(offsetof(CombatAimController, target) == 0x30, "CombatAimController::target offset");
static_assert(offsetof(CombatAimController, flags) == 0x3C, "CombatAimController::flags offset");
static_assert(sizeof(CombatAimController) == 0x48, "CombatAimController size");

class CombatTrackTargetAimController : public CombatAimController
{
public:
    void Update() override;  // 08

    float maxDistance;     // 48
    bool  trackLastSeen;   // 4C
};
static_assert(offsetof(CombatTrackTargetAimController, maxDistance) == 0x48, "CombatTrackTargetAimController::maxDistance offset");
static_assert(offsetof(CombatTrackTargetAimController, trackLastSeen) == 0x4C, "CombatTrackTargetAimController::trackLastSeen offset");

extern SettingT<GameSettingCollection> fCombatAimMeleeUpdateTime;
extern SettingT<GameSettingCollection> fCombatAimMeleeHighPriorityUpdateTime;

extern const ActorHandle kNullHandle;     // 0x219e55c
extern const ActorHandle g_playerHandle;  // 0x3230774

class CombatMeleeAimController : public CombatTrackTargetAimController
{
public:
    void Update() override;  // 08

    ActorHandle GetTargetHandle() const
    {
        if (target.handle) {
            return target;
        }
        if (combatController) {
            return combatController->targetHandle;
        }
        return kNullHandle;
    }

    float minDistance;  // 50
};
static_assert(offsetof(CombatMeleeAimController, minDistance) == 0x50, "CombatMeleeAimController::minDistance offset");
