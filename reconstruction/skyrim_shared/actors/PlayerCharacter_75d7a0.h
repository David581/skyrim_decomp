// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::InSameWorldSpace, Actor::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name the merged header skyrim_shared/refs/TESObjectREFR.h gives the callee at RVA 0x2f3e00
// TESForm, TESObjectREFR, Actor, PlayerCharacter, TESWorldSpace, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// TESObjectREFR::Function302050, TESForm::unk08, a_handle, a_arg, other: GUESS(low); 0x302050 forwards to the reference's extra data list and returns a reference that, when set, stands in for the looked-up one
// HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, NiPointer::operator=, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESWorldSpace;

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
    TESWorldSpace* GetWorldSpace() const;          // compared callee: 0x2f3e00
    TESObjectREFR* Function302050(bool a_arg);     // compared callee: 0x302050
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class Actor : public TESObjectREFR
{
public:
    bool IsOnFlyingMount();  // compared callee: 0x6abb10
};

class PlayerCharacter : public Actor
{
public:
    bool InSameWorldSpace(const ObjectRefHandle& a_handle);
};
