// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBoneLODExtraData: EXE_RTTI
// NiExtraData, NiExtraData::name, NiExtraData::SetName, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSBoneLODExtraData::BSBoneLODExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// BoneLODPartA, BoneLODPartB, BoneLODLists, lists, g_fixedString432fe80, unk00, unk08: GUESS(low)
// first, second: GUESS(low)
// _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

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

// First list-like member; built and torn down out of line.
class BoneLODPartA
{
public:
    BoneLODPartA();
    ~BoneLODPartA();

    std::uint64_t unk00[2];
};

// Second member of the pair, one word wide.
class BoneLODPartB
{
public:
    BoneLODPartB();
    ~BoneLODPartB();

    std::uint64_t unk00;
};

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
    BSBoneLODExtraData();
    ~BSBoneLODExtraData() override {}

    BoneLODLists lists;  // 18
};
static_assert(offsetof(BSBoneLODExtraData, lists) == 0x18, "lists offset");
static_assert(sizeof(BSBoneLODExtraData) == 0x30, "BSBoneLODExtraData size");

extern BSFixedString g_fixedString432fe80;
