// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataList, BGSPackageDataList::QUsesCurrLoc: CRASHLOGGER_PDB(59818@2026.10.24)
// IPackageData, data, uids, dataSize, nextUID: CRASHLOGGER_PDB(59818@2026.10.24)
// IPackageData::InitPackage, LoadPackage, Assign, IsNotEqual, Unk_05, Unk_06, Unk_07, LoadBuffer, Unk_09, GetDataAsString, GetTypeName: CRASHLOGGER_PDB(59818@2026.10.24); these entries only hold their places here, without their parameters
// IPackageData::QUsesCurrLoc: GUESS(low); the PDB leaves this entry without a name, the name follows from the list's own function
#pragma once

#include <cstddef>
#include <cstdint>

// One input value of a package.
class IPackageData
{
public:
    virtual ~IPackageData();         // 00
    virtual void InitPackage();      // 01
    virtual void LoadPackage();      // 02
    virtual void Assign();           // 03
    virtual void IsNotEqual();       // 04
    virtual void Unk_05();           // 05
    virtual void Unk_06();           // 06
    virtual void Unk_07();           // 07
    virtual void LoadBuffer();       // 08
    virtual void Unk_09();           // 09
    virtual void GetDataAsString();  // 0A
    virtual void GetTypeName();      // 0B
    virtual bool QUsesCurrLoc();     // 0C
};
static_assert(sizeof(IPackageData) == 0x8, "IPackageData size");

// The input values of a package and the numbers they are found by.
class BGSPackageDataList
{
public:
    bool QUsesCurrLoc();  // compared: 0x44c460

    IPackageData** data;      // 00
    std::uint8_t*  uids;      // 08
    std::uint16_t  dataSize;  // 10
    std::uint8_t   nextUID;   // 12
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList size");
static_assert(offsetof(BGSPackageDataList, dataSize) == 0x10, "BGSPackageDataList::dataSize offset");
