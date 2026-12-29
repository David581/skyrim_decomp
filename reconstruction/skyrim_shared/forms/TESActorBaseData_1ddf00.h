// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x185a80 (reconstruction/skyrim_shared/extradata/ExtraFactionChanges_185a80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESActorBaseData_1ddf00: STANDIN GUESS(low); the merged TESActorBaseData plus the member function compared here
// TESActorBaseData_1ddf00::IsInFaction, a_faction: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESActorBaseData.h"

class TESActorBaseData_1ddf00 : public TESActorBaseData
{
public:
    bool IsInFaction(const TESFaction* a_faction) const;
};
static_assert(sizeof(TESActorBaseData_1ddf00) == sizeof(TESActorBaseData), "the view adds no storage");
