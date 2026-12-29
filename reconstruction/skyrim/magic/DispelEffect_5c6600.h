// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DispelEffect, DispelAppropriateEffectsVisitor: EXE_RTTI; the visitor is a structure of an unnamed namespace there, and the compared function is slot 14 of the effect's virtual table
// ActiveEffect, EffectSetting, Effect, baseEffect, delivery, Delivery, kSelf, TESForm, TESObjectREFR, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AdjustForPerks, OnAdd, OnRemove, GetVisualsTarget, Update, EvaluateConditions, IsCausingHealthDamage, SetLocation, SaveGame, LoadGame, FinishLoadGame, Revert, Compare, HandleEvent, SwitchAttachedRoot, HandleQueuedStart, ShouldDispelOnDeath, GetAllowMultipleCastingSourceStacking, ClearTargetImpl, Start: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual functions up to the compared slot, in the order given there
// caster, sourceNode, spell, effect, target, formFlags, formID, a_caster, a_target, a_delta, a_forceUpdate, a_location, a_buf, a_otherEffect, a_eventName, a_root, a_attachRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem, NiNode, NiPoint3, BGSSaveFormBuffer, BGSLoadFormBuffer, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorRefPtr, dispelEffect, unk00, unk08, unk10, unk18, unk1A, unk1C, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, a_dispelEffect: GUESS(low)
// MagicTarget, ForEachActiveEffectVisitor, Accept, VisitEffects, ForEachResult: from skyrim_shared/magic/MagicTarget_5d2ed0.h, labelled there
// BSPointerHandle, NiPointer, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/magic/MagicTarget_5d2ed0.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSFixedString;
class MagicItem;
class NiNode;
class NiPoint3;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    std::uint16_t unk1A;      // 1A
    std::uint32_t unk1C;      // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// The way an effect reaches what it acts on.
enum class Delivery : std::uint32_t
{
    kSelf = 0
};

// The kind of an effect; only the way it is delivered is read here.
class EffectSetting
{
public:
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
    std::uint64_t unk50;     // 50
    std::uint64_t unk58;     // 58
    std::uint64_t unk60;     // 60
    std::uint64_t unk68;     // 68
    std::uint64_t unk70;     // 70
    std::uint64_t unk78;     // 78
    std::uint64_t unk80;     // 80
    std::uint64_t unk88;     // 88
    std::uint64_t unk90;     // 90
    std::uint64_t unk98;     // 98
    std::uint64_t unkA0;     // A0
    std::uint64_t unkA8;     // A8
    std::uint64_t unkB0;     // B0
    std::uint64_t unkB8;     // B8
    std::uint64_t unkC0;     // C0
    std::uint64_t unkC8;     // C8
    std::uint64_t unkD0;     // D0
    std::uint32_t unkD8;     // D8
    Delivery      delivery;  // DC
};
static_assert(offsetof(EffectSetting, delivery) == 0xDC, "EffectSetting::delivery offset");

// One effect of a magic item.
struct Effect
{
    std::uint64_t  unk00;       // 00
    std::uint64_t  unk08;       // 08
    EffectSetting* baseEffect;  // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

// An effect that is running on a target.
class ActiveEffect
{
public:
    virtual void           AdjustForPerks(Actor* a_caster, MagicTarget* a_target);    // 00
    virtual void           OnAdd(MagicTarget* a_target);                              // 01
    virtual void           OnRemove();                                                // 02
    virtual TESObjectREFR* GetVisualsTarget();                                        // 03
    virtual void           Update(float a_delta);                                     // 04
    virtual void           EvaluateConditions(float a_delta, bool a_forceUpdate);     // 05
    virtual bool           IsCausingHealthDamage();                                   // 06
    virtual void           SetLocation(const NiPoint3& a_location);                   // 07
    virtual void           SaveGame(BGSSaveFormBuffer* a_buf);                        // 08
    virtual void           LoadGame(BGSLoadFormBuffer* a_buf);                        // 09
    virtual void           FinishLoadGame(BGSLoadFormBuffer* a_buf);                  // 0A
    virtual void           Revert(BGSLoadFormBuffer* a_buf);                          // 0B
    virtual std::int32_t   Compare(ActiveEffect* a_otherEffect);                      // 0C
    virtual void           HandleEvent(const BSFixedString& a_eventName);             // 0D
    virtual void           SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 0E
    virtual void           HandleQueuedStart();                                       // 0F
    virtual bool           ShouldDispelOnDeath() const;                               // 10
    virtual bool           GetAllowMultipleCastingSourceStacking();                   // 11
    virtual void           ClearTargetImpl();                                         // 12
    virtual ~ActiveEffect();                                                          // 13
    virtual void           Start();                                                   // 14

    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    std::uint64_t unk20;       // 20
    std::uint64_t unk28;       // 28
    std::uint32_t unk30;       // 30
    ActorHandle   caster;      // 34
    NiNode*       sourceNode;  // 38
    MagicItem*    spell;       // 40
    Effect*       effect;      // 48
    MagicTarget*  target;      // 50
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(offsetof(ActiveEffect, effect) == 0x48, "ActiveEffect::effect offset");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");

class DispelEffect : public ActiveEffect
{
public:
    void Start() override;  // compared: 0x5c6600; 14
};

namespace
{
// Dispels the effects on a target that a dispel effect is strong enough for.
struct DispelAppropriateEffectsVisitor : public MagicTarget::ForEachActiveEffectVisitor
{
    DispelAppropriateEffectsVisitor(DispelEffect* a_dispelEffect, Actor* a_caster) : dispelEffect(a_dispelEffect), caster(a_caster) {}

    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // compared elsewhere: 0x5c66f0; 01

    DispelEffect* dispelEffect;  // 08
    Actor*        caster;        // 10
};
static_assert(sizeof(DispelAppropriateEffectsVisitor) == 0x18, "DispelAppropriateEffectsVisitor size");
}
