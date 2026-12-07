// Near miss: 96.05% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x838570 CombatMagicCasterScript::NotifyStopCast
// Adapted bodies: none
#include "include/838570/CombatMagicCasterScript_838570.h"

void CombatMagicCasterScript::NotifyStopCast(CombatController* a_caster)
{
    AITimer delay;
    delay.aiTimer = g_aiClock324430c;
    delay.timer = inventoryItem->effect->baseEffect->data.aiDelayTimer;
    a_caster->blackboard->Function84a5b0(g_castDelayKey3254a60, delay, a_caster);
}
