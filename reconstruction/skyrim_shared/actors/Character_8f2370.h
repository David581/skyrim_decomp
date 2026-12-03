// Source exposure: mixed (pinned image listing; CrashLogger PDB names; cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; the combat style layout follows the cited declaration.
// Character::GetCombatStyle, CombatAIFormulas::Interpolate: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCombatStyle, CombatStyleFlightData, flightData, hoverChance, diveBombChance, groundAttackChance, hoverTimeMult, groundAttackTimeMult, perchAttackChance, perchAttackTimeMult, flyingAttackChance: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character, Function8f2370, unk00: GUESS(low)
// g_const20a27e8, g_const20a2800: GUESS(low); float constants read by the function
// Function1d6e40: GUESS(low); the callee the result is passed on to
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatStyleFlightData  // CSFL
{
    float hoverChance;           // 00
    float diveBombChance;        // 04
    float groundAttackChance;    // 08
    float hoverTimeMult;         // 0C
    float groundAttackTimeMult;  // 10
    float perchAttackChance;     // 14
    float perchAttackTimeMult;   // 18
    float flyingAttackChance;    // 1C
};
static_assert(sizeof(CombatStyleFlightData) == 0x20, "CombatStyleFlightData size");

class TESCombatStyle
{
public:
    std::uint8_t          unk00[0x7C];  // 00, the form header and the earlier data blocks; not read here
    CombatStyleFlightData flightData;   // 7C
};
static_assert(offsetof(TESCombatStyle, flightData) == 0x7C, "TESCombatStyle::flightData offset");

struct CombatAIFormulas
{
    static float Interpolate(float a_value, float a_from, float a_to);  // compared: 0x8f1b70
};

extern const float g_const20a27e8;
extern const float g_const20a2800;

extern void Function1d6e40(float a_v0, float a_v1);  // compared: 0x1d6e40

class Character
{
public:
    TESCombatStyle* GetCombatStyle();  // compared: 0x6c8000

    void Function8f2370();
};
