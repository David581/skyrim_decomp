// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueModifierEffect, ValueModifierEffect::ShouldModifyOnFinish, ValueModifierEffect::ModifyOnFinish, ActiveEffect, ActiveEffect::Finish, ActiveEffect::caster, ActiveEffect::target, ActiveEffect::GetMagnitude, a_caster, a_target, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 15 of RE/A/ActiveEffect.h, slots 1E and 1F of RE/V/ValueModifierEffect.h, caster at 0x34 and target at 0x50 as in RE/A/ActiveEffect.h
// ActiveEffect::Slot00 to ActiveEffect::Slot14, ActiveEffect::Slot16 to ActiveEffect::Slot18, ValueModifierEffect::Slot19 to ValueModifierEffect::Slot1D, ActiveEffect::unk08, ActiveEffect::unk38: STANDIN GUESS(low)
// MagicTarget, MagicTarget::GetOwnerActor: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged unit skyrim_shared/magic/MagicTarget_5d26e0.h uses the same names; only the compared callee is declared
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
    virtual void Slot14();  // 14
    virtual void Finish();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18

    float GetMagnitude() const;  // compared callee: 0x5bb0a0

    std::uint8_t unk08[0x2C];  // 08
    ActorHandle  caster;       // 34
    std::uint8_t unk38[0x18];  // 38
    MagicTarget* target;       // 50
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");

class ValueModifierEffect : public ActiveEffect
{
public:
    void Finish() override;  // 15

    virtual void Slot19();                                                          // 19
    virtual void Slot1A();                                                          // 1A
    virtual void Slot1B();                                                          // 1B
    virtual void Slot1C();                                                          // 1C
    virtual void Slot1D();                                                          // 1D
    virtual bool ShouldModifyOnFinish() const;                                      // 1E
    virtual void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value);  // 1F
};
