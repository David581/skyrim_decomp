// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, ActiveEffect::Finish, ActiveEffect::caster, VampireLordEffect: CRASHLOGGER_PDB(59818@2026.10.24); Finish is slot 0x15 of reconstruction/generated/crashlogger_pdb/types/ActiveEffect_vtbl.h, the caster offset follows types/ActiveEffect.h
// ActiveEffect::Slot00..Slot14, ActiveEffect::unk08, ActorRefPtr: STANDIN GUESS(low)
// Actor, ActorHandle, PlayerControls: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESForm::unk08: GUESS(low)
// PlayerControls::Function7ae170, PlayerControls::Function7ae150, g_playerControls31a5698, g_actor31df300: GUESS(low); the merged units skyrim/controls/PlayerControls_7ae170.h, skyrim/controls/PlayerControls_7ae150.h and the units that compare against the actor at RVA 0x31df300 use the same names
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
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class PlayerControls
{
public:
    bool Function7ae170() const;               // compared callee: 0x7ae170
    void Function7ae150(std::uint8_t a_value);  // compared callee: 0x7ae150
};

extern PlayerControls* g_playerControls31a5698;
extern Actor*          g_actor31df300;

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

    std::uint8_t unk08[0x2C];  // 08
    ActorHandle  caster;       // 34
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");

class VampireLordEffect : public ActiveEffect
{
public:
    void Finish() override;  // 15
};
