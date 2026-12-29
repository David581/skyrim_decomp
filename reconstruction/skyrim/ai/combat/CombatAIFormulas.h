// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAIFormulas, CombatAIFormulas::CalcAdvanceRanges, CombatAIFormulas::CalcMeleeAttackChance, CombatAIFormulas::CalcEffectiveDistance, CombatUtilities: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatAIFormulas::CalcOffensiveMult, CombatAIFormulas::CalcDefensiveMult, CombatAIFormulas::Interpolate, CombatAIFormulas::MapRangeClamped, CombatUtilities::IsTargetIncapacitated, CombatUtilities::CalculateAnticipatedLocation, CombatUtilities::CalculateDistanceSquared: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// CombatAIFormulas::Function8f1ef0, CombatUtilities::GetDistance86b240, CombatUtilities::Function868e80, Actor::unk000, Actor::unk060, Actor::unk0D0: GUESS(low)
// Actor, Actor::actorState1, Actor::actorState2, Actor::combatController, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::position: GUESS(low)
// Actor::GetCombatStyle, CombatController, CombatController::state, CombatController::inventory, CombatInventory, CombatState: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCombatStyle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatState::lastAttackTimeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatState::unk00, CombatState::unk28, CombatInventory::unk000, TESCombatStyle::unk00, TESCombatStyle::unk48, TESCombatStyle::unk4C, TESCombatStyle::unk50, TESCombatStyle::unk68: GUESS(low)
// CombatController::combatGroup, CombatInventory::unk1A0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AITimeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
// Min, Max: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AITimeStamp::time, AITimeStamp::GetAge: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// gFloat324430c: GUESS(low); the combat clock
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141230000_e_f2.cpp:368
// Adapted helpers: Min, Max, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141230000_e_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332
// Resembles the last five sibling sources above, for Min, Max (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them)
#pragma once

#include <cstddef>
#include <cstdint>

extern float gFloat324430c;

template <class T>
inline T Min(T a_first, T a_second)
{
    return a_first < a_second ? a_first : a_second;
}

template <class T>
inline T Max(T a_first, T a_second)
{
    return a_first > a_second ? a_first : a_second;
}

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A moment on the combat clock.
struct AITimeStamp
{
    float GetAge() const { return gFloat324430c - time; }

    float time;  // 00
};

class CombatState
{
public:
    std::uint8_t unk00[0x24];          // 00
    AITimeStamp  lastAttackTimeStamp;  // 24
    AITimeStamp  unk28;                // 28
};
static_assert(offsetof(CombatState, unk28) == 0x28, "CombatState::unk28 offset");

class CombatInventory
{
public:
    std::uint8_t unk000[0x1A0];  // 000
    float        unk1A0;         // 1A0
};

class CombatController
{
public:
    void*            combatGroup;  // 00
    CombatState*     state;        // 08
    CombatInventory* inventory;    // 10
};

class TESCombatStyle
{
public:
    std::uint8_t unk00[0x48];  // 00
    float        unk48;        // 48
    float        unk4C;        // 4C
    std::uint8_t unk50[0x18];  // 50
    float        unk68;        // 68
};
static_assert(offsetof(TESCombatStyle, unk68) == 0x68, "TESCombatStyle::unk68 offset");

class Actor
{
public:
    TESCombatStyle* GetCombatStyle() const;  // callee at 0x6c8000, declared only
    float           GetBoundRadius() const;  // callee at 0x685900, declared only
    bool            Function6a4f80() const;  // callee at 0x6a4f80, declared only

    std::uint8_t      unk000[0x54];      // 000
    NiPoint3          position;          // 054
    std::uint8_t      unk060[0x68];      // 060
    std::uint32_t     actorState1;       // 0C8
    std::uint32_t     actorState2;       // 0CC
    std::uint8_t      unk0D0[0x90];      // 0D0
    CombatController* combatController;  // 160
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");

class CombatUtilities
{
public:
    static bool  IsTargetIncapacitated(const Actor* a_target);                                            // callee at 0x86aa30, declared only
    static float GetDistance86b240(const Actor* a_target, const Actor* a_actor);                          // callee at 0x86b240, declared only
    static bool  Function868e80(const Actor* a_actor);                                                    // callee at 0x868e80, declared only
    static void  CalculateAnticipatedLocation(const Actor* a_actor, float a_time, NiPoint3& a_position);  // callee at 0x869020, declared only
    static float CalculateDistanceSquared(const Actor* a_actor, const Actor* a_target);                   // callee at 0x86a730, declared only
};

class CombatAIFormulas
{
public:
    static void  CalcAdvanceRanges(const Actor* a_actor, const Actor* a_target, float& a_minimum, float& a_maximum);      // at 0x8f1c90, declared only
    static float Function8f1ef0(const Actor* a_actor, const Actor* a_target);                                            // at 0x8f1ef0, declared only
    static float CalcMeleeAttackChance(const Actor* a_actor, const Actor* a_target);                                      // compared: 0x8f2720
    static void  CalcEffectiveDistance(const Actor* a_actor, const Actor* a_target, float& a_minimum, float& a_maximum);  // at 0x8f2e50, declared only

    static float CalcOffensiveMult(const Actor* a_actor);                                                  // callee at 0x8f1ad0, declared only
    static float CalcDefensiveMult(const Actor* a_actor);                                                  // callee at 0x8f1b50, declared only
    static float Interpolate(float a_value, float a_minimum, float a_maximum);                             // callee at 0x8f1b70, declared only
    static float MapRangeClamped(float a_value, float a_low, float a_high, float a_from, float a_to);      // callee at 0x8f1b90, declared only
    static float Interpolate(float a_value, float a_minimum, float a_middle, float a_maximum);             // callee at 0x8f1bd0, declared only
};
