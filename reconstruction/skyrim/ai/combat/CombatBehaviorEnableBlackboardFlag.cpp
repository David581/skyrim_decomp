// Source exposure: mixed (community declarations, the pinned image, CrashLogger names and a Fallout 4 PDB layout hint).
// Code origin: original from the pinned image. The sibling layout is a hint only.
// SPDX-License-Identifier: GPL-3.0-only
// 0x8bb920 CombatBehaviorEnableBlackboardFlag::Exit
// Adapted bodies: none
#include "CombatBehaviorEnableBlackboardFlag.h"

// Clears this node's blackboard flag in the active combat controller.
void CombatBehaviorEnableBlackboardFlag::Exit()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    CombatBlackboard* const blackboard = thread->controller->combatController->blackboard;
    blackboard->flags &= ~pFlag->mask;
}
