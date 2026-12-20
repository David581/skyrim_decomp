// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written by hand from the pinned image listing; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x89ed20 CombatBehaviorContextFlee::Enter
#include "CombatBehaviorContextFlee_89ed20.h"

// CombatBehaviorContextFlee::Enter: CRASHLOGGER_PDB(59818@2026.10.24)
void CombatBehaviorContextFlee::Enter()
{
    CombatFleeState* state = g_combatFleeOwner->root158->state20;
    state->node8->flag4 = true;
    CombatFleeReset(state);
    CombatFleeNotify(state->node10);
}
