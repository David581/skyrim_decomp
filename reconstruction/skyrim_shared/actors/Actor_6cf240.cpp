// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6cf240 Actor::Function6cf240
// Adapted bodies: none
#include "Actor_6cf240.h"

// Tests whether a single bit is set in a flag word.
static inline bool TestBit(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1u) != 0;
}

// Decrements the actor's bleedout timer while in bleedout and triggers recovery once the timer expires.
void Actor::Function6cf240(float delta)
{
    if (actorState1.lifeState != ACTOR_LIFE_STATE::kBleedout || TestBit(boolFlags, 5)) {
        return;
    }

    const float remaining = currentProcess ? currentProcess->Function727e10() : 0.0f;
    if (currentProcess) {
        currentProcess->Function727e30(remaining - delta);
    }

    if (currentProcess && currentProcess->Function727e10() > 0.0f) {
        return;
    }

    if (currentProcess) {
        currentProcess->Function727e30(0.0f);
    }
    if (combatController) {
        g_combatManager32543f0->Function816f90(combatController, 3, 0x1F, false);
    }
    Function693200(false);
}
