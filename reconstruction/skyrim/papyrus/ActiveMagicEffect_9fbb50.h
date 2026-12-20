// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ActiveMagicEffect::GetCasterActor, ActiveEffect, ActiveEffect::caster: CRASHLOGGER_PDB(59818@2026.10.24); layout from reconstruction/generated/crashlogger_pdb/types/ActiveEffect.h
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// ActiveEffect::unk00, ActorRefLock, a_vm, a_stackId, a_self: GUESS(low)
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

class ActiveEffect
{
public:
    std::uint8_t unk00[0x34];  // 00
    ActorHandle  caster;       // 34
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");

class VM;

namespace papyrus
{
    class ActiveMagicEffect
    {
    public:
        static Actor* GetCasterActor(VM* a_vm, std::uint32_t a_stackId, ActiveEffect* a_self);
    };
}
