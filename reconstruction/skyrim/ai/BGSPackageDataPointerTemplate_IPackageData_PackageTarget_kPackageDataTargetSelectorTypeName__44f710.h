// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName_, BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName_::IsNotEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// IPackageData, BGSNamedPackageData, BGSPackageDataPointerTemplate, PackageTarget, BSFixedString, kPackageDataTargetSelectorTypeName: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image
// PackageTarget::IsNotEqual, nameRaw, target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString;
extern const BSFixedString kPackageDataTargetSelectorTypeName;

class PackageTarget
{
public:
    bool IsNotEqual(const PackageTarget* a_other) const;  // external: 0x4a5de0
};

class IPackageData
{
public:
    virtual ~IPackageData();
    virtual bool IsNotEqual(const IPackageData* a_other) const;
};

template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    std::uintptr_t nameRaw;  // 08
};
static_assert(sizeof(BGSNamedPackageData<IPackageData>) == 0x10, "BGSNamedPackageData size");

template <class Parent, class Pointer, const BSFixedString& Name>
class BGSPackageDataPointerTemplate : public BGSNamedPackageData<Parent>
{
public:
    Pointer* target;  // 10
};
static_assert(
    sizeof(BGSPackageDataPointerTemplate<IPackageData, PackageTarget, kPackageDataTargetSelectorTypeName>) == 0x18,
    "BGSPackageDataPointerTemplate size");

class BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName_
    : public BGSNamedPackageData<IPackageData>
{
public:
    virtual bool IsNotEqual(const IPackageData* a_other) const override;  // compared: 0x44f710

    PackageTarget* target;  // 10
};
static_assert(
    sizeof(BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName_) == 0x18,
    "BGSPackageDataPointerTemplate_IPackageData_PackageTarget_kPackageDataTargetSelectorTypeName_ size");
