// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8382a0 CombatMagicCasterParalyze::Function8382a0
// CI hash: 0x8382a0 ?Function8382a0@CombatMagicCasterParalyze@@QEAAXPEAVCombatController@@@Z
// Adapted bodies: none
#include "CombatMagicCasterParalyze_8382a0.h"

// Stores a two-float timer value under a global key on the controller's blackboard.
void CombatMagicCasterParalyze::Function8382a0(CombatController* a_controller) {
    BlackboardTimer timer{ g_paralyzeTimerStart, g_paralyzeTimerDuration };
    a_controller->blackboard->SetTimer(&g_paralyzeKey, &timer);
}
