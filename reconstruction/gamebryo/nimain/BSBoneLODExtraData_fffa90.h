// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBoneLODExtraData: EXE_RTTI
// NiExtraData, NiExtraData::name, NiExtraData::SetName, BSFixedString, MemoryManager, Allocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BoneLODPartA, BoneLODPartB, BoneLODLists, CreateStreamObject, first, second, block, room, unk0C, count, unk04, unk08, lists, g_fixedString332fe80, g_fixedString331d820: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class BSFixedString
{
public:
    const char* _data;  // 00
};

class NiExtraData
{
public:
    NiExtraData();
    virtual ~NiExtraData();

    void SetName(const BSFixedString& a_name);

    std::uint64_t unk08;  // 08
    BSFixedString name;   // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// Allocator and capacity half of the marker array; built out of line.
class BoneLODPartA
{
public:
    BoneLODPartA();
    ~BoneLODPartA();

    void* block;          // 00
    std::uint32_t room;   // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(BoneLODPartA) == 0x10, "BoneLODPartA size");

// Size half of the marker array, one word wide.
class BoneLODPartB
{
public:
    BoneLODPartB();
    ~BoneLODPartB();

    std::uint32_t count;   // 00
    std::uint32_t unk04;   // 04
};
static_assert(sizeof(BoneLODPartB) == 0x8, "BoneLODPartB size");

class BoneLODLists
{
public:
    BoneLODPartA first;   // 00
    BoneLODPartB second;  // 10
};
static_assert(sizeof(BoneLODLists) == 0x18, "BoneLODLists size");

class BSBoneLODExtraData : public NiExtraData
{
public:
    // The engine heap; a failed allocation leaves the pointer null.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSBoneLODExtraData();
    ~BSBoneLODExtraData() override {}

    static BSBoneLODExtraData* CreateStreamObject();

    BoneLODLists lists;  // 18
};
static_assert(offsetof(BSBoneLODExtraData, lists) == 0x18, "lists offset");
static_assert(sizeof(BSBoneLODExtraData) == 0x30, "BSBoneLODExtraData size");

extern BSFixedString g_fixedString332fe80;
extern BSFixedString g_fixedString331d820;

inline BSBoneLODExtraData::BSBoneLODExtraData()
{
    SetName(g_fixedString332fe80);
}
