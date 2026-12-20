// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CommandSummonedEffect, CommandSummonedEffect::ShouldApply: CRASHLOGGER_PDB(59818@2026.10.24)
// a_data: GUESS(low); the function is declared static with the data as its parameter, because the compared code reads the target and the caster straight from the first argument, as the merged ShouldApply units (skyrim/magic/GuideEffect_5c8550.h, DispelEffect_5c66b0.h) read their target at offset 0
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged unit skyrim_shared/magic/MagicTarget_5d26e0.h uses the same name
// Actor::GetLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged header skyrim_shared/actors/Actor.h declares the callee at 0x6797a0 under this name
// TESForm, TESObjectREFR, MagicTarget, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// Actor::Function69c120: GUESS(low); the merged header skyrim_shared/forms/HandleQuery.h gives the callee this name
// ApplyData5c5030, ApplyData5c5030::target, ApplyData5c5030::caster, Function5ba950, a_level, TESForm::unk08, MagicTarget::unk08: GUESS(low)
// ActorRefPtr: STANDIN GUESS(low); a local name for the shared smart pointer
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

class Actor;
using ActorHandle = BSPointerHandle<Actor>;

class Actor : public TESObjectREFR
{
public:
    std::uint16_t GetLevel() const;      // compared callee: 0x6797a0
    ActorHandle   Function69c120() const;  // compared callee: 0x69c120
};

using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    Actor* GetOwnerActor();  // compared callee: 0x5d26e0

    std::uint8_t unk08[0x10];  // 08
};

struct ApplyData5c5030
{
    MagicTarget* target;  // 00
    Actor*       caster;  // 08
};

bool Function5ba950(std::uint16_t a_level, const ApplyData5c5030* a_data);  // compared callee: 0x5ba950

class CommandSummonedEffect
{
public:
    static bool ShouldApply(const ApplyData5c5030* a_data);
};
