// Source exposure: mixed (community headers; the image's run-time type information; sibling names and a Fallout 4 symbol file name through merged headers; the pinned image listing; sibling bodies named by the origin check only, not opened).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESUseWeaponPackageData, TESPackageData, TESObjectWEAP, TESForm: EXE_RTTI; Copy is in slot 1 of the table of TESUseWeaponPackageData
// pAttackTarget, pTargetLocation, pWeapon and the members from bAlwaysHit to fVolleyWaitMax: SIBLING(fo4-private@1b765c70, author-permission); as in the merged TESUseWeaponPackageData_4a1770.h
// PackageLocation, locType, rad, data, PackageTarget, targType, target, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function4a5d10, Function4a37a0, all parameters and the members not named above: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp:32 resembles PackageTarget::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp:24 resembles PackageLocation::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim/ai/GuardPackageData_7bbaf0.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00
};

class TESObjectWEAP : public TESForm
{
};

// Whom or what a package aims at. The merged views of this class lack the copy function.
class PackageTarget
{
public:
    // The engine heap. throw(): the allocator reports failure with a null pointer.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PackageTarget();   // callee at 0x4a5820, merged in Unk4a5820_4a5820.cpp
    ~PackageTarget();  // callee at 0x4a5a20, merged in Leaf4a5a20.cpp

    void Function4a5d10(const PackageTarget* a_source);  // callee at 0x4a5d10, declared only

    std::uint8_t  targType;  // 00
    std::uint64_t target;    // 08
    std::int32_t  value;     // 10
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

// Where a package takes place. The merged views of this class lack the copy function.
class PackageLocation
{
public:
    // The engine heap. throw(): the allocator reports failure with a null pointer.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PackageLocation();           // callee at 0x4a3370, declared only
    virtual ~PackageLocation();  // 00

    void Function4a37a0(const PackageLocation* a_source, bool a_flag);  // callee at 0x4a37a0, declared only

    std::uint8_t  locType;  // 08
    std::uint32_t rad;      // 0C
    std::uint64_t data;     // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

// The merged headers of this class have a base without the virtual functions.
class TESUseWeaponPackageData : public TESPackageData
{
public:
    void Copy(TESPackageData* a_package, TESForm* a_form) override;  // 01, compared: 0x4a18e0

    PackageTarget*   pAttackTarget;    // 08
    PackageLocation* pTargetLocation;  // 10
    std::uint8_t     bAlwaysHit;       // 18
    std::uint8_t     bDoNoDamage;      // 19
    std::uint8_t     bCrouch;          // 1A
    std::uint8_t     bHoldFire;        // 1B
    std::uint8_t     bVolleyFire;      // 1C
    std::uint8_t     bRepeatFire;      // 1D
    std::uint16_t    sBurstCount;      // 1E
    std::uint16_t    sVolleyShotsMin;  // 20
    std::uint16_t    sVolleyShotsMax;  // 22
    float            fVolleyWaitMin;   // 24
    float            fVolleyWaitMax;   // 28
    std::uint32_t    unk2C;            // 2C
    TESObjectWEAP*   pWeapon;          // 30
};
static_assert(offsetof(TESUseWeaponPackageData, pWeapon) == 0x30, "TESUseWeaponPackageData::pWeapon offset");
static_assert(sizeof(TESUseWeaponPackageData) == 0x38, "TESUseWeaponPackageData size");
