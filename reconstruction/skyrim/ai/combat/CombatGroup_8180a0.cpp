// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the included merged headers with their own sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout follows the community declaration of the class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8180a0 CombatGroup_8180a0::CombatGroup_8180a0
// CI hash: 0x8180a0 ??0CombatGroup_8180a0@@QEAA@I@Z
// Adapted bodies: none
#include "CombatGroup_8180a0.h"

// Sets up an empty group with its detection listener; the first update is due after half a second.
CombatGroup_8180a0::CombatGroup_8180a0(std::uint32_t a_groupIndex) :
    groupID(0),
    groupIndex(a_groupIndex),
    unkC8(-1.0f),
    unkCC(-1.0f),
    unkD0(-1.0f),
    unkD4(-1.0f),
    searchState(0),
    targetToSearchFor(0),
    searchRadius(0.0f),
    unk150(0),
    fleeCount(0),
    fightCount(0),
    musicState(0xFF)
{
    updateTimer.Start(0.5f);
    detectionListener = new CombatGroupDetectionListener(this);
}
