// Source exposure: mixed (CrashLogger PDB layout and names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and field names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x85a770 CombatTargetLocationSearchResult::ctor
// Cookbook: 0x85a770 31
// Adapted bodies: none
#include "CombatTargetLocationSearchResult_85a770.h"

CombatTargetLocationSearchResult::CombatTargetLocationSearchResult(CombatTargetLocationSearch* a_search)
    : search(a_search)
{
    search->result = this;
}
