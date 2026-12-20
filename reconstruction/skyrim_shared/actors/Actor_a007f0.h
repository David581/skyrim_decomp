// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::GetDialogueTarget, Actor::dialogueItemTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// VM: STANDIN GUESS(low); the script machine, under the short name other papyrus units here use
// Actor::unk30, ActorRefLock, a_vm, a_stackId, a_self: GUESS(low)
// Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases and offset 0x100 are declared
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESForm::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLock.h"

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
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR base size");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t             unk30[0xD0];         // 30
    BSPointerHandle<Actor>   dialogueItemTarget;  // 100
};
static_assert(offsetof(Actor, dialogueItemTarget) == 0x100, "Actor::dialogueItemTarget offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefLock = BSPointerHandleLock<BSPointerHandleManagerInterface<Actor>>;

class VM;

namespace papyrus
{
    class Actor
    {
    public:
        static ::Actor* GetDialogueTarget(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self);  // compared: 0xa007f0
    };
}
