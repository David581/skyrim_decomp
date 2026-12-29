// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_a_o2.cpp:557
// Adapted bodies: CombatBlackboard_834000::GetValue and CombatBlackboardOffsetMap::Find from CombatBlackboard::GetValue and the table search above it in the file named on the line before (CC0-1.0); this build takes no lock and keeps no flag bits in the offset. CombatController_834000::GetAttackerRef and GetTargetRef repeat the merged CombatActorRef.h
// CombatBlackboard_834000, CombatController_834000, CombatMagicCaster_834000: STANDIN GUESS(low); suffixed views. The merged CombatActorRef.h declares CombatController with bytes before the attacker handle, the merged CombatBehaviorEnableBlackboardFlag.h declares CombatBlackboard without its table and stack, and the merged CombatMagicCaster_833b00.h leaves out magicItem and the cast checks
// CombatBlackboard_834000::stackOffsets, CombatBlackboard_834000::stack, CombatBehaviorStack, CombatController_834000::combatGroup, CombatController_834000::state, CombatController_834000::inventory, CombatController_834000::blackboard, CombatController_834000::behaviorController, CombatController_834000::attackerHandle, CombatController_834000::targetHandle, CombatController_834000::handleCount, CombatController_834000::cachedAttacker, CombatController_834000::cachedTarget, CombatMagicCaster_834000::inventoryItem, CombatMagicCaster_834000::magicItem, CombatMagicCaster_834000::CheckTargetValid, CombatInventoryItemMagic, CombatInventoryItemMagic::minRange, CombatInventoryItemMagic::maxRange, CombatInventoryItemMagic::tacticalDuration, CombatInventoryItemMagic::power, CombatInventoryItemMagic::effect, CombatInventory, CombatInventory::actorExtents, CombatInventory::actorCollisionExtents, CombatInventory::minimumEffectiveDistance, CombatInventory::maximumEffectiveDistance, CombatInventory::maximumRange, CombatInventory::optimalRange, CombatInventory::minimumRange, CombatState, CombatState::isDetected, AITimer: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatState::CheckShouldHide: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatState::targetLOS: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// CombatState::unk00, CombatState::unk08, CombatState::unk24, CombatState::unk28: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatState::controller, CombatBlackboard_834000::flags, TESObjectREFR_834000, GetPosition: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR_834000::position: GUESS(low)
// CombatMagicCaster_834000::CheckCost, CombatMagicCaster_834000::CheckAlreadyCast, CombatBlackboard_834000::GetValue, AITimer::IsExpired, AITimer::Start, AITimer::startTime, AITimer::duration, CombatBehaviorStack::buffer: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// CombatBlackboardKeyBase, CombatBlackboardKey: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); complete in the merged CombatBlackboardKey_84c6c0.h, only their addresses are used here
// CheckStartCast, CheckStopCast, GetMagicTarget, NotifyStartCast, NotifyStopCast, MagicItem, Effect, CRC32Calculator, CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatBlackboardOffsetMap, CombatBlackboardOffsetMap::Entry, CombatBlackboardOffsetMap::Find, CombatBlackboard_834000::IsTimerExpired, key, offset, next, capacity, sentinel, entries, unk0C, unk10, unk20, unk28, unk30, CombatMagicCaster_834000::Slot01 to CombatMagicCaster_834000::Slot09, refCount, a_controller, a_target, a_item, a_key, a_storage: GUESS(low)
// gFloat324430c: GUESS(low); the combat clock, under the name the merged CombatMagicCasterRestore_835370.h gives it
// CombatActorRef, CombatActorLock, Actor, ActorHandle: from the merged header CombatActorRef.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_c_f5.cpp:160
// Resembles the last sibling source above, for AITimer::Start (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatActorRef.h"

class CombatBlackboardKeyBase;
class CombatBehaviorController;
class CombatGroup;
class Effect;
class MagicItem;

template <class T>
class CombatBlackboardKey;

extern float gFloat324430c;

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

// A start time on the combat clock and the time that must pass after it.
class AITimer
{
public:
    bool IsExpired() const { return gFloat324430c - startTime > duration; }

    void Start(float a_duration)
    {
        startTime = gFloat324430c;
        duration = a_duration;
    }

    float startTime;  // 00
    float duration;   // 04
};
static_assert(sizeof(AITimer) == 0x08, "AITimer size");

// Where on the blackboard's stack the value of each key is.
class CombatBlackboardOffsetMap
{
public:
    struct Entry
    {
        const void*   key;     // 00
        std::uint32_t offset;  // 08
        Entry*        next;    // 10
    };

    const Entry* Find(const void* a_key) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint64_t unk10;      // 10
    const Entry*  sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(sizeof(CombatBlackboardOffsetMap) == 0x30, "CombatBlackboardOffsetMap size");

struct CombatBehaviorStack
{
    char*         buffer;  // 00
    std::uint64_t unk08;   // 08
};

class CombatController_834000;

class CombatBlackboard_834000
{
public:
    // The value stored under the key, or a default one, which is written to the caller's storage.
    template <class T>
    const T& GetValue(const CombatBlackboardKey<T>& a_key, T& a_storage) const
    {
        const CombatBlackboardOffsetMap::Entry* const entry = stackOffsets.Find(&a_key);
        if (entry) {
            return *reinterpret_cast<const T*>(stack.buffer + entry->offset);
        }
        a_storage = T();
        return a_storage;
    }

    bool IsTimerExpired(const CombatBlackboardKey<AITimer>& a_key) const
    {
        AITimer storage = {};
        return GetValue(a_key, storage).IsExpired();
    }

    CombatBlackboardOffsetMap stackOffsets;  // 00
    CombatBehaviorStack       stack;         // 30
    std::uint32_t             flags;         // 40
};
static_assert(offsetof(CombatBlackboard_834000, stack) == 0x30, "CombatBlackboard_834000::stack offset");
static_assert(offsetof(CombatBlackboard_834000, flags) == 0x40, "CombatBlackboard_834000::flags offset");

class CombatInventory
{
public:
    std::uint8_t unk000[0x1A8];             // 000
    float        actorExtents;              // 1A8
    float        actorCollisionExtents;     // 1AC
    float        minimumEffectiveDistance;  // 1B0
    float        maximumEffectiveDistance;  // 1B4
    float        maximumRange;              // 1B8
    float        optimalRange;              // 1BC
    float        minimumRange;              // 1C0
};
static_assert(offsetof(CombatInventory, minimumEffectiveDistance) == 0x1B0, "CombatInventory::minimumEffectiveDistance offset");
static_assert(offsetof(CombatInventory, minimumRange) == 0x1C0, "CombatInventory::minimumRange offset");

class CombatState
{
public:
    bool CheckShouldHide() const;  // compared: 0x856df0

    float                    unk00;        // 00
    bool                     unk04;        // 04
    bool                     isDetected;   // 05
    std::uint8_t             unk06[2];     // 06
    bool                     unk08;        // 08
    bool                     targetLOS;    // 09
    std::uint8_t             unk0A[0x1A];  // 0A
    float                    unk24;        // 24
    float                    unk28;        // 28
    std::uint8_t             unk2C[0x6C];  // 2C
    CombatController_834000* controller;   // 98
};
static_assert(offsetof(CombatState, isDetected) == 0x05, "CombatState::isDetected offset");
static_assert(offsetof(CombatState, controller) == 0x98, "CombatState::controller offset");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The start of a reference with its position named; the TESObjectREFR of CombatActorRef.h leaves it unnamed.
struct TESObjectREFR_834000
{
    std::uint8_t unk00[0x54];  // 00
    NiPoint3     position;     // 54
};
static_assert(offsetof(TESObjectREFR_834000, position) == 0x54, "TESObjectREFR_834000::position offset");

inline const NiPoint3& GetPosition(const Actor* a_actor)
{
    return reinterpret_cast<const TESObjectREFR_834000*>(a_actor)->position;
}

class CombatInventoryItemMagic
{
public:
    std::uint8_t unk00[0x30];       // 00
    float        minRange;          // 30
    float        maxRange;          // 34
    float        tacticalDuration;  // 38
    float        power;             // 3C
    std::uint64_t unk40;            // 40
    Effect*      effect;            // 48
};
static_assert(offsetof(CombatInventoryItemMagic, tacticalDuration) == 0x38, "CombatInventoryItemMagic::tacticalDuration offset");
static_assert(offsetof(CombatInventoryItemMagic, effect) == 0x48, "CombatInventoryItemMagic::effect offset");

class CombatController_834000
{
public:
    // The cached pointers are used while handleCount is non-zero, the handles otherwise.
    CombatActorRef GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (handleCount) {
            actor = cachedAttacker;
            handle = 0;
        } else {
            handle = attackerHandle.handle;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    CombatActorRef GetTargetRef() const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (handleCount) {
            actor = cachedTarget;
            handle = 0;
        } else {
            handle = targetHandle.handle;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    CombatGroup*              combatGroup;         // 00
    CombatState*              state;               // 08
    CombatInventory*          inventory;           // 10
    CombatBlackboard_834000*  blackboard;          // 18
    CombatBehaviorController* behaviorController;  // 20
    ActorHandle               attackerHandle;      // 28
    ActorHandle               targetHandle;        // 2C
    std::uint8_t              unk30[0x98];         // 30
    std::uint32_t             handleCount;         // C8
    Actor*                    cachedAttacker;      // D0
    Actor*                    cachedTarget;        // D8
};
static_assert(offsetof(CombatController_834000, handleCount) == 0xC8, "CombatController_834000::handleCount offset");
static_assert(offsetof(CombatController_834000, cachedTarget) == 0xD8, "CombatController_834000::cachedTarget offset");

class CombatMagicCaster_834000
{
public:
    virtual ~CombatMagicCaster_834000();                                                 // 00
    virtual void           Slot01();                                                    // 01
    virtual void           Slot02();                                                    // 02
    virtual void           Slot03();                                                    // 03
    virtual void           Slot04();                                                    // 04
    virtual void           Slot05();                                                    // 05
    virtual bool           CheckStartCast(CombatController_834000* a_controller);       // 06
    virtual bool           CheckStopCast(CombatController_834000* a_controller);        // 07
    virtual void           Slot08();                                                    // 08
    virtual void           Slot09();                                                    // 09
    virtual CombatActorRef GetMagicTarget(CombatController_834000* a_controller);       // 0A
    virtual void           NotifyStartCast(CombatController_834000* a_controller);      // 0B
    virtual void           NotifyStopCast(CombatController_834000* a_controller);       // 0C

    bool        CheckCost(CombatController_834000* a_controller);         // callee at 0x8339f0, declared only
    bool        CheckAlreadyCast(CombatController_834000* a_controller);  // callee at 0x833bb0, declared only
    static bool CheckAlreadyCast(Actor* a_target, MagicItem* a_item);     // callee at 0x8338f0, declared only
    bool        CheckTargetValid(CombatController_834000* a_controller);  // callee at 0x833b00, declared only
    static bool CheckTargetValid(CombatController_834000* a_controller, Actor* a_target, CombatInventoryItemMagic* a_item);  // callee at 0x833780, declared only

    std::uint32_t             refCount;       // 08
    std::uint32_t             unk0C;          // 0C
    CombatInventoryItemMagic* inventoryItem;  // 10
    MagicItem*                magicItem;      // 18
};
static_assert(offsetof(CombatMagicCaster_834000, inventoryItem) == 0x10, "CombatMagicCaster_834000::inventoryItem offset");
static_assert(sizeof(CombatMagicCaster_834000) == 0x20, "CombatMagicCaster_834000 size");
