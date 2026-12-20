// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x8b4c40 CombatBehaviorContextMagic::CalcDualCastMagicChance
// Adapted bodies: none
#include "CombatBehaviorContextMagic_8b4c40.h"

__declspec(thread) CombatSceneContext* g_combatSceneContext = nullptr;

float CombatBehaviorContextMagic::CalcDualCastMagicChance()
{
    if (item->Slot21() == 0) {
        CombatMagicCaster* magicCaster = caster;
        float scale = g_dualCastScale;
        CombatController* controller = g_combatSceneContext->record->controller;
        return magicCaster->EvaluateCast(controller) * scale;
    }

    return 0.0f;
}
