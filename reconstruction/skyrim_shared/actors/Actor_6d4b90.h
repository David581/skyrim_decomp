// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the sources of the included headers).
// Code origin: Actor::GetMagicCaster adapted from the sibling keyed below and checked against the pinned image listing; the rest is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::GetMagicCaster (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_1_f4.cpp:158 (Actor::GetMagicCaster; CC0-1.0)
// Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, Actor::dialogueItemTarget, Actor::currentCombatTarget, Actor::myKiller, Actor::checkMyDeadBodyTimer, Actor::voiceTimer, Actor::underWaterTimer, Actor::thiefCrimeStamp, Actor::actionValue, Actor::timerOnAction, Actor::editorLocCoord, Actor::editorLocRot, Actor::editorLocForm, Actor::editorLocation, ActorMover, BGSLocation, Actor::actorMover, Actor::combatController, Actor::vendorFaction, Actor::emotionValue, Actor::intimidateBribeDayStamp, Actor::addedSpells, Actor::magicCasters, ActorMagicCaster::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of Actor, eight bytes further than in the oldest build
// Actor_6d4b90, ActorMagicCaster_6d4b90: GUESS(low); views of Actor and ActorMagicCaster, because the included header names other members of the first and has no constructor for the second
// Function6d93d0, pCastPowerItems, kMemoryContext, kSourceCount, a_*, unk*: GUESS(low)
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim/magic/ActorMagicCaster_5c08e0.h"

class ActorMover;
class Actor_6d4b90;
class BGSLocation;

// The caster of an actor for one casting source.
class ActorMagicCaster_6d4b90 : public ActorMagicCaster
{
public:
    ActorMagicCaster_6d4b90(Actor_6d4b90* a_actor, MagicSystem::CastingSource a_source);  // callee at 0x5bf120

    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_source) override;

    // throw(): a failed allocation gives a null block, and then no constructor runs
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};

void Function6d93d0(Actor* a_actor);  // callee at 0x6d93d0

class Actor_6d4b90 : public TESObjectREFR
{
public:
    MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source) override;  // 5C, compared: 0x6d4b90

    std::uint64_t      unkA0;                     // 0A0
    std::uint64_t      unkA8;                     // 0A8
    std::uint64_t      unkB0;                     // 0B0
    std::uint64_t      unkB8;                     // 0B8
    std::uint64_t      unkC0;                     // 0C0
    std::uint64_t      unkC8;                     // 0C8
    std::uint64_t      unkD0;                     // 0D0
    std::uint64_t      unkD8;                     // 0D8
    std::uint64_t      unkE0;                     // 0E0
    std::uint32_t      boolBits;                  // 0E8
    float              updateTargetTimer;         // 0EC
    std::uint32_t      criticalStage;             // 0F0
    std::uint32_t      unkF4;                     // 0F4
    AIProcess*         currentProcess;            // 0F8
    ObjectRefHandle    dialogueItemTarget;        // 100
    ActorHandle        currentCombatTarget;       // 104
    ActorHandle        myKiller;                  // 108
    float              checkMyDeadBodyTimer;      // 10C
    float              voiceTimer;                // 110
    float              underWaterTimer;           // 114
    std::int32_t       thiefCrimeStamp;           // 118
    std::int32_t       actionValue;               // 11C
    float              timerOnAction;             // 120
    std::uint32_t      unk124;                    // 124
    NiPoint3           editorLocCoord;            // 128
    float              editorLocRot;              // 134
    TESForm*           editorLocForm;             // 138
    BGSLocation*       editorLocation;            // 140
    ActorMover*        actorMover;                // 148
    void*              unk150;                    // 150
    void*              unk158;                    // 158
    CombatController*  combatController;          // 160
    TESFaction*        vendorFaction;             // 168
    std::uint32_t      unk170;                    // 170
    std::uint32_t      unk174;                    // 174
    std::uint32_t      emotionValue;              // 178
    std::uint32_t      unk17C;                    // 17C
    std::uint32_t      unk180;                    // 180
    std::uint32_t      intimidateBribeDayStamp;   // 184
    void*              pCastPowerItems;           // 188
    std::uint64_t      addedSpells[3];            // 190
    ActorMagicCaster*  magicCasters[4];           // 1A8
};
static_assert(offsetof(Actor_6d4b90, currentProcess) == 0xF8, "Actor_6d4b90::currentProcess offset");
static_assert(offsetof(Actor_6d4b90, magicCasters) == 0x1A8, "Actor_6d4b90::magicCasters offset");
