// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReanimateEffect, ReanimateEffect::Update, ReanimateEffect::unk98, CommandEffect, CommandEffect::Update, CommandEffect::commandedActor, ActiveEffect, ActiveEffect::Update, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 04 and the members of RE/R/ReanimateEffect.h and RE/C/CommandEffect.h; the RTTI of the vftables holding 0x5da5b0 and 0x5c4970 agrees
// ActorState, ActorState::actorState1, ActorState::ActorState1, ActorState1::lifeState, ActorState::GetLifeState, ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kReanimate, MagicTarget, ActorValueOwner, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; base offsets are those RE/A/Actor.h gives for builds after 1.6.629
// TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the sizes are declared
// ActiveEffect::Slot01 to ActiveEffect::Slot03, ActiveEffect::unk08, ActorState1::unk00, ActorState1::unk25, ActorState::unk0C, TESForm::unk08, TESObjectREFR::unk30, MagicTarget::unk08: STANDIN GUESS(low)
// ActorRefPtr: STANDIN GUESS(low); a local name for the shared smart pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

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

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kReanimate = 4
};

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t    unk00 : 21;     // 0:00
        ACTOR_LIFE_STATE lifeState : 4;  // 0:21
        std::uint32_t    unk25 : 7;      // 0:25
    };
    static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

    virtual ~ActorState();  // 00

    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }

    ActorState1   actorState1;  // 08
    std::uint32_t unk0C;        // 0C
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class ActiveEffect
{
public:
    virtual ~ActiveEffect();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Update(float a_delta);  // 04

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class CommandEffect : public ActiveEffect
{
public:
    void Update(float a_delta) override;  // 04, compared callee: 0x5c4970

    ActorHandle commandedActor;  // 90
};

class ReanimateEffect : public CommandEffect
{
public:
    void Update(float a_delta) override;  // 04

    bool unk98;  // 98
};
static_assert(offsetof(ReanimateEffect, unk98) == 0x98, "ReanimateEffect::unk98 offset");
