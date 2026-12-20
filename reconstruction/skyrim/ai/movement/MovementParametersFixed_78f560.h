// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementParametersFixed: EXE_RTTI; slots 1 to 5 checked against its vftable
// MovementParametersFixed::Function78f560, MovementParametersFixed::Function78f5f0, MovementParametersFixed::Function78f680, MovementParametersFixed::Function78f7a0, MovementParametersFixed::Function78f710, MovementParametersFixed::unk08, MovementParametersFixed::speed10, MovementParametersFixed::speed14, MovementParametersFixed::speed18, MovementParametersFixed::speed1C, MovementParametersFixed::speed20, MovementParametersFixed::actorHandle, MovementParametersFixed::kNoActorScale: GUESS(low); five fixed values, each passed through the actor's movement state when the actor still exists
// ActorState::Function11d6a50, ActorState::Function11d6ac0, ActorState::Function11d6b30, ActorState::Function11d6c10: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState::Function11d6dd0: GUESS(low); CrashLogger gives it no class; it is called on the same ActorState base as its neighbours
// TESForm, TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases' sizes are declared; base offsets are those CommonLibSSE-NG gives for builds after 1.6.629
// TESForm::unk08, TESObjectREFR::unk30, MagicTarget::unk08, ActorState::unk08: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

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

class ActorState
{
public:
    virtual ~ActorState();  // 00

    float Function11d6a50(float a_value);  // compared callee: 0x11d6a50
    float Function11d6ac0(float a_value);  // compared callee: 0x11d6ac0
    float Function11d6b30(float a_value);  // compared callee: 0x11d6b30
    float Function11d6c10(float a_value);  // compared callee: 0x11d6c10
    float Function11d6dd0(float a_value);  // compared callee: 0x11d6dd0

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class MovementParametersFixed
{
public:
    // The value each getter returns when the actor is gone.
    static constexpr float kNoActorScale = 1.0f;

    virtual ~MovementParametersFixed();  // 00
    virtual float Function78f560();      // 01
    virtual float Function78f5f0();      // 02
    virtual float Function78f680();      // 03
    virtual float Function78f7a0();      // 04
    virtual float Function78f710();      // 05

    std::uint8_t unk08[0x8];    // 08
    float        speed10;       // 10
    float        speed14;       // 14
    float        speed18;       // 18
    float        speed1C;       // 1C
    float        speed20;       // 20
    ActorHandle  actorHandle;   // 24
};
static_assert(offsetof(MovementParametersFixed, speed10) == 0x10, "MovementParametersFixed::speed10 offset");
static_assert(offsetof(MovementParametersFixed, actorHandle) == 0x24, "MovementParametersFixed::actorHandle offset");
