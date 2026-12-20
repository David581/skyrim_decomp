// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEffectController, ActiveEffectReferenceEffectController, ActiveEffectReferenceEffectController::GetFacingTarget, ActiveEffectReferenceEffectController::effect, ActiveEffect, ActiveEffect::caster: CRASHLOGGER_PDB(59818@2026.10.24); slot 0x18 of reconstruction/generated/crashlogger_pdb/types/ReferenceEffectController_vtbl.h, layouts from types/ActiveEffectReferenceEffectController.h and types/ActiveEffect.h. CrashLogger returns a smart pointer; the compared code returns the raw pointer in a register
// ReferenceEffectController::Slot01..Slot17, ActiveEffect::unk00, ActorRefLock, g_invalidHandle219e55c: STANDIN GUESS(low); the merged unit bsscript/GlobalRefs3d8900_3d8900.h uses the same global name
// Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESForm::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLock.h"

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

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefLock = BSPointerHandleLock<BSPointerHandleManagerInterface<Actor>>;

extern const std::uint32_t g_invalidHandle219e55c;

class ActiveEffect
{
public:
    std::uint8_t unk00[0x34];  // 00
    ActorHandle  caster;       // 34
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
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
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual TESObjectREFR* GetFacingTarget() const;  // 18
};

class ActiveEffectReferenceEffectController : public ReferenceEffectController
{
public:
    TESObjectREFR* GetFacingTarget() const override;  // 18

    ActiveEffect* effect;  // 08
};
static_assert(offsetof(ActiveEffectReferenceEffectController, effect) == 0x08, "ActiveEffectReferenceEffectController::effect offset");
