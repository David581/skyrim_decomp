// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StaggerEffect, StaggerEffect::Start, ActiveEffect, ActiveEffect::Start, ActiveEffect::caster, ActiveEffect::target, ActiveEffect::GetMagnitude, MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Start is slot 14 of RE/A/ActiveEffect.h, caster at 0x34 and target at 0x50; GetMagnitude as in the merged unit skyrim/magic/AbsorbEffect_5b9e70.h
// Actor::GetStagger: CRASHLOGGER_PDB(59818@2026.10.24); declared static here because the caster may be absent
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged unit skyrim_shared/magic/MagicTarget_5d26e0.h uses the same name
// ActiveEffect::Slot00 to ActiveEffect::Slot13, ActiveEffect::unk08, ActiveEffect::unk38, Actor::Function69fc00, a_aggressor, a_target, a_unk, a_magnitude, a_stagger: GUESS(low)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the size is declared
// TESForm::unk08: GUESS(low)
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// ActorRefPtr, RefPtr17ebe0, RefPtr: STANDIN GUESS(low); local names for the shared smart pointer
// BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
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
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class Actor : public TESObjectREFR
{
public:
    static float GetStagger(Actor* a_aggressor, Actor* a_target, const void* a_unk, float a_magnitude);  // compared callee: 0x7f0690
    void         Function69fc00(float a_stagger, const void* a_unk);                                     // compared callee: 0x69fc00
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class MagicTarget
{
public:
    Actor* GetOwnerActor();  // compared callee: 0x5d26e0
};

class ActiveEffect
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Start();  // 14

    float GetMagnitude() const;  // compared callee: 0x5bb0a0

    std::uint8_t unk08[0x2C];  // 08
    ActorHandle  caster;       // 34
    std::uint8_t unk38[0x18];  // 38
    MagicTarget* target;       // 50
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");

class StaggerEffect : public ActiveEffect
{
public:
    void Start() override;  // 14
};
