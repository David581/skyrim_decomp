// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x836230 (skyrim/ai/combat/CombatMagicCasterDisarm_836230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x837b30 Owner837b30::Function837b30
// CI hash: 0x837b30 ?Function837b30@Owner837b30@@QEAAXPEAVCombatController@@@Z
#include "Owner837b30.h"

extern float g_currentTime_837b30;

extern float g_disarmCooldown_837b30;

extern CombatBlackboard::Key g_disarmTimerKey_837b30;

// Records the disarm cooldown timer on the combat controller's blackboard when casting stops.
void Owner837b30::Function837b30(CombatController* a_combatController) {
    AITimer timer{g_currentTime_837b30, g_disarmCooldown_837b30};
    a_combatController->blackboard->SetTimer(g_disarmTimerKey_837b30, timer);
}
