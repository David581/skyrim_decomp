// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataRefOLD, BGSPackageDataBasicTemplate, BGSNamedPackageData, IAITarget, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle, IPackageData: EXE_RTTI; the bases and their offsets follow the RTTI of the BGSPackageDataRefOLD vftable that holds 0x44dd90 (IPackageData at 0x8)
// IPackageData::GetDataAsString: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0A of RE/I/IPackageData.h, which returns bool and takes only a_dst; the compared code leaves no return value, so it is declared void here
// IPackageDataAIWorldLocationHandle, BSString, a_dst, TESForm, TESForm::formID, TESForm::GetFormEditorID, TESObjectREFR, TESObjectREFR::parentCell, TESObjectCELL, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetFormEditorID is slot 32 of RE/T/TESForm.h; parentCell is at 0x60 of RE/T/TESObjectREFR.h; only the members the compared code uses are declared
// BSString::Set: GUESS(low); the name the merged headers skyrim_shared/forms/TESGlobal.h and skyrim_shared/world/TESImageSpaceModifier.h give the callee at RVA 0x10d710
// BGSPackageDataBasicTemplate::data, BGSNamedPackageData::unk10, BSString::Function127190, a_fmt, a_str, a_len, kRefInCellFormat, kRefFormat, kNoRefText, IPackageData::Slot01..Slot09, TESForm::Slot01..Slot31, TESForm::unk08, TESForm::unk18, TESObjectREFR::unk30, RefPtr17ebe0: GUESS(low)
// a_unused: GUESS(low); never read; the compared code shows a second, unread argument after a_dst. The merged units BGSPackageDataRefOLD_44dc70.cpp, BGSPackageDataRefOLD_44dcf0.cpp and BGSPackageDataObjectList_451e30.h also keep arguments the image never reads
// HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BSString
{
public:
    std::int32_t Function127190(const char* a_fmt, ...);  // compared callee: 0x127190
    bool         Set(const char* a_str, std::uint32_t a_len);  // compared callee: 0x10d710
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual const char* GetFormEditorID() const;  // 32

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL : public TESForm
{
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void GetDataAsString(BSString* a_dst, std::uint32_t a_unused) const;  // 0A
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

class IAITarget : public IPackageDataAIWorldLocationHandle
{
};

template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    std::uint64_t unk10;  // 10
};

template <class Parent, class Data>
class BGSPackageDataBasicTemplate : public BGSNamedPackageData<Parent>
{
public:
    Data data;  // 18
};

class BGSPackageDataRefOLD : public BGSPackageDataBasicTemplate<IAITarget, ObjectRefHandle>
{
public:
    void GetDataAsString(BSString* a_dst, std::uint32_t a_unused) const override;  // 0A of IPackageData
};
static_assert(offsetof(BGSPackageDataRefOLD, data) == 0x18, "BGSPackageDataRefOLD::data offset");

extern const char kRefInCellFormat[];  // format text for a reference in a cell
extern const char kRefFormat[];        // format text for a reference without a cell
extern const char kNoRefText[];        // text for no reference
