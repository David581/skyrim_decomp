// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x836230 CombatMagicCasterDisarm::NotifyStopCast
// CI hash: 0x836230 ?NotifyStopCast@CombatMagicCasterDisarm@@QEAAXPEAVCombatController@@@Z
// Adapted bodies: none
#include "CombatMagicCasterDisarm_836230.h"

extern float g_currentTime;
extern float g_disarmCooldown;
extern CombatBlackboard::Key g_disarmTimerKey;

// Records the disarm cooldown timer on the combat controller's blackboard when casting stops.
void CombatMagicCasterDisarm::NotifyStopCast(CombatController* a_combatController) {
    AITimer timer{g_currentTime, g_disarmCooldown};
    a_combatController->blackboard->SetTimer(g_disarmTimerKey, timer);
}
