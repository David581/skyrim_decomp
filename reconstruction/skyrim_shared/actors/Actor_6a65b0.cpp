// Source exposure: mixed (the public Fallout 4 sibling decompilation, through skyrim/ai/combat/CombatPath_8d96b0.h; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the parameter object and the counted pointer are those of the merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x6a65b0 Actor::Function6a65b0
// CI hash: 0x6a65b0 ?Function6a65b0@Actor@@QEBAXAEAV?$BSTSmartPointer@VIMovementParameters@@@@@Z
// Adapted bodies: none
#include "Actor_6a65b0.h"

#include "../../bscore/AutoMemContext.h"
#include "../../skyrim/ai/combat/CombatPath_8d96b0.h"

// Hands out parameters with neutral speeds and with one over the acceleration, deceleration and turning rates of the race.
void Actor::Function6a65b0(BSTSmartPointer<IMovementParameters>& a_parameters) const
{
    // 0x4E: the memory context the function sets; what it stands for is not known
    const AutoMemContext context(0x4E);
    a_parameters = new MovementParameters(1.0f, Reciprocal6a65b0(race, &RACE_DATA::accelerate), Reciprocal6a65b0(race, &RACE_DATA::decelerate), 1.0f,
        Reciprocal6a65b0(race, &RACE_DATA::angleAccelerate));
}
