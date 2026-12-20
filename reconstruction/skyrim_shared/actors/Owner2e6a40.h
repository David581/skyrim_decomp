// Source exposure: mixed (pinned image listing; community source; sibling source).
// Code origin: Actor::IsRefractive adapted from the cited FNV sibling; adapted bodies: TESObjectREFR::GetExtraData (one-line extraList accessor); names from community declarations. Stamped as a twin of matched 0x6d4620 (skyrim_shared/actors/Actor_6d4620): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:1082
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:15708
// Actor::IsRefractive: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectREFR::GetExtraData: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Function2e6a40, Owner2e6a40: GUESS(low) STANDIN
// TESObjectREFR: GUESS(low) STANDIN
#pragma once
#include "Actor_6d4620.h"

class Owner2e6a40 : public TESObjectREFR
{
public:
    bool Function2e6a40();
};

