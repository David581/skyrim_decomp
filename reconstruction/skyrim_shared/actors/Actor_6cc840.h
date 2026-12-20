// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::Kill_impl2: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::currentProcess, Actor::myKiller, Actor::boolFlags, Actor::BOOL_FLAGS, Actor::BOOL_FLAGS::kIsInKillMove, AIProcess, a_attacker, a_damage, a_sendEvent, a_ragdollInstant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offsets of RE/A/Actor.h for runtimes from 1.6.629 (8 bytes later than the SE layout), the parameters of KillImpl there
// Actor::Function6cc840, Actor::unk30, Actor::unk100, Actor::unk10C, AIProcess::Function728620, a_flag, a_actor: GUESS(low)
// Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// ActorHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this smart pointer
// TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESForm::unk08: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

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

class AIProcess
{
public:
    void Function728620(bool a_flag, Actor* a_actor);  // compared callee: 0x728620
};

class Actor : public TESObjectREFR
{
public:
    enum class BOOL_FLAGS : std::uint32_t
    {
        kIsInKillMove = 1 << 14
    };

    void Function6cc840();
    void Kill_impl2(Actor* a_attacker, float a_damage, bool a_sendEvent, bool a_ragdollInstant);  // compared callee: 0x6779c0

    std::uint8_t                unk30[0xC8];   // 30
    AIProcess*                  currentProcess;  // F8
    std::uint8_t                unk100[0x08];  // 100
    BSPointerHandle<Actor>      myKiller;      // 108
    std::uint8_t                unk10C[0xF8];  // 10C
    std::uint32_t               boolFlags;     // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, myKiller) == 0x108, "Actor::myKiller offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
