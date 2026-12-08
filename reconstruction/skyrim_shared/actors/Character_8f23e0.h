// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Setting, SettingT, GameSettingCollection: EXE_RTTI
// Character::GetCombatStyle, CombatAIFormulas::Interpolate: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCombatStyle, CombatStyleFlightData, flightData, hoverChance, diveBombChance, groundAttackChance, hoverTimeMult, groundAttackTimeMult, perchAttackChance, perchAttackTimeMult, flyingAttackChance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fCombatGroundAttackTimeMin, fCombatGroundAttackTimeMax: OBSERVED; the setting names the image stores with these objects
// Function8f23e0, RandomFloatInRange, GetFloatValue, floatValue, settingName, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatStyleFlightData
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
static_assert(sizeof(CombatStyleFlightData) == 0x20, "flight data block size");

class TESCombatStyle
{
public:
    std::uint8_t          unk00[0x7C];
    CombatStyleFlightData flightData;  // 7C
};
static_assert(offsetof(TESCombatStyle, flightData) == 0x7C, "TESCombatStyle::flightData offset");

struct CombatAIFormulas
{
    static float Interpolate(float a_value, float a_from, float a_to);
};

// A game setting: a virtual table, the value and the setting's name.
class Setting
{
public:
    virtual ~Setting();

    float GetFloatValue() const { return floatValue; }

    float       floatValue;   // 08
    const char* settingName;  // 10
};

class GameSettingCollection;

template <class T>
class SettingT : public Setting
{
};

extern SettingT<GameSettingCollection> fCombatGroundAttackTimeMin;
extern SettingT<GameSettingCollection> fCombatGroundAttackTimeMax;

// A random value between the two bounds.
float RandomFloatInRange(float a_min, float a_max);

class Character
{
public:
    TESCombatStyle* GetCombatStyle();

    // A random ground attack time between the minimum setting and the combat style's scaled maximum.
    float Function8f23e0();
};
