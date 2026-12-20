// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList::Function172b80: GUESS(low)
// ExtraAliasInstanceArray::ForEachAlias: SYMBOLS(tesv-2013-map); the name the merged unit skyrim_shared/extradata/ExtraAliasInstanceArray_187920.h gives the callee at RVA 0x187920
// AliasFunctor, a_functor: STANDIN GUESS(low); the merged unit skyrim_shared/extradata/ExtraAliasInstanceArray_187920.h uses the same names for the functor the callee takes
// ExtraDataList::GetByType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unit leaves/ExtraDataListMore_01.h declares 0x17e840 under this name
// ExtraDataType, ExtraDataType::kReferenceHandle, ExtraDataType::kAliasInstanceArray, ExtraReferenceHandle, ExtraReferenceHandle::containerRef, TESForm::formFlags, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); types 0x1C and 0x88 there
// BSExtraData, ExtraDataList, TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::RecordFlags, TESForm::RecordFlags::RecordFlag, TESForm::RecordFlags::kDeleted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData::unk00, ExtraReferenceHandle::unk14, ExtraDataList::unk00, TESForm::unk08, TESForm::unk14, TESObjectREFR::unk30, ObjectRefHandlePtr, g_invalidHandle219e55c: STANDIN GUESS(low); the merged unit bsscript/GlobalRefs3d8900_3d8900.h uses the same global name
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

class AliasFunctor;

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType a_type) const;  // compared callee: 0x17e840
    void         Function172b80(AliasFunctor& a_functor) const;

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

class ExtraAliasInstanceArray : public BSExtraData
{
public:
    void ForEachAlias(AliasFunctor& a_functor);  // compared callee: 0x187920
};
