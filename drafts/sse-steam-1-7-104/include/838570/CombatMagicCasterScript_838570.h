// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterScript, CombatMagicCaster, CombatObject, CombatInventoryItemMagic, CombatController, CombatBlackboard, EffectSetting: EXE_RTTI
// CombatMagicCasterScript::NotifyStopCast, inventoryItem, effect, blackboard, Effect, baseEffect, EffectSettingData, data, aiDelayTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimer, aiTimer, timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatBlackboard::Function84a5b0, CombatBlackboardKey3254a60, g_castDelayKey3254a60, g_aiClock324430c, unk00, unk08, unk10, unk18, a_owner, a_key, a_delay, a_caster: GUESS(low)
#pragma once

#include <cstdint>

struct AITimer
{
    float aiTimer;
    float timer;
};

struct EffectSettingData
{
    std::uint8_t unk00[0xE8];
    // E8
    float        aiDelayTimer;
};

class EffectSetting
{
public:
    std::uint8_t      unk00[0x68];
    // 68
    EffectSettingData data;
};

struct Effect
{
    std::uint8_t   unk00[0x10];
    // 10
    EffectSetting* baseEffect;
};

class CombatInventoryItemMagic
{
public:
    std::uint8_t unk00[0x48];
    // 48
    Effect*      effect;
};

class CombatController;

struct CombatBlackboardKey3254a60;

extern CombatBlackboardKey3254a60 g_castDelayKey3254a60;
extern float g_aiClock324430c;

class CombatBlackboard
{
public:
    void Function84a5b0(const CombatBlackboardKey3254a60& a_key, const AITimer& a_delay, CombatController* a_owner);
};

class CombatController
{
public:
    std::uint8_t      unk00[0x18];
    // 18
    CombatBlackboard* blackboard;
};

class CombatObject
{
public:
    virtual ~CombatObject();

    std::uint64_t unk08;
};

class CombatMagicCaster : public CombatObject
{
public:
    // 10
    CombatInventoryItemMagic* inventoryItem;
    std::uint64_t             unk18;
};

class CombatMagicCasterScript : public CombatMagicCaster
{
public:
    // Records on the blackboard when the effect may be cast again.
    void NotifyStopCast(CombatController* a_caster);  // compared: 0x838570
};
