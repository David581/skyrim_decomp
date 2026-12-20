// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSNamedPackageData_IAITarget_: CRASHLOGGER_PDB(59818@2026.10.24)
// Note: CrashLogger PDB labels 0x454360 as Create, but the pinned image body is the non-deleting destructor.
// PackageDataBaseA, PackageDataBaseB, PackageDataMid, PackageTargetData, TaggedFixedString, name, targetData, rawData, unknown00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* a_ptr, std::size_t a_size) noexcept;  // external: 0x15a743c

class PackageDataBaseA
{
public:
    virtual ~PackageDataBaseA() {}
};

class PackageDataBaseB
{
public:
    virtual ~PackageDataBaseB() {}
};

struct TaggedFixedString
{
    ~TaggedFixedString();  // external: 0xeb1100

    std::uintptr_t rawData;  // 00
};
static_assert(sizeof(TaggedFixedString) == 0x8, "TaggedFixedString size");

class PackageDataMid : public PackageDataBaseA, public PackageDataBaseB
{
public:
    virtual ~PackageDataMid() {}

    TaggedFixedString name;  // 10
};
static_assert(sizeof(PackageDataMid) == 0x18, "PackageDataMid size");

struct PackageTargetData
{
    ~PackageTargetData();  // external: 0x4a5a20

    std::uint8_t unknown00[0x18];  // 00
};
static_assert(sizeof(PackageTargetData) == 0x18, "PackageTargetData size");

class BGSNamedPackageData_IAITarget_ : public PackageDataMid
{
public:
    virtual ~BGSNamedPackageData_IAITarget_();  // compared: 0x454360

    PackageTargetData* targetData;  // 18
};
static_assert(sizeof(BGSNamedPackageData_IAITarget_) == 0x20, "BGSNamedPackageData_IAITarget_ size");
