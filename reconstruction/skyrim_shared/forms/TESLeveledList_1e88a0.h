// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// TESLeveledList: EXE_RTTI
// TESLeveledList::SetChanceNone, TESLeveledList::GetCalcAllBelow: SYMBOLS(tesv-2013-map)
// entries, chanceNone, llFlags, numEntries, unk13, pad14, unk18, chanceGlobal, LEVELED_OBJECT, TESGlobal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

struct LEVELED_OBJECT;
class TESGlobal;

class TESLeveledList
{
public:
    virtual ~TESLeveledList();

    void SetChanceNone(std::uint8_t a_chanceNone);
    bool GetCalcAllBelow();

    LEVELED_OBJECT* entries;       // 08
    std::uint8_t    chanceNone;    // 10
    std::uint8_t    llFlags;       // 11
    std::uint8_t    numEntries;    // 12
    std::uint8_t    unk13;         // 13
    std::uint32_t   pad14;         // 14
    void*           unk18;         // 18
    TESGlobal*      chanceGlobal;  // 20
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");
