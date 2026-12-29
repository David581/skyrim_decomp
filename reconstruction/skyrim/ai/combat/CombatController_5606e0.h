// Source exposure: mixed (the pinned image listing; through skyrim/ai/Actor.h: community declarations; address library names; CrashLogger PDB names and layouts; names and code of the Fallout 3, New Vegas and Fallout 4 siblings; names from the symbol files of sibling builds).
// Code origin: written from the pinned image listing; the actor lock is that of the merged skyrim/ai/combat/CombatActorRef.h, see Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatActorRef, CombatActorLock and CombatController_5606e0::GetAttackerRef, from the merged skyrim/ai/combat/CombatActorRef.h (MIT); TestBit, as in the merged skyrim_shared/quest/TESQuestTarget_3e2be0.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// CombatController_5606e0, attackerHandle, inactive, handleCount, cachedAttacker, cachedTarget: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the CombatController of the merged CombatController.h, see the class
// CombatController_5606e0::CanUpdate: GUESS(low); the name that the merged unmapped/support/FreeFunction_560820.h gives this function
// Character: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the actor again, with the functions that skyrim/ai/Actor.h leaves out
// Character::IsKnockedDown: GUESS(low); as in the merged skyrim_shared/actors/Actor_6767b0.h
// Character::Function672e00, ActorProcess::Function6fe020: GUESS(low); as in the merged skyrim/ai/Actor_68e150.h and skyrim/ai/ActorProcess.h
// ActorProcess: EXE_RTTI STANDIN; the process again, with the function that skyrim/ai/Actor.h leaves out
// Character::IsParalyzed: SYMBOLS(tesv-2013-map); as in the merged skyrim/ai/AIProcess_704750.h
// FLY_STATE, FLY_STATE::kPerching, Character::GetFlyState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::ReadProcess: GUESS(low)
// CombatActorRef, CombatActorRef::handle, CombatActorRef::actor, CombatActorLock, CombatActorLock::hold, CombatActorLock::actor, TestBit, g_byte_20b3ef8, kParalyzedBit, kFlyStateShift, kFlyStateMask, unkNN, a_ref, a_flags, a_bit, handle, cached, ref, attacker, subject, active: GUESS(low)
// Actor, AIProcess, ActorHandle, NiPointer, BSPointerHandleManagerInterface: from skyrim/ai/Actor.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/Actor.h"

// guess: whether the actors of the game fight; the console command at 0x372bb0 turns it over.
extern std::uint8_t g_byte_20b3ef8;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

enum class FLY_STATE : std::uint32_t
{
    kPerching = 5
};

// The process of an actor. Declared again because the AIProcess of skyrim/ai/Actor.h leaves this function out.
class ActorProcess : public AIProcess
{
public:
    bool Function6fe020() const;  // callee at 0x6fe020
};

// An actor. Declared again because the Actor of skyrim/ai/Actor.h leaves these functions out.
class Character : public Actor
{
public:
    static constexpr std::uint32_t kParalyzedBit = 31;
    static constexpr std::uint32_t kFlyStateShift = 18;
    static constexpr std::uint32_t kFlyStateMask = 7;

    bool IsKnockedDown() const;   // callee at 0x687a20
    bool Function672e00() const;  // callee at 0x672e00; guess: whether the actor talks to the player

    bool IsParalyzed() const { return TestBit(boolBits, kParalyzedBit); }
    FLY_STATE GetFlyState() const { return static_cast<FLY_STATE>((actorState1 >> kFlyStateShift) & kFlyStateMask); }
    ActorProcess* ReadProcess() const { return static_cast<ActorProcess*>(currentProcess); }
};

// An actor named either by handle or, when the combat controller caches its actors, by pointer. This type and the next
// are declared again because CombatActorRef.h comes with an Actor that stops before the members read here.
struct CombatActorRef
{
    std::uint32_t handle;  // 00
    Actor*        actor;   // 08
};
static_assert(offsetof(CombatActorRef, actor) == 0x08, "CombatActorRef::actor offset");

// Holds the actor a CombatActorRef names for as long as the lock lives.
struct CombatActorLock
{
    explicit CombatActorLock(const CombatActorRef& a_ref)
    {
        if (a_ref.handle) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(reinterpret_cast<const ActorHandle&>(a_ref.handle), hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor> hold;   // 00
    Actor*           actor;  // 08
};

// The part of an actor that fights. Declared again because the CombatController of skyrim/ai/Actor.h has only bytes where
// these members are, and the one of CombatController.h cannot meet the Actor of that header.
class CombatController_5606e0
{
public:
    bool CanUpdate() const;  // compared: 0x5606e0

    // The cached pointer is used while handleCount is non-zero, the handle otherwise.
    CombatActorRef GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor*        cached;
        if (handleCount) {
            cached = cachedAttacker;
            handle = 0;
        } else {
            handle = attackerHandle.handle;
            cached = nullptr;
        }
        CombatActorRef ref;
        ref.handle = handle;
        ref.actor = cached;
        return ref;
    }

    std::uint8_t  unk00[0x28];     // 00
    ActorHandle   attackerHandle;  // 28
    std::uint8_t  unk2C[0x15];     // 2C
    bool          unk41;           // 41
    bool          unk42;           // 42
    bool          inactive;        // 43
    std::uint8_t  unk44[0x84];     // 44
    std::uint32_t handleCount;     // C8
    std::uint32_t unkCC;           // CC
    Actor*        cachedAttacker;  // D0
    Actor*        cachedTarget;    // D8
};
static_assert(offsetof(CombatController_5606e0, attackerHandle) == 0x28, "CombatController_5606e0::attackerHandle offset");
static_assert(offsetof(CombatController_5606e0, inactive) == 0x43, "CombatController_5606e0::inactive offset");
static_assert(offsetof(CombatController_5606e0, handleCount) == 0xC8, "CombatController_5606e0::handleCount offset");
static_assert(offsetof(CombatController_5606e0, cachedAttacker) == 0xD0, "CombatController_5606e0::cachedAttacker offset");
static_assert(sizeof(CombatController_5606e0) == 0xE0, "CombatController_5606e0 size");
