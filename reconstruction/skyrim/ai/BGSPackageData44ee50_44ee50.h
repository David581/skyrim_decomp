// Source exposure: mixed (pinned image and cited public names).
// Code origin: original reconstruction using cited names and stand-in layouts.
// IPackageData, Assign: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPackageData44ee50, PackageDataRef44ee50, unk08, unk10, value, sourceValue: GUESS(low) STANDIN
// IAITarget, BGSNamedPackageData, BGSPackageDataBasicTemplate, BSFixedString, TESObjectREFR, BSPointerHandle, BSUntypedPointerHandle, kPackageDataRefTypeName: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
#pragma once

#include <cstdint>

class IPackageData
{
public:
    virtual ~IPackageData();
    virtual void Assign(IPackageData* source) = 0;
};

class BGSPackageData44ee50 : public IPackageData
{
public:
    void Assign(IPackageData* source) override;

    std::uint64_t unk08;  // 08
    std::uint32_t value;  // 10
};
static_assert(sizeof(BGSPackageData44ee50) == 0x18, "BGSPackageData44ee50 size");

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
    std::uint64_t unk10;  // 10
};

template <class Base, class T, const BSFixedString* TypeName, const T* Default>
class BGSPackageDataBasicTemplate : public BGSNamedPackageData<Base>
{
public:
    std::uint32_t sourceValue;  // 18
};

using PackageDataRef44ee50 = BGSPackageDataBasicTemplate<IAITarget, BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<20, 6>>, &kPackageDataRefTypeName, nullptr>;
static_assert(sizeof(PackageDataRef44ee50) == 0x20, "PackageDataRef44ee50 size");
