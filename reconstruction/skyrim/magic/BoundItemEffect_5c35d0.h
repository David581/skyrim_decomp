// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BoundItemEffect, BSTEventSink, ActorInventoryEvent: EXE_RTTI
// BoundItemEffect::ProcessEvent, BSEventNotifyControl, BSTEventSource, ActiveEffect, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, MagicTarget, MagicItem, Actor, TESObjectREFR, NiPoint3, BGSSaveFormBuffer, BGSLoadFormBuffer, BSFixedString, NiNode, caster, spell, target, castingSource, a_event, a_eventSource, a_arg2, a_caster, a_target, a_delta, a_forceUpdate, a_location, a_buf, a_otherEffect, a_eventName, a_root, a_attachRoot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::sub_140552840: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk04, unk08, unk38, unk48, unk58, unk8C, a_arg1, a_arg3, a_arg4, a_arg5: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSFixedString;
class MagicItem;
class NiNode;
class NiPoint3;
class TESObjectREFR;

enum class BSEventNotifyControl : std::int32_t
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}                                                                                  // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// Partial view of the inventory event delivered to equipped-item effects.
struct ActorInventoryEvent
{
    std::uint32_t unk00;  // 00
    std::uint8_t  unk04;  // 04
};
static_assert(offsetof(ActorInventoryEvent, unk04) == 0x04, "ActorInventoryEvent::unk04 offset");

class MagicTarget
{
public:
    void sub_140552840(MagicItem* a_arg1, const std::uint32_t& a_arg2, void* a_arg3, void* a_arg4, std::uint32_t a_arg5);  // external: 0x5d0e30
};

class ActiveEffect
{
public:
    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);      // 00
    virtual void OnAdd(MagicTarget* a_target);                                // 01
    virtual void OnRemove();                                                  // 02
    virtual TESObjectREFR* GetVisualsTarget();                                // 03
    virtual void Update(float a_delta);                                       // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);       // 05
    virtual bool IsCausingHealthDamage();                                     // 06
    virtual void SetLocation(const NiPoint3& a_location);                     // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                          // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                          // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);                    // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);                            // 0B
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);                // 0C
    virtual void HandleEvent(const BSFixedString& a_eventName);               // 0D
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);    // 0E
    virtual void HandleQueuedStart();                                         // 0F
    virtual bool ShouldDispelOnDeath() const;                                 // 10
    virtual bool GetAllowMultipleCastingSourceStacking();                     // 11
    virtual void ClearTargetImpl();                                           // 12
    virtual ~ActiveEffect();                                                  // 13

    std::uint8_t  unk08[0x2C];    // 08
    std::uint32_t caster;         // 34
    std::uint8_t  unk38[0x08];    // 38
    MagicItem*    spell;          // 40
    std::uint8_t  unk48[0x08];    // 48
    MagicTarget*  target;         // 50
    std::uint8_t  unk58[0x30];    // 58
    std::uint32_t castingSource;  // 88
    std::uint32_t unk8C;          // 8C
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(offsetof(ActiveEffect, castingSource) == 0x88, "ActiveEffect::castingSource offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class BoundItemEffect : public ActiveEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const ActorInventoryEvent* a_event, BSTEventSource<ActorInventoryEvent>* a_eventSource) override;  // 01 compared: 0x5c35d0
};
