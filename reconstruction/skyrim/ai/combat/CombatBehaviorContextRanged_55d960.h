// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the function follows CombatCasterData_8b4520::Function8b4520 of the merged skyrim/ai/combat/CombatCasterData_8b4520.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: CombatBehaviorContextRanged::Function55d960, after CombatCasterData_8b4520::Function8b4520 of the merged skyrim/ai/combat/CombatCasterData_8b4520.cpp; FixedStrings::GetSingleton, as in the merged skyrim/magic/NonActorMagicCaster_5d91e0.h (both MIT)
// CombatBehaviorContextRanged: STANDIN EXE_RTTI; the template argument of an image node class, as in the merged CombatBehaviorContextRanged_55dba0.h
// CombatProjectileAimController, CombatProjectileAimController::flags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CombatProjectileAimController::aimVariance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged ActorMagicCaster.h
// CombatAnimation_55d960, CombatAnimation_55d960::clips, CombatAnimation_55d960::state, CombatAnimation_55d960::Function80e1a0, CombatAnimation_55d960::Function80e1d0: STANDIN GUESS(low); the action of the merged CombatAnimation_8b4520, see the class
// CombatAnimation_55d960::Index, CombatAnimation_55d960::Index::kUnk6: GUESS(low); as in the merged CombatBehaviorContextRanged_55dba0.h
// FixedStrings, FixedStrings::GetSingleton, FixedStrings::arrowRelease: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// FixedStrings::FixedStrings, FixedStrings::~FixedStrings, singleton: GUESS(low); as in the merged skyrim/magic/NonActorMagicCaster_5d91e0.h
// CombatBehaviorContextRanged::Function55d960, CombatBehaviorContextRanged::aimController, CombatProjectileAimController::kReleaseTimeRead, CombatProjectileAimController::kNoTime, CombatProjectileAimController::releaseTime, a_subject, a_animation, a_eventName, a_time, attacker, animation, time, unkNN: GUESS(low)
// GetCurrentCombatController, CombatActorLock, BGSActionData, ClipArray55ec90, BSFixedString: from skyrim/ai/combat/CombatCasterData_8b4520.h and the headers it includes, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatCasterData_8b4520.h"

// The shared table of names. Partial view: declared again because the merged headers with this class each have a text class
// of their own, which cannot meet the one of BGSActionData_55ec90.h.
class FixedStrings
{
public:
    FixedStrings();   // callee at 0x224be0
    ~FixedStrings();  // callee at 0x153a00

    // Returns the shared table, built on first use.
    static FixedStrings* GetSingleton()
    {
        static FixedStrings singleton;
        return &singleton;
    }

    std::uint8_t  unk000[0x448];  // 000
    BSFixedString arrowRelease;   // 448
    std::uint8_t  unk450[0x1A0];  // 450
};
static_assert(offsetof(FixedStrings, arrowRelease) == 0x448, "FixedStrings::arrowRelease offset");
static_assert(sizeof(FixedStrings) == 0x5F0, "FixedStrings size");

// An action of an actor in combat, looked at before it is carried out. Declared again because the merged
// CombatAnimation_8b4520 has only the constructor that takes the action itself, and an event name as plain characters.
class CombatAnimation_55d960 : public BGSActionData
{
public:
    // The number of an animation in the image's table of actions.
    enum class Index : std::int32_t
    {
        kUnk6 = 6
    };

    CombatAnimation_55d960(Actor* a_subject, Index a_animation);  // callee at 0x80df60

    bool Function80e1a0();                                                // callee at 0x80e1a0; guess: whether the action can be done
    // The merged CombatCasterData_8b4520.h takes the characters of the name instead; one of the two views is wrong.
    bool Function80e1d0(const BSFixedString& a_eventName, float& a_time);  // callee at 0x80e1d0; guess: finds the time of an event in the clips

    ClipArray55ec90 clips;  // 60
    std::uint32_t   state;  // 80
};
static_assert(offsetof(CombatAnimation_55d960, clips) == 0x60, "CombatAnimation_55d960::clips offset");
static_assert(offsetof(CombatAnimation_55d960, state) == 0x80, "CombatAnimation_55d960::state offset");

// Aims what an actor shoots. Partial view: declared again because the merged one of ActorMagicCaster.h comes with the
// CombatController of CombatController.h, which cannot meet the one of CombatActorRef.h, and the one of
// CombatProjectileAimController_80c230.h has only bytes where the time is.
class CombatProjectileAimController
{
public:
    // guess: the time of the release was looked up.
    static constexpr std::uint32_t kReleaseTimeRead = 0x100;

    // A time up to this counts as none.
    static constexpr float kNoTime = 0.0001f;

    std::uint8_t  unk00[0x3C];  // 00
    std::uint32_t flags;        // 3C
    std::uint8_t  unk40[0x58];  // 40
    float         releaseTime;  // 98
    float         unk9C;        // 9C
    float         aimVariance;  // A0
    std::uint8_t  unkA4[0x2C];  // A4
};
static_assert(offsetof(CombatProjectileAimController, flags) == 0x3C, "CombatProjectileAimController::flags offset");
static_assert(offsetof(CombatProjectileAimController, releaseTime) == 0x98, "CombatProjectileAimController::releaseTime offset");
static_assert(sizeof(CombatProjectileAimController) == 0xD0, "CombatProjectileAimController size");

// The context of the ranged attack behaviors. Declared again because CombatBehaviorContextRanged_55dba0.h comes with the
// aim controller of CombatProjectileAimController_80c230.h.
class CombatBehaviorContextRanged
{
public:
    void Function55d960();  // compared: 0x55d960

    CombatProjectileAimController* aimController;  // 00
};
static_assert(sizeof(CombatBehaviorContextRanged) == 0x08, "CombatBehaviorContextRanged size");
