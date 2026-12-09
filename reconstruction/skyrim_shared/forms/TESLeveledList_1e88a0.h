// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// TESLeveledList: STANDIN EXE_RTTI; reduced to the members the code needs, the BaseFormComponent base left out
// TESLeveledList::~TESLeveledList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLeveledList::SetChanceNone, TESLeveledList::GetCalcAllBelow: SYMBOLS(tesv-2013-map)
// TESLeveledList::Flag: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the flag the code uses
// TESLeveledList::kCalculateFromAllLevelsLTOrEqPCLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_chanceNone: GUESS(low)
// entries, chanceNone, llFlags, numEntries, unk13, unk18, chanceGlobal, LEVELED_OBJECT, TESGlobal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

struct LEVELED_OBJECT;
class TESGlobal;

class TESLeveledList
{
public:
    enum Flag : std::uint8_t
    {
        kCalculateFromAllLevelsLTOrEqPCLevel = 1 << 0
    };

    virtual ~TESLeveledList();

    void SetChanceNone(std::uint8_t a_chanceNone);
    bool GetCalcAllBelow();

    LEVELED_OBJECT* entries;       // 08
    std::uint8_t    chanceNone;    // 10
    Flag            llFlags;       // 11
    std::uint8_t    numEntries;    // 12
    std::uint8_t    unk13;         // 13
    void*           unk18;         // 18
    TESGlobal*      chanceGlobal;  // 20
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");
