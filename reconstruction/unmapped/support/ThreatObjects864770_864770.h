// Source exposure: mixed (pinned image listing, RTTI, CrashLogger, community, GPL-3.0 fork declarations and sibling sources through the included header).
// Code origin: adapted from skyrim/ai/combat/SavedCombatObjects855090_855450.cpp with its table type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThreatObjects864770, Lookup, unk00, objects, id, result: GUESS(low) STANDIN; table view inferred from the lookup and nearby threat handlers
// CombatObject, SavedCombatObjectTable855450, CombatObjectPtr855450: from the included header, labelled there
#pragma once

#include "skyrim/ai/combat/BGSLoadGameBuffer_855090.h"

struct ThreatObjects864770
{
    CombatObject* Lookup(std::uint32_t id);

    std::uint64_t unk00;
    SavedCombatObjectTable855450 objects;
};
