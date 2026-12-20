// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSNumericIDIndex::SetNumericID: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name of the compared callee 0x632d10
// a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSNumericIDIndex, BGSNumericIDIndex::cData1: STANDIN GUESS(low); the names the merged unit skyrim_shared/saveload/BGSNumericIDIndex_9cf9b0.h uses
// BSStorage, BSStorage::Write: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 05 as the merged unit skyrim_shared/saveload/BGSNumericIDIndex_9cf9b0.h declares it
// BSStorage::Slot01 to BSStorage::Slot04, Function9d1ad0, a_storage, a_handle, a_size, a_data: GUESS(low); the callers are script functor saves that pass a reference handle member (0x9cf9b0 writes a plain form ID the same way)
// TESForm, TESForm::formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESForm::unk18: GUESS(low)
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// ObjectRefHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0x0C];  // 08
    std::uint32_t formID;       // 14
    std::uint8_t  unk18[0x08];  // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// A form ID in the three-byte form a save stores.
struct BGSNumericIDIndex
{
    BGSNumericIDIndex() :
        cData1{ 0, 0, 0 }
    {}

    void SetNumericID(std::uint32_t a_formID);  // compared callee: 0x632d10

    std::uint8_t cData1[3];  // 00
};

class BSStorage
{
public:
    virtual ~BSStorage();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual std::int32_t Write(std::uint32_t a_size, const std::uint8_t* a_data);  // 05
};

bool Function9d1ad0(BSStorage& a_storage, const ObjectRefHandle& a_handle);
