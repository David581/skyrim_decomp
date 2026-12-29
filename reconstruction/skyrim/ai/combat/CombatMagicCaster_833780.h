// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: CombatMagicCaster::CheckTargetValid from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_4_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_4_f4.cpp:667
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CombatMagicCaster::CheckTargetValid, CombatInventoryItemMagic, minRange, maxRange, tacticalDuration, power, currentAV, CombatInventoryItemMagic::effect: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatMagicCaster: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, only what this function uses
// Effect, Effect::GetMagnitude, Effect::magnitude, area, duration, Effect::baseEffect, EffectSetting, MagicItem, CombatInventoryItemMagic::GetMagic: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetMagic is slot 16; magnitude, area and duration are the members of EffectItem there
// EffectSetting::CheckConditions, ActiveEffectFactory::CheckTargetArgs, ActiveEffectFactory::CheckTargetOverride: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_checkTarget: GUESS(low)
// ActiveEffectFactory: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view, only what this function uses
// magicItem, status: GUESS(low); the values the caller stores in the argument block; status is the field the merged unit unmapped/support/FreeFunction_5d3e30.h reads, the two are spell and failReason in powerof3/CommonLibSSE
// target, caster, magnitude, effectSetting: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the members of CheckTargetArgs at 00, 08, 10 and 18
// CombatInventoryItemMagic::Slot0C..Slot15, unk44, unk0C, unk28, a_controller, a_item: GUESS(low)
// a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatActorRef, CombatActorLock, CombatController, Actor: from the shared header CombatActorRef.h, labelled there
#pragma once

#include "CombatActorRef.h"
#include "CombatInventoryItem.h"

class MagicItem;

class EffectSetting
{
public:
    bool CheckConditions(Actor* a_target, Actor* a_caster);  // callee at 0x14b890, declared only
};

class Effect
{
public:
    float GetMagnitude() const;  // callee at 0x1488a0, declared only

    float          magnitude;   // 00
    std::uint32_t  area;        // 04
    std::uint32_t  duration;    // 08
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

class ActiveEffectFactory
{
public:
    // What a target check looks at, and the status it reports.
    struct CheckTargetArgs
    {
        CheckTargetArgs(MagicTarget* a_target, Actor* a_caster, float a_magnitude, EffectSetting* a_setting, MagicItem* a_item)
            : target(a_target), caster(a_caster), magnitude(a_magnitude), effectSetting(a_setting), magicItem(a_item), status(0)
        {}

        MagicTarget*   target;         // 00
        Actor*         caster;         // 08
        float          magnitude;      // 10
        EffectSetting* effectSetting;  // 18
        MagicItem*     magicItem;      // 20
        std::uint32_t  unk28;          // 28
        std::uint32_t  status;         // 2C
    };
    static_assert(offsetof(CheckTargetArgs, status) == 0x2C, "CheckTargetArgs::status offset");

    static bool CheckTargetOverride(const Effect* a_effect, CheckTargetArgs& a_checkTarget);  // callee at 0x5d3e30, declared only
};

class CombatInventoryItemMagic : public CombatInventoryItem
{
public:
    virtual void       Slot0C();    // 0C
    virtual void       Slot0D();    // 0D
    virtual void       Slot0E();    // 0E
    virtual void       Slot0F();    // 0F
    virtual void       Slot10();    // 10
    virtual void       Slot11();    // 11
    virtual void       Slot12();    // 12
    virtual void       Slot13();    // 13
    virtual void       Slot14();    // 14
    virtual void       Slot15();    // 15
    virtual MagicItem* GetMagic();  // 16

    float         minRange;          // 30
    float         maxRange;          // 34
    float         tacticalDuration;  // 38
    float         power;             // 3C
    float         currentAV;         // 40
    std::uint32_t unk44;             // 44
    Effect*       effect;            // 48
};
static_assert(offsetof(CombatInventoryItemMagic, effect) == 0x48, "CombatInventoryItemMagic::effect offset");

class CombatMagicCaster
{
public:
    static bool CheckTargetValid(CombatController* a_controller, Actor* a_target, CombatInventoryItemMagic* a_item);
};
