// Source exposure: mixed (sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatCoverSearch, CombatObject: EXE_RTTI
// CombatCoverSearchData, SearchData: SYMBOLS(fo4-pdb)
// unk08, unk00, unk80: GUESS(low)
#pragma once

#include <cstdint>

class CombatObject
{
public:
    CombatObject();
    virtual ~CombatObject();

    std::uint64_t unk08;
};

class CombatCoverSearchData
{
public:
    CombatCoverSearchData();
    ~CombatCoverSearchData();

    std::uint8_t unk00[0x70];
};

class CombatCoverSearch : public CombatObject
{
public:
    CombatCoverSearch();
    ~CombatCoverSearch() override {}

    // 10
    CombatCoverSearchData SearchData;
    std::uint64_t         unk80;
};
static_assert(0x88 == sizeof(CombatCoverSearch), "the deleting destructor frees 0x88 bytes");
