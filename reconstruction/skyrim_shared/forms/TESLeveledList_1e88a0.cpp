// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// Adapted bodies: none
// 0x1e88a0 TESLeveledList::SetChanceNone
// 0x1e88b0 TESLeveledList::GetCalcAllBelow
#include "TESLeveledList_1e88a0.h"

// Stores a_chanceNone in chanceNone.
void TESLeveledList::SetChanceNone(std::uint8_t a_chanceNone)
{
    chanceNone = a_chanceNone;
}

// Returns whether the kCalculateFromAllLevelsLTOrEqPCLevel bit of llFlags is set.
bool TESLeveledList::GetCalcAllBelow()
{
    return (llFlags & kCalculateFromAllLevelsLTOrEqPCLevel) != 0;
}
