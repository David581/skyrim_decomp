// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_o2.cpp:994
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, TESForm: EXE_RTTI
// TESPackage::LoadGame, PackageLocation::LoadGame, PackageTarget::LoadGame, TESPackageData::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage::packData, TESPackage::data, PACKAGE_DATA, PACKAGE_DATA::packFlags, TESPackageData, PackageLocation, TESForm::formID, BGSLoadFormBuffer, BGSLoadFormBuffer::LoadDataEndian, TESDataHandler, a_data, a_size, a_formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_dataHandler219ded8: GUESS(low); the names of the merged unit skyrim/ai/TESPackage_496f30.h
// TESDataHandler::IsTemporaryFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee at RVA 0x1c3680 (id 13783)
// PACKAGE_DATA::unk04, PackageLocation::operator new, PackageLocation::unk00, PackageTarget::operator new, PackageTarget::unk00, TESPackageData::Slot00 to TESPackageData::Slot04, TESForm::unk08, TESForm::unk18, TESPackage::unk2C, TESPackage::unk48, BGSLoadFormBuffer::unk00, kChangedFlag15, kChangedFlag16, kHasLocation, kHasTarget, kHasData: GUESS(low)
// BGSLoadFormBuffer::HasChangeFlag30: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// TESPackage::packLoc, TESPackage::packTarg, TESPackage::procedureType, BGSLoadFormBuffer::changeFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_buffer, a_elementSize: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// PackageTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp:24 resembles PackageLocation::operator new (operatornew in the origin check) (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp:32 resembles PackageTarget::operator new (operatornew in the origin check) (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// locType, rad, PackageLocation::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// targType, target, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageTarget::unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class BGSLoadFormBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70, declared only

    bool HasChangeFlag30() const { return ((changeFlags >> 30) & 1) != 0; }

    std::uint8_t  unk00[0x40];  // 00
    std::uint32_t changeFlags;  // 40
};
static_assert(offsetof(BGSLoadFormBuffer, changeFlags) == 0x40, "BGSLoadFormBuffer::changeFlags offset");

class TESDataHandler
{
public:
    bool IsTemporaryFormID(std::uint32_t a_formID);  // callee at 0x1c3680, declared only
};

extern TESDataHandler* g_dataHandler219ded8;

// Where a package takes place.
class PackageLocation
{
public:
    virtual ~PackageLocation();  // 00

    PackageLocation();  // callee at 0x4a3370, declared only

    // throw(): a failed allocation gives null, and the constructor is then left out
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void LoadGame(BGSLoadFormBuffer* a_buffer);  // callee at 0x4a5460, declared only

    std::uint8_t  locType;  // 08
    std::uint32_t rad;      // 0C
    void*         data;     // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

// What a package acts on.
class PackageTarget
{
public:
    PackageTarget();  // callee at 0x4a5820, declared only

    // throw(): a failed allocation gives null, and the constructor is then left out
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void LoadGame(BGSLoadFormBuffer* a_buffer);  // callee at 0x4a64c0, declared only

    std::int8_t   targType;  // 00
    void*         target;    // 08
    std::int32_t  value;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

class TESPackageData
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void LoadGame(BGSLoadFormBuffer* a_buffer);  // 05
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 0
    std::uint8_t  unk04[8];   // 4
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESPackage : public TESForm
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buffer);  // compared: 0x49d600

    PACKAGE_DATA     packData;       // 20
    std::uint32_t    unk2C;          // 2C
    TESPackageData*  data;           // 30
    PackageLocation* packLoc;        // 38
    PackageTarget*   packTarg;       // 40
    std::uint8_t     unk48[0x90];    // 48
    std::uint32_t    procedureType;  // D8
};
static_assert(offsetof(TESPackage, data) == 0x30, "TESPackage::data offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");
