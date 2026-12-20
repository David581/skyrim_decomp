// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, papyrus::Actor::GetCombatTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// ActorHandle, ActorRefPtr, IVirtualMachine, Actor::combatTargetHandle, Actor::gap00, Actor::gap104, TESForm::gap08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class IVirtualMachine;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t gap08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor : public TESForm, public BSHandleRefObject
{
public:
    // Papyrus native: the actor this actor is currently fighting, or nothing.
    static Actor* GetCombatTarget(IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self);  // compared: 0xa00720

    std::uint8_t gap30[0x104 - 0x30];  // 30
    BSPointerHandle<Actor> combatTargetHandle;  // 104
};
static_assert(offsetof(Actor, combatTargetHandle) == 0x104, "Actor::combatTargetHandle offset");

using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
