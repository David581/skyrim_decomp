// Source exposure: mixed (a sibling helper body, see Adapted bodies; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing, except the helper named under Adapted bodies
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SummonCreatureEffect_5e2ee0: EXE_RTTI; the class is SummonCreatureEffect
// ActiveEffect, ActiveEffect::ActiveEffect, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, Actor, BGSLoadFormBuffer, BGSSaveFormBuffer, BSFixedString, MagicTarget, NiNode, TESObjectREFR, MagicCaster, MagicItem, Effect, commandedActor, summonPlacementEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// caster, sourceNode, spell, effect, target, source, hitEffects, displacementSpell, elapsedSeconds, duration, magnitude, flags, conditionStatus, usUniqueID, castingSource, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the caster is a handle and the source node and the hit effects have smart types there
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); treated as adapted body
// NiPoint3::ZERO, position, rotation, ActorHandle, unk08, unk10, unk18, unk20, unk28, unk2C, unk30, unkB8, unkB9, unkBA: GUESS(low)
// a_target, a_delta, a_forceUpdate, a_location, a_buf, a_otherEffect, a_eventName, a_root, a_attachRoot, a_mult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: NiPoint3::operator=, treated as adapted: the origin check finds the same three assignments in momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSFixedString;
class Effect;
class MagicCaster;
class MagicItem;
class MagicTarget;
class NiNode;
class SummonPlacementEffect;
class TESBoundObject;
class TESObjectREFR;

struct NiPoint3
{
    static const NiPoint3 ZERO;  // 0x331c458

    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Names an actor without keeping it alive.
struct ActorHandle
{
    ActorHandle() : value(0) {}

    std::uint32_t value;  // 00
};

class ActiveEffect
{
public:
    ActiveEffect(MagicCaster* a_caster, MagicItem* a_spell, Effect* a_effect);  // callee at 0x5baa30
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

    std::uint64_t   unk08;              // 08
    std::uint64_t   unk10;              // 10
    std::uint64_t   unk18;              // 18
    std::uint64_t   unk20;              // 20
    std::uint32_t   unk28;              // 28
    std::uint32_t   unk2C;              // 2C
    std::uint32_t   unk30;              // 30
    std::uint32_t   caster;             // 34
    NiNode*         sourceNode;         // 38
    MagicItem*      spell;              // 40
    Effect*         effect;             // 48
    MagicTarget*    target;             // 50
    TESBoundObject* source;             // 58
    void*           hitEffects;         // 60
    MagicItem*      displacementSpell;  // 68
    float           elapsedSeconds;     // 70
    float           duration;           // 74
    float           magnitude;          // 78
    std::uint32_t   flags;              // 7C
    std::uint32_t   conditionStatus;    // 80
    std::uint16_t   usUniqueID;         // 84
    std::uint32_t   castingSource;      // 88
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

// The merged SummonCreatureEffect views declare no constructor.
class SummonCreatureEffect_5e2ee0 : public ActiveEffect
{
public:
    SummonCreatureEffect_5e2ee0(MagicCaster* a_caster, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5e2ee0
    ~SummonCreatureEffect_5e2ee0() override;

    NiPoint3               position;               // 90
    NiPoint3               rotation;               // 9C
    ActorHandle            commandedActor;         // A8
    SummonPlacementEffect* summonPlacementEffect;  // B0
    bool                   unkB8;                  // B8
    bool                   unkB9;                  // B9
    bool                   unkBA;                  // BA
};
static_assert(offsetof(SummonCreatureEffect_5e2ee0, summonPlacementEffect) == 0xB0, "SummonCreatureEffect::summonPlacementEffect offset");
static_assert(sizeof(SummonCreatureEffect_5e2ee0) == 0xC0, "SummonCreatureEffect size");
