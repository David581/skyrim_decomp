// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x392360 BGSLocAlias::BGSLocAlias
// CI hash: 0x392360 ??0BGSLocAlias@@QEAA@PEAVTESQuest@@IAEBVBSFixedString@@@Z
#include "BGSLocAlias_392360.h"

// Makes a named alias of a quest, not filled from anything.
BGSLocAlias::BGSLocAlias(TESQuest* a_quest, std::uint32_t a_id, const BSFixedString& a_name) :
    BGSBaseAlias(a_quest, a_id, a_name),
    forcedLocation(nullptr),
    forcedFromAlias(kNone),
    forcedAliasFilter(nullptr),
    forcedFromEvent(kNone),
    forcedEventData(kNone),
    externalQuest(nullptr),
    externalAlias(kNone),
    conditions(new TESCondition)
{
}
