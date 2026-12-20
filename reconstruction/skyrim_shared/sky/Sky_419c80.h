// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRefHandle, ExtraDataList, TESObjectREFR::extraList, BGSLightingTemplate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this smart pointer
// ExtraDataList::GetRoomLightingTemplate: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger puts it on BSExtraDataList, the class CommonLibSSE-NG calls ExtraDataList
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESObjectREFR::unk30, ExtraDataList::unk00: GUESS(low)
// Sky, Sky::previousRoom, Sky::GetPreviousRoomLightingTemplate: CRASHLOGGER_PDB(59818@2026.10.24); the layout in reconstruction/generated/crashlogger_pdb/types/Sky.h puts previousRoom at 0x34
// Sky::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSLightingTemplate;

class ExtraDataList
{
public:
    BGSLightingTemplate* GetRoomLightingTemplate() const;  // compared callee: 0x16bb70

    std::uint8_t unk00[0x18];  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class Sky
{
public:
    BGSLightingTemplate* GetPreviousRoomLightingTemplate() const;

    std::uint8_t    unk00[0x34];   // 00
    ObjectRefHandle previousRoom;  // 34
};
static_assert(offsetof(Sky, previousRoom) == 0x34, "Sky::previousRoom offset");
