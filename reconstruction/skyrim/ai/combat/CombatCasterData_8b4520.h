// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing; the class declarations it needs are included from merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatCasterData_8b4520: STANDIN GUESS(low); the merged CombatCasterData of skyrim/ai/combat/CombatCasterData_8b4860.h, which shows neither this function nor the item
// CombatAnimation_8b4520: STANDIN GUESS(low); the merged CombatAnimation of skyrim/ai/combat/CombatAnimation_80e1d0.h, which does not show that it is an action with clips
// ActorMagicCaster_8b4520: STANDIN GUESS(low); the merged ActorMagicCaster of skyrim/magic/ActorMagicCaster_5c0700.h, of which only two functions are used
// CombatItem_8b4520, Function8b4520, Function5c1270, Function5c12a0, Function80e1a0, Function80e1d0, kTimeRead, kNoTime, magicCaster, unk08, caster, item, clips, state, flags, castTime, unkNN, attacker, animation, time, a_*: GUESS(low)
// GetCurrentCombatController, CombatActorLock, CombatMagicCaster, NiPointer: from skyrim/ai/combat/CombatCasterData_8b4860.h and the headers it includes, labelled there
// BGSActionData, ClipArray55ec90: from skyrim_shared/actors/BGSActionData_55ec90.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatCasterData_8b4860.h"
#include "skyrim_shared/actors/BGSActionData_55ec90.h"

class BGSAction;

// An action of an actor in combat, looked at before it is carried out.
class CombatAnimation_8b4520 : public BGSActionData
{
public:
    CombatAnimation_8b4520(Actor* a_actor, BGSAction* a_action);  // callee at 0x80e0f0

    bool Function80e1a0();                                      // callee at 0x80e1a0; whether the action can be done
    bool Function80e1d0(const char* a_eventName, float& a_time);  // callee at 0x80e1d0; finds the time of an event in the clips

    ClipArray55ec90 clips;  // 60
    std::uint32_t   state;  // 80
};
static_assert(offsetof(CombatAnimation_8b4520, clips) == 0x60, "clips offset");
static_assert(offsetof(CombatAnimation_8b4520, state) == 0x80, "state offset");

// Casts for one hand of an actor.
class ActorMagicCaster_8b4520
{
public:
    BGSAction*  Function5c1270();  // callee at 0x5c1270; guess: the action that casts
    const char* Function5c12a0();  // callee at 0x5c12a0; guess: the name of the event at which the spell leaves the hand
};

// What is cast.
struct CombatItem_8b4520
{
    // guess: the time to cast was looked up.
    static constexpr std::uint32_t kTimeRead = 0x100;

    // A time up to this counts as none.
    static constexpr float kNoTime = 0.0001f;

    std::uint8_t  unk00[0x3C];  // 00
    std::uint32_t flags;        // 3C
    std::uint8_t  unk40[0x58];  // 40
    float         castTime;     // 98
};
static_assert(offsetof(CombatItem_8b4520, castTime) == 0x98, "castTime offset");

class CombatCasterData_8b4520
{
public:
    void Function8b4520();  // compared: 0x8b4520

    ActorMagicCaster_8b4520* magicCaster;  // 00
    TESForm*                 unk08;        // 08
    CombatMagicCaster*       caster;       // 10
    CombatItem_8b4520*       item;         // 18
};
static_assert(offsetof(CombatCasterData_8b4520, item) == 0x18, "item offset");
