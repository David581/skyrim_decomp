// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::currentProcess, AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess at 0xF8 for this runtime (RE/A/Actor.h gives 0xF0 before 1.6.629, and the merged actor units read it at 0xF8)
// Actor::Function6d8710, Actor::Function6d87a0, Actor::unk30, AIProcess::Function726eb0, a_actor, a_flag, a_handle: GUESS(low); the merged unit skyrim/ai/ActorProcess.h declares 0x726eb0 with an ObjectRefHandle, here the handle is looked up as an actor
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

class Actor;

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class AIProcess
{
public:
    ActorHandle& Function726eb0(ActorHandle& a_handle) const;  // compared callee: 0x726eb0
};

class Actor : public TESObjectREFR
{
public:
    void Function6d8710();
    void Function6d87a0(Actor* a_actor, bool a_flag);  // compared callee: 0x6d87a0

    std::uint8_t unk30[0xC8];      // 30
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
