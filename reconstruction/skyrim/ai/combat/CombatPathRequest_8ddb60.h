// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of skyrim/ai/combat/CombatPathT.h, labelled there).
// Code origin: explicit instantiation of the request template in reconstruction/skyrim/ai/combat/CombatPathT.h.
// SPDX-License-Identifier: CC0-1.0
// CombatPathRequest, CombatPathingRequestAdapter, CombatPathingRequestMultiGoal: EXE_RTTI
// LoadGame: from skyrim/ai/combat/CombatPathT.h, labelled there
// CombatPathingRequest: from skyrim/ai/combat/CombatNavmeshSearchT.h, labelled there
// Adapted bodies: none
#pragma once

#include "CombatPathT.h"

// The requests of the combat paths that fly and of those with several goals. Only the base is used here; the
// members of these two classes are not declared.
class CombatPathingRequestAdapter : public CombatPathingRequest
{
};

class CombatPathingRequestMultiGoal : public CombatPathingRequest
{
};
