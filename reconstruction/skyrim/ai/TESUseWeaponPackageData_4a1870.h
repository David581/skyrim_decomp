// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owned4a5a20, Owned4a5a20::unk00, OwnedObject: GUESS(low) STANDIN
// TESPackageData, TESUseWeaponPackageData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// TESUseWeaponPackageData::unk08, TESUseWeaponPackageData::unk10, TESUseWeaponPackageData::unk18: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// An object its holder deletes; only the size is known.
class Owned4a5a20
{
public:
    ~Owned4a5a20();  // callee at 0x4a5a20

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Owned4a5a20) == 0x18, "the size the holder frees");

// An object its holder deletes through the virtual destructor.
class OwnedObject
{
public:
    virtual ~OwnedObject();  // 00
};

class TESPackageData
{
public:
    virtual ~TESPackageData() {}
};

class TESUseWeaponPackageData : public TESPackageData
{
public:
    virtual ~TESUseWeaponPackageData();

    Owned4a5a20* unk08;  // 08
    OwnedObject* unk10;  // 10
    std::uint8_t unk18[0x20];  // 18
};
static_assert(sizeof(TESUseWeaponPackageData) == 0x38, "the size its deleting destructor passes to the delete");
