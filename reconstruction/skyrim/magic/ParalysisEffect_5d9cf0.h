// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ParalysisEffect, ParalysisEffect::Update, ActiveEffect, ValueModifierEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ParalysisEffect::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, MagicTarget, GetTargetStatsOwner, Dispel, target, IsDead: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

using ActorValue = std::int32_t;

class MagicTarget;
class TESObjectREFR;
class NiPoint3;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class BSFixedString;
class NiNode;

class Actor
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual bool IsDead(bool flag);  // 99 (offset 4C8)
};

class MagicTarget
{
public:
    Actor* GetTargetStatsOwner();  // external
};

class ActiveEffect
{
public:
    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);  // 00
    virtual void OnAdd(MagicTarget* a_target);  // 01
    virtual void OnRemove();  // 02
    virtual TESObjectREFR* GetVisualsTarget();  // 03
    virtual void Update(float a_delta);  // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);  // 05
    virtual bool IsCausingHealthDamage();  // 06
    virtual void SetLocation(const NiPoint3& a_location);  // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 0B
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);  // 0C
    virtual void HandleEvent(const BSFixedString& a_eventName);  // 0D
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 0E
    virtual void HandleQueuedStart();  // 0F
    virtual bool ShouldDispelOnDeath() const;  // 10
    virtual bool GetAllowMultipleCastingSourceStacking();  // 11
    virtual void ClearTargetImpl();  // 12
    virtual ~ActiveEffect();  // 13
    virtual void Start();  // 14
    virtual void Finish();  // 15
    virtual bool CanFinish();  // 16
    virtual bool CheckCustomSkillUseConditions() const;  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18

    void Dispel(bool a_force);  // external

    std::uint8_t unknown08[0x48];  // 08
    MagicTarget* target;           // 50
    std::uint8_t unknown58[0x38];  // 58
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
    virtual void OnAdd(MagicTarget* a_target);  // 01
    virtual void Update(float a_delta);  // 04
    virtual bool IsCausingHealthDamage();  // 06
    virtual bool GetAllowMultipleCastingSourceStacking();  // 11
    virtual void ClearTargetImpl();  // 12
    virtual ~ValueModifierEffect();  // 13
    virtual void Start();  // 14
    virtual void Finish();  // 15
    virtual bool CheckCustomSkillUseConditions() const;  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18
    virtual void SetActorValue(ActorValue a_actorValue);  // 19
    virtual bool ShouldModifyOnStart();  // 1A
    virtual void ModifyOnStart();  // 1B
    virtual bool ShouldModifyOnUpdate() const;  // 1C
    virtual void ModifyOnUpdate(float a_delta);  // 1D
    virtual bool ShouldModifyOnFinish() const;  // 1E
    virtual void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value);  // 1F
    virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue);  // 20
    std::uint8_t unknown90[0x8];  // 90
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

class ParalysisEffect : public ValueModifierEffect
{
public:
    virtual void Update(float a_delta);  // compared: 0x5d9cf0  // slot 04
    virtual ~ParalysisEffect();  // 13
    virtual void Start();  // 14
    virtual void Finish();  // 15
};
static_assert(sizeof(ParalysisEffect) == 0x98, "ParalysisEffect size");
