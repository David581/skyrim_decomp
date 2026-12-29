// Source exposure: mixed (the public Fallout 4 sibling decompilation, through skyrim/ai/combat/CombatPath_8d96b0.h; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the parameter object and the counted pointer are those of the merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Reciprocal6a65b0, kSmallestRate, a_race, a_rate, a_default: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there; MovementParameters: from skyrim/ai/combat/CombatPath_8d96b0.h, labelled there
// Adapted bodies: none
// Actor, TESRace, RACE_DATA: from skyrim/ai/combat/IMovementParameters.h, labelled there
#pragma once

#include "../../skyrim/ai/combat/IMovementParameters.h"

#include <cmath>

// Smaller rates count as none.
constexpr float kSmallestRate = 1e-4f;

// One over a rate of the race, or the default when there is no race or no rate.
inline float Reciprocal6a65b0(const TESRace* a_race, float RACE_DATA::*a_rate, float a_default = 1.0f)
{
    if (a_race && std::fabs(a_race->data.*a_rate) > kSmallestRate) {
        a_default = 1.0f / (a_race->data.*a_rate);
    }
    return a_default;
}
