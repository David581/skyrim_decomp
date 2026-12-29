// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, BSHandleRefObject: EXE_RTTI; only the bases and members used here are declared
// TESForm::formType, TESBoundObject, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::data, TESObjectREFR::extraList, TESObjectREFR::GetContainer, TESContainer, ExtraDataList, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetSpawnContainerHandle, ExtraDataList::Function169f70: GUESS(low); 0x43 is the extra data type that CommonLibSSE-NG calls kSpawnContainer
// IsInventoryFormType, g_nullRefHandle219e55c, RefPtr17ebe0, a_container, a_type: GUESS(low)
// BSHandleRefObject, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::unk00, ExtraDataList::unk18, ExtraDataList::unk1C: GUESS(low); a lock of eight bytes lies at 18
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low); not used here, the types are guesses
// OBJ_REFR::unk08, OBJ_REFR::unk10, OBJ_REFR::unk18: GUESS(low); not used here, the types are guesses
// TESObjectREFR::parentCell, TESObjectREFR::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk30, TESObjectREFR::unk38: GUESS(low); not used here, the types are guesses
// LOADED_REF_DATA, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared
// ExtraDataList::data, ExtraDataList::presence: GUESS(low); CommonLibSSE-NG has them in BaseExtraList
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"

class TESContainer;
class TESObjectREFR;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void* sourceFiles;  // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;  // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

// Tells whether forms of this type can lie in an inventory.
bool IsInventoryFormType(std::uint8_t a_type);  // callee at 0x1e0bf0

// the null reference handle the image keeps in a global
extern const std::uint32_t g_nullRefHandle219e55c;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class BSExtraData;

class ExtraDataList
{
public:
    void Function169f70(const ObjectRefHandle& a_container);  // callee at 0x169f70

    void*         unk00;     // 00
    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
    std::uint32_t unk18;     // 18
    std::uint32_t unk1C;     // 1C
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

struct LOADED_REF_DATA;

class TESObjectCELL;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Records the container an item came from, or no container when the handle does not name one.
    void SetSpawnContainerHandle(const ObjectRefHandle& a_container);  // compared: 0x301e10

    TESContainer* GetContainer() const;  // callee at 0x2e8660

    void* unk30;  // 30
    void* unk38;  // 38
    OBJ_REFR      data;         // 40
    TESObjectCELL* parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
