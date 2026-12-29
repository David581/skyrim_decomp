// Source exposure: mixed (the pinned image listing; through the included header: community declarations, address library names, CrashLogger PDB names and layouts, sibling names and code, names from the symbol files of sibling builds).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatManager_852300, CollectMembers, a_actor, a_handles: GUESS(low); the class is a view of CombatManager, whose merged header does not declare this function
#pragma once

#include "skyrim/ai/CombatManager.h"

// The combat manager with the one function that is compared here.
class CombatManager_852300 : public CombatManager
{
public:
    // Fills a_handles with the members of all groups that fight a_actor and returns how many there are.
    std::uint32_t CollectMembers(Actor* a_actor, ActorHandleArray& a_handles);  // compared: 0x852300
};
