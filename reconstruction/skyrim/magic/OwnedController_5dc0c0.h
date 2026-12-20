// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEffectController, OwnedController, OwnedController::GetTargetReference: CRASHLOGGER_PDB(59818@2026.10.24); slot 0x0B of reconstruction/generated/crashlogger_pdb/types/ReferenceEffectController_vtbl.h. CrashLogger returns a smart pointer; the compared code returns the raw pointer in a register
// ReferenceEffectController::Slot01..Slot0A, OwnedController::target, ReferenceRefLock: STANDIN GUESS(low)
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

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferenceRefLock = BSPointerHandleLock<BSPointerHandleManagerInterface<TESObjectREFR>>;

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
    virtual TESObjectREFR* GetTargetReference() const;  // 0B
};

class OwnedController : public ReferenceEffectController
{
public:
    TESObjectREFR* GetTargetReference() const override;  // 0B

    ObjectRefHandle target;  // 08
};
static_assert(offsetof(OwnedController, target) == 0x08, "OwnedController::target offset");
