// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a7dd0 Actor::PrecacheData
// CI hash: 0x6a7dd0 ?PrecacheData@Actor@@QEAAXXZ
// Adapted bodies: none
#include "Actor_6a7dd0.h"

// Refreshes every value the actor's process keeps cached: size, damage, eye level, speeds and the owner checks.
void Actor::PrecacheData()
{
    UpdateCachedRadius6a7910();
    ComputeWidth();
    ComputeLength();
    ComputeForwardLength();
    Function6cc570();
    UpdateCachedEyeLevel6a7bd0();
    UpdateCachedWalkSpeed();
    UpdateCachedFastWalkSpeed();
    UpdateCachedJogSpeed();
    UpdateCachedRunSpeed();
    CalculateCachedOwnerIsNPC();
    CalculateCachedOwnerIsUndead();
    CalculateCachedOwnerIsInCombatantFaction();
}
