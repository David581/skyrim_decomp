// Source exposure: mixed (pinned image listing, community declarations and CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layouts follow the labelled declarations
// TESPackage, TESPackageData, PackageLocation: EXE_RTTI
// TESPackage::packData, TESPackage::data, PACKAGE_DATA::packType, PACKAGE_PROCEDURE_TYPE, kFollow, kEscort, kEat, kUseItemAt, kAmbush, kDialogue, kUseWeapon, kInGameDialogue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::GetLocationRadius, PackageLocation::Function4a55e0, PackageDataLocationAt08, PackageDataLocationAt10, PackageDataLocationAt18, location, unknown08, unknown10, unknown00, unknown38: GUESS(low)
// PACKAGE_DATA: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown05, unknown2C: GUESS(low)
// packFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class PackageLocation
{
public:
    std::uint32_t Function4a55e0();

    std::uint8_t unknown00[0x10];
};

class TESPackageData
{
public:
    virtual ~TESPackageData();
};

// Package data blocks that carry a location, each with the pointer at its own offset.
class PackageDataLocationAt08 : public TESPackageData
{
public:
    PackageLocation* location;
};

class PackageDataLocationAt10 : public TESPackageData
{
public:
    void* unknown08;
    PackageLocation* location;
};

class PackageDataLocationAt18 : public TESPackageData
{
public:
    void* unknown08;
    void* unknown10;
    PackageLocation* location;
};

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kFollow = 1,
    kEscort = 2,
    kEat = 3,
    kUseItemAt = 8,
    kAmbush = 9,
    kDialogue = 15,
    kUseWeapon = 16,
    kInGameDialogue = 28
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;
    PACKAGE_PROCEDURE_TYPE packType;
    std::uint8_t unknown05[7];
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "package data header size");

class TESPackage
{
public:
    std::uint32_t GetLocationRadius();

    std::uint8_t unknown00[0x20];
    PACKAGE_DATA packData;
    std::uint32_t unknown2C;
    TESPackageData* data;
    std::uint8_t unknown38[0xA8];
};
static_assert(sizeof(TESPackage) == 0xE0, "package size");
