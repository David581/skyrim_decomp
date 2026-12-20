// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::ForEachActiveEffectVisitor, ForEachActiveEffectVisitor::Accept, MagicTarget::VisitEffects, BSContainer::ForEachResult, ActiveEffect, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess at 0xF8 and MagicTarget at 0xA0 as RE/A/Actor.h gives them after 1.6.629; the merged unit skyrim_shared/magic/MagicTarget_5d2ed0.h uses the same visitor names
// CheckSummonedActorEffect: EXE_RTTI; the vftable the compared code stores names it. The image's RTTI places it in an anonymous namespace; it is declared at file scope here because a reconstruction cannot reproduce that namespace's mangled hash, and the vftable it stores binds by the class name
// CheckSummonedActorEffect::found, CheckSummonedActorEffect::actor, CheckSummonedActorEffect::flag, Actor::Function6d8d00, AIProcess::Function726eb0, a_actor, a_flag, a_handle, a_visitor, g_invalidHandle219e55c: GUESS(low); 0x726eb0 is declared with an ActorHandle as in the merged unit skyrim_shared/actors/Actor_6d8710.h, and the global name is the one the merged unit skyrim_shared/actors/HandleOwner66c100_66c100.h uses
// TESForm, TESObjectREFR, ObjectRefHandle, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESObjectREFR::unk30, MagicTarget::unk08, Actor::unkB8: GUESS(low)
// ActorRefPtr: STANDIN GUESS(low); a local name for the shared smart pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class ActiveEffect;

namespace BSContainer
{
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

class MagicTarget
{
public:
    class ForEachActiveEffectVisitor
    {
    public:
        // Destroys the visitor.
        virtual ~ForEachActiveEffectVisitor() {}  // 00

        virtual BSContainer::ForEachResult Accept(ActiveEffect* a_effect) = 0;  // 01
    };

    virtual ~MagicTarget();  // 00

    void VisitEffects(ForEachActiveEffectVisitor& a_visitor);  // compared callee: 0x5d2ed0

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class Actor;
using ActorHandle = BSPointerHandle<Actor>;

class AIProcess
{
public:
    ActorHandle& Function726eb0(ActorHandle& a_handle) const;  // compared callee: 0x726eb0
};

extern const std::uint32_t g_invalidHandle219e55c;

class Actor : public TESObjectREFR, public MagicTarget
{
public:
    ActiveEffect* Function6d8d00(bool a_flag);

    std::uint8_t unkB8[0x40];      // B8
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

struct CheckSummonedActorEffect : public MagicTarget::ForEachActiveEffectVisitor
{
    // Starts with nothing found for the actor.
    CheckSummonedActorEffect(Actor* a_actor, bool a_flag) :
        found(nullptr), actor(a_actor), flag(a_flag)
    {}

    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // 01

    ActiveEffect* found;  // 08
    Actor*        actor;  // 10
    bool          flag;   // 18
};
