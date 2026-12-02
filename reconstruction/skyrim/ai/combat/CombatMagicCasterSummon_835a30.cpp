// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x835a30 CombatMagicCasterSummon::Function835a30
// CI hash: 0x835a30 ?Function835a30@CombatMagicCasterSummon@@QEAAXPEAVCombatController@@@Z
// Adapted bodies: none
#include "CombatMagicCasterSummon_835a30.h"

// Stores a two-float timer value under a global key on the controller's blackboard.
void CombatMagicCasterSummon::Function835a30(CombatController* a_controller) {
    BlackboardTimer timer{ g_summonTimerStart, g_summonTimerDuration };
    a_controller->blackboard->SetTimer(&g_summonKey, &timer);
}
