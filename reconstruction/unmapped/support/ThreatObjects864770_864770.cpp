// Source exposure: mixed (pinned image listing, RTTI, CrashLogger, community, GPL-3.0 fork declarations and sibling sources through the included header).
// Code origin: adapted from skyrim/ai/combat/SavedCombatObjects855090_855450.cpp with its table type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x864770 ThreatObjects864770::Lookup
// CI hash: 0x864770 ?Lookup@ThreatObjects864770@@QEAAPEAVCombatObject@@I@Z
// Adapted bodies: Lookup from skyrim/ai/combat/SavedCombatObjects855090_855450.cpp.
#include "ThreatObjects864770_864770.h"

// Look up a combat object by id, leaving ownership with the table.
CombatObject* ThreatObjects864770::Lookup(std::uint32_t id)
{
    CombatObjectPtr855450 result;
    objects.Find(id, result);
    return result.object;
}
