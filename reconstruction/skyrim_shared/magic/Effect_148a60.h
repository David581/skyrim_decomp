// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; the included merged header, labelled there).
// Code origin: original reconstruction; listing and CrashLogger PDB types
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect::GetCost, ActorValueOwner::GetClampedActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectItem, effectItem, magnitude, area, duration, baseEffect, cost, conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, ActorValueOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this function uses is declared
// Actor::actorValueOwner, ActorValueOwner::Function421dc0, kFirstSkill, kLastSkill, unk00, unk0C, unk1C, a_owner, a_cost, a_level, a_caster: GUESS(low)
// EffectSetting, ActorValue, TESCondition: from skyrim_shared/magic/EffectSetting_149d30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "EffectSetting_149d30.h"

// The skills are the actor values from one-handed to enchanting.
constexpr ActorValue kFirstSkill = static_cast<ActorValue>(6);
constexpr ActorValue kLastSkill = static_cast<ActorValue>(23);

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00

    float GetClampedActorValue(ActorValue a_akValue);  // callee at 0x447180

    // Scales a cost by the owner's level in a skill.
    static float Function421dc0(const ActorValueOwner* a_owner, float a_cost, int a_level);  // callee at 0x421dc0
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

class Actor
{
public:
    std::uint64_t   unk00[23];        // 00
    ActorValueOwner actorValueOwner;  // B8
};
static_assert(offsetof(Actor, actorValueOwner) == 0xB8, "Actor::actorValueOwner offset");

// One effect of a spell, a potion or an enchantment.
class Effect
{
public:
    struct EffectItem
    {
        float         magnitude;  // 00
        std::uint32_t area;       // 04
        std::uint32_t duration;   // 08
    };

    float GetCost(Actor* a_caster) const;  // compared: 0x148a60

    EffectItem     effectItem;  // 00
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
    float          cost;        // 18
    std::uint32_t  unk1C;       // 1C
    TESCondition   conditions;  // 20
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");
static_assert(offsetof(Effect, cost) == 0x18, "Effect::cost offset");
static_assert(sizeof(Effect) == 0x28, "Effect size");
