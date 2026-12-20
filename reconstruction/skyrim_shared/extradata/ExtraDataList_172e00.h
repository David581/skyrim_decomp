// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList::HasExtraAliasInstance: CRASHLOGGER_PDB(59818@2026.10.24)
// a_list: GUESS(low); the function is declared static with the list as its parameter, because the compared code keeps the first argument in a named parameter slot rather than treating it as `this`
// ExtraAliasInstanceArray, ExtraAliasInstanceArray::aliases: CRASHLOGGER_PDB(59818@2026.10.24); the offset follows reconstruction/generated/crashlogger_pdb/types/ExtraAliasInstanceArray.h
// ExtraDataList::GetByType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unit leaves/ExtraDataListMore_01.h declares 0x17e840 under this name
// ExtraDataType, ExtraDataType::kReferenceHandle, ExtraDataType::kAliasInstanceArray, ExtraReferenceHandle, ExtraReferenceHandle::containerRef, TESForm::formFlags, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); types 0x1C and 0x88 there
// BSExtraData, ExtraDataList, TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::RecordFlags, TESForm::RecordFlags::RecordFlag, TESForm::RecordFlags::kDeleted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData::unk00, ExtraReferenceHandle::unk14, ExtraAliasInstanceArray::unk20 (the rest of the array), ExtraDataList::unk00, TESForm::unk08, TESForm::unk14, TESObjectREFR::unk30, AliasArray, AliasArray::data, AliasArray::capacity, AliasArray::unk0C, AliasArray::size, ObjectRefHandlePtr, g_invalidHandle219e55c: STANDIN GUESS(low); the merged unit bsscript/GlobalRefs3d8900_3d8900.h uses the same global name
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

enum class ExtraDataType : std::uint32_t
{
    kReferenceHandle = 0x1C,
    kAliasInstanceArray = 0x88
};

class BSExtraData
{
public:
    std::uint8_t unk00[0x10];  // 00
};

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType a_type) const;  // compared callee: 0x17e840
    static bool  HasExtraAliasInstance(const ExtraDataList* a_list);

    std::uint8_t unk00[0x18];  // 00
};

class TESForm
{
public:
    struct RecordFlags
    {
        enum RecordFlag : std::uint32_t
        {
            kDeleted = 1 << 5
        };
    };

    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0x08];  // 08
    std::uint32_t formFlags;    // 10
    std::uint8_t  unk14[0x0C];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const std::uint32_t g_invalidHandle219e55c;

class ExtraReferenceHandle : public BSExtraData
{
public:
    ObjectRefHandle containerRef;  // 10
    std::uint32_t   unk14;         // 14
};
static_assert(offsetof(ExtraReferenceHandle, containerRef) == 0x10, "ExtraReferenceHandle::containerRef offset");

struct AliasArray
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

class ExtraAliasInstanceArray : public BSExtraData
{
public:
    AliasArray aliases;  // 10
};
static_assert(offsetof(ExtraAliasInstanceArray, aliases) + offsetof(AliasArray, size) == 0x20, "ExtraAliasInstanceArray::aliases size offset");
