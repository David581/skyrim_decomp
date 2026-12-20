// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataLocation, IPackageData, IAITarget, PackageLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot is 06 of RE/I/IPackageData.h, reached through the IPackageData base at 0x08 as the RTTI shows
// PackageLocation::SetLocReference: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit skyrim/ai/PackageLocation_4a36b0.h uses the same name
// PackageLocation::Function4a3480, PackageLocation::Function4a3630: GUESS(low); the merged units skyrim/ai/PackageLocation_4a3480.h and skyrim/ai/PackageLocation_4a3630.h use the same names
// BGSPackageDataLocation::Unk06, BGSPackageDataLocation::unk10, BGSPackageDataLocation::location, IPackageData::Unk06, IPackageData::Unk01 to IPackageData::Unk05, PackageLocation::Function4a3490, kLocationType0A, kResetValue, a_unused, a_index, a_handle, a_value, a_refr: GUESS(low); the slot has no parameters in RE/I/IPackageData.h, the ones here follow the compared code
// RefPtr17ebe0: STANDIN GUESS(low); a local name for the shared smart pointer
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the size is declared
// TESForm::unk08: GUESS(low)
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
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
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class PackageLocation
{
public:
    std::int32_t Function4a3480();                       // compared callee: 0x4a3480
    void         Function4a3490(std::int32_t a_value);   // compared callee: 0x4a3490
    std::int32_t Function4a3630() const;                 // compared callee: 0x4a3630
    void         SetLocReference(TESObjectREFR* a_refr);  // compared callee: 0x4a36b0
};

class IAITarget
{
public:
    virtual ~IAITarget();  // 00
};

class IPackageData
{
public:
    virtual ~IPackageData();                                                                    // 00
    virtual void Unk01();                                                                       // 01
    virtual void Unk02();                                                                       // 02
    virtual void Unk03();                                                                       // 03
    virtual void Unk04();                                                                       // 04
    virtual void Unk05();                                                                       // 05
    virtual void Unk06(void* a_unused, std::int32_t a_index, const ObjectRefHandle& a_handle);  // 06
};

class BGSPackageDataLocation : public IAITarget, public IPackageData
{
public:
    void Unk06(void* a_unused, std::int32_t a_index, const ObjectRefHandle& a_handle) override;  // 06

    std::uint64_t    unk10;     // 10
    PackageLocation* location;  // 18
};
static_assert(offsetof(BGSPackageDataLocation, location) == 0x18, "BGSPackageDataLocation::location offset");
