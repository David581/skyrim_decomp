// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, after the merged unit skyrim_shared/refs/TESObjectREFR_300740; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, BSHandleRefObject: EXE_RTTI; only the bases and members used here are declared
// TESObjectREFR::extraList, ExtraDataList, ObjectRefHandle, NiPointer, DoorTeleportData, DoorTeleportData::linkedDoor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// REFR_LOCK, REFR_LOCK::GetLevel, ExtraDataList::GetTeleportData, ExtraDataList::GetLockData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetLockLevel301420, DoorTeleportData::Function304ae0, g_nullRefHandle219e55c, RefPtr17ed00, a_owner: GUESS(low)
// BSHandleRefObject, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::unk00, ExtraDataList::unk18, ExtraDataList::unk1C: GUESS(low); a lock of eight bytes lies at 18
// DoorTeleportData::unk04: GUESS(low); not used here, the types are guesses
// TESObjectREFR::parentCell, TESObjectREFR::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk40, TESObjectREFR::unk48, TESObjectREFR::unk50, TESObjectREFR::unk58: GUESS(low); not used here, the types are guesses
// LOADED_REF_DATA, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared
// ExtraDataList::data, ExtraDataList::presence: GUESS(low); CommonLibSSE-NG has them in BaseExtraList
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR;

struct REFR_LOCK
{
    std::int32_t GetLevel(TESObjectREFR* a_owner);  // callee at 0x180cd0
};

// the null reference handle the image keeps in a global
extern const std::uint32_t g_nullRefHandle219e55c;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class DoorTeleportData
{
public:
    // Fills the out pointer with the reference on the other side of the door.
    // noinline: the callee has its own body at 0x304ae0; the merged unit TESObjectREFR_300740.h declares it the same way
    __declspec(noinline) void Function304ae0(NiPointer<TESObjectREFR>& a_out)
    {
        BSPointerHandleLookup::Lookup(linkedDoor, a_out);
    }

    ObjectRefHandle linkedDoor;  // 00
    std::uint32_t unk04;  // 04
};

class BSExtraData;

class ExtraDataList
{
public:
    REFR_LOCK*        GetLockData();      // callee at 0x164480
    DoorTeleportData* GetTeleportData();  // callee at 0x1644b0

    void*         unk00;     // 00
    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
    std::uint32_t unk18;     // 18
    std::uint32_t unk1C;     // 1C
};

struct LOADED_REF_DATA;

class TESObjectCELL;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Gives the level of the reference's lock, or of the lock on the other side of its teleport.
    std::int32_t GetLockLevel301420();  // compared: 0x301420

    void* unk30;  // 30
    void* unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    TESObjectCELL* parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
