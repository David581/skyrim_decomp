// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ParalysisEffect, ParalysisEffect::Finish, ActiveEffect, ValueModifierEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ParalysisEffect::Finish: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, MagicTarget, ActorProcess, TESObjectREFR, NiPoint3, BGSSaveFormBuffer, BGSLoadFormBuffer, BSFixedString, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// target, unk240, GetTargetActor, GetActorProcess: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;
class NiPoint3;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class BSFixedString;
class NiNode;

enum class ActorValue : std::int32_t;

class ActorProcess
{
public:
    std::uint8_t pad00[0x240];  // 000
    void* unk240;               // 240
};
static_assert(offsetof(ActorProcess, unk240) == 0x240, "ActorProcess::unk240 offset");

class Actor
{
public:
    ActorProcess* GetActorProcess();  // external
};

class MagicTarget
{
public:
    Actor* GetTargetActor();  // external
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

    std::uint8_t pad08[0x48];  // 08
    MagicTarget* target;       // 50
    std::uint8_t pad58[0x38];  // 58
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
    virtual void OnAdd(MagicTarget* a_target) override;  // 01
    virtual void Update(float a_delta) override;  // 04
    virtual bool IsCausingHealthDamage() override;  // 06
    virtual bool GetAllowMultipleCastingSourceStacking() override;  // 11
    virtual void ClearTargetImpl() override;  // 12
    virtual ~ValueModifierEffect() override;  // 13
    virtual void Start() override;  // 14
    virtual void Finish() override;  // 15
    virtual bool CheckCustomSkillUseConditions() const override;  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const override;  // 18
    virtual void SetActorValue(ActorValue a_actorValue);  // 19
    virtual bool ShouldModifyOnStart();  // 1A
    virtual void ModifyOnStart();  // 1B
    virtual bool ShouldModifyOnUpdate() const;  // 1C
    virtual void ModifyOnUpdate(float a_delta);  // 1D
    virtual bool ShouldModifyOnFinish() const;  // 1E
    virtual void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value);  // 1F
    virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue);  // 20

    std::uint8_t unknown90[0x08];  // 90
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

class ParalysisEffect : public ValueModifierEffect
{
public:
    virtual void Update(float a_delta) override;  // 04
    virtual ~ParalysisEffect() override;  // 13
    virtual void Start() override;  // 14
    virtual void Finish() override;  // compared: 0x5d9d40  // slot 15
};
static_assert(sizeof(ParalysisEffect) == 0x98, "ParalysisEffect size");
