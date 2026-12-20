// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR::parentCell, TESObjectCELL, TESObjectCELL::GetbhkWorld, bhkWorld, bhkWorld::unkC5C0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parentCell at 0x60 as in RE/T/TESObjectREFR.h, unkC5C0 as in RE/B/bhkWorld.h; the merged unit skyrim_shared/world/TESObjectCELL.h names 0x2be9b0 GetbhkWorld
// TESObjectREFR::unk30, bhkWorld::unk00, WorldMember407a10, WorldMemberHead407a10, WorldMemberHead407a10::unk00, WorldMemberBase407a10, WorldMemberBase407a10::unk00, Function407a10, a_handle: GUESS(low); the type the member points at is unknown, only that its pointer is adjusted back by 0x10
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the size is declared
// TESForm::unk08: GUESS(low)
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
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

class TESObjectCELL;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class WorldMemberBase407a10
{
public:
    std::uint8_t unk00[0x08];  // 00
};

class WorldMemberHead407a10
{
public:
    std::uint8_t unk00[0x10];  // 00
};

class WorldMember407a10 : public WorldMemberHead407a10, public WorldMemberBase407a10
{
};

class bhkWorld
{
public:
    std::uint8_t           unk00[0xC5C0];  // 0000
    WorldMemberBase407a10* unkC5C0;        // C5C0
};
static_assert(offsetof(bhkWorld, unkC5C0) == 0xC5C0, "bhkWorld::unkC5C0 offset");

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;  // compared callee: 0x2be9b0
};

WorldMember407a10* Function407a10(const ObjectRefHandle& a_handle);
