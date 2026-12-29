// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataList, BGSPackageDataList::RemapInterruptData, IPackageData, data, uids, dataSize, nextUID: CRASHLOGGER_PDB(59818@2026.10.24)
// IPackageData::InitPackage, LoadPackage, Assign, IsNotEqual, Unk_05: CRASHLOGGER_PDB(59818@2026.10.24); these entries only hold their places here, without their parameters
// IPackageData::RemapInterruptData: GUESS(low); the PDB leaves this entry without a name, the name follows from the list's own function
// InterruptHandle, InterruptHandle::InterruptHandle, value, a_other, a_oldID, a_newID, a_handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the handle of an interrupt, passed by value.
struct InterruptHandle
{
    InterruptHandle(const InterruptHandle& a_other) : value(a_other.value) {}

    std::uint32_t value;  // 00
};

// One input value of a package.
class IPackageData
{
public:
    virtual ~IPackageData();     // 00
    virtual void InitPackage();  // 01
    virtual void LoadPackage();  // 02
    virtual void Assign();       // 03
    virtual void IsNotEqual();   // 04
    virtual void Unk_05();       // 05
    virtual void RemapInterruptData(std::uint32_t a_oldID, std::uint32_t a_newID, InterruptHandle a_handle);  // 06
};

// The input values of a package and the numbers they are found by.
class BGSPackageDataList
{
public:
    void RemapInterruptData(std::uint32_t a_oldID, std::uint32_t a_newID, InterruptHandle a_handle);  // compared: 0x44c3e0

    IPackageData** data;      // 00
    std::uint8_t*  uids;      // 08
    std::uint16_t  dataSize;  // 10
    std::uint8_t   nextUID;   // 12
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList size");
static_assert(offsetof(BGSPackageDataList, dataSize) == 0x10, "BGSPackageDataList::dataSize offset");
