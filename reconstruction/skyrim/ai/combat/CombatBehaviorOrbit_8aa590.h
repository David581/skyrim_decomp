// Source exposure: mixed (the pinned image listing; the image's run-time type information; skyrim/ai/combat/CombatPath.h and skyrim/ai/combat/Setting.h, labelled there; through them, the other sources named there).
// Code origin: written from the pinned image listing; the shape follows the merged CombatBehaviorOrbitDistant_8ace00.h of this folder
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CombatBehaviorOrbit: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatBehaviorOrbit::Enter: GUESS(low); as in the merged CombatBehaviorSavedData.h
// CombatBehaviorOrbit::path, CombatBehaviorOrbit::timer, CalculateOrbitTime, a_actor: GUESS(low)
// CombatPath, CombatPathUtilities, CreateOrbitPath, CurrentController, GetAttacker, GetTarget, Start, CombatActorLock, GetWorldLocation, AITimer, NiPointer: from skyrim/ai/combat/CombatPath.h, skyrim/ai/combat/CombatController.h, skyrim/ai/combat/CombatInventory.h and gamebryo/nimain/NiPointer.h, labelled there
// fCombatOrbitDistance, GetFloat: from skyrim/ai/combat/Setting.h, labelled there
#pragma once

#include "CombatPath.h"
#include "Setting.h"

// How long an actor circles its target.
float CalculateOrbitTime(Actor* a_actor);  // callee at 0x8f22d0

// The behaviour of circling the target.
class CombatBehaviorOrbit
{
public:
    void Enter();  // compared: 0x8aa590

    NiPointer<CombatPath> path;   // 00
    AITimer               timer;  // 08
};
