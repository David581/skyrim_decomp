// Source exposure: mixed (pinned image and cited public names).
// Code origin: original reconstruction using cited names and stand-in layouts.
// IPackageData, IsNotEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPackageData44ee90, PackageDataRef44ee90, unk08, unk10, firstBits, secondValue: GUESS(low) STANDIN
// IAITarget, BGSNamedPackageData, BGSPackageDataBasicTemplate, BSFixedString, TESObjectREFR, BSPointerHandle, BSUntypedPointerHandle, kPackageDataRefTypeName: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
#pragma once

#include <cstdint>

class IPackageData
{
public:
    virtual ~IPackageData();
    virtual bool IsNotEqual(IPackageData* other) const = 0;
};

class BGSPackageData44ee90 : public IPackageData
{
public:
    bool IsNotEqual(IPackageData* other) const override;

    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(BGSPackageData44ee90) == 0x18, "BGSPackageData44ee90 size");

class IAITarget
{
public:
    virtual ~IAITarget();

    std::uint64_t unk08;  // 08
};

class BSFixedString;
class TESObjectREFR;
template <std::uint32_t, std::uint32_t>
class BSUntypedPointerHandle;
template <class T, class Handle>
class BSPointerHandle;
extern const BSFixedString kPackageDataRefTypeName;

template <class T>
class BGSNamedPackageData : public T
{
public:
    std::uint64_t firstBits;  // 10
};

template <class Base, class T, const BSFixedString* TypeName, const T* Default>
class BGSPackageDataBasicTemplate : public BGSNamedPackageData<Base>
{
public:
    std::uint32_t secondValue;  // 18
};

using PackageDataRef44ee90 = BGSPackageDataBasicTemplate<IAITarget, BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<20, 6>>, &kPackageDataRefTypeName, nullptr>;
static_assert(sizeof(BGSNamedPackageData<IAITarget>) == 0x18, "BGSNamedPackageData size");
static_assert(sizeof(PackageDataRef44ee90) == 0x20, "PackageDataRef44ee90 size");
