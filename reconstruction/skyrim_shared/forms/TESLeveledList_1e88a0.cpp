// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// Adapted bodies: none
// 0x1e88a0 TESLeveledList::SetChanceNone
// 0x1e88b0 TESLeveledList::GetCalcAllBelow
#include "TESLeveledList_1e88a0.h"

void TESLeveledList::SetChanceNone(std::uint8_t a_chanceNone)
{
    chanceNone = a_chanceNone;
}

bool TESLeveledList::GetCalcAllBelow()
{
    return (llFlags & 1) != 0;
}
