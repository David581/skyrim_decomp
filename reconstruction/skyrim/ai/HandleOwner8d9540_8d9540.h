// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorState, MagicTarget, ActorValueOwner, Setting, Setting::GetFloat, Setting::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base offsets are those RE/A/Actor.h gives for builds after 1.6.629 (ActorState at 0xC0), the same as the merged unit skyrim/ai/movement/MovementParametersFixed_78f560.h; Setting::data is a union there and only its float is declared
// ActorState::Function11d6ac0, a_value: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit skyrim/ai/movement/MovementParametersFixed_78f560.h uses the same name
// HandleOwner8d9540, HandleOwner8d9540::Function8d9540, HandleOwner8d9540::unk00, HandleOwner8d9540::actor, TESObjectREFR::unk30, MagicTarget::unk08, ActorState::unk08, Setting::unk00, g_settings20b9f58, a_index: GUESS(low); the owning class is unknown and nothing in the image calls the function directly
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the size is declared
// TESForm::unk08: GUESS(low)
// TESObjectREFR, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases and their sizes are declared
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
public:
    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    float Function11d6ac0(float a_value);  // compared callee: 0x11d6ac0

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class Setting
{
public:
    float GetFloat() const { return data; }

    std::uint8_t unk00[0x08];  // 00
    float        data;         // 08
};

extern Setting* g_settings20b9f58[];

class HandleOwner8d9540
{
public:
    float Function8d9540(std::int32_t a_index) const;

    std::uint8_t unk00[0x10];  // 00
    ActorHandle  actor;        // 10
};
static_assert(offsetof(HandleOwner8d9540, actor) == 0x10, "HandleOwner8d9540::actor offset");
