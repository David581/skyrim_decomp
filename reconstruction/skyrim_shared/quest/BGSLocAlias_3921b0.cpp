// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3921b0 BGSLocAlias::BGSLocAlias
// CI hash: 0x3921b0 ??0BGSLocAlias@@QEAA@XZ
#include "BGSLocAlias_3921b0.h"

// Makes an alias that belongs to no quest yet and is not filled from anything.
BGSLocAlias::BGSLocAlias() :
    BGSBaseAlias(),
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
