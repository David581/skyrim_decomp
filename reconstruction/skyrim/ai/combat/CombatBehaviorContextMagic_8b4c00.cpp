// Source exposure: mixed (pinned image listing; CrashLogger PDB names and Fallout 4 symbol names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x8b4c00 CombatBehaviorContextMagic::CalcCastMagicChance
// CI hash: 0x8b4c00 ?CalcCastMagicChance@CombatBehaviorContextMagic@@QEAAMXZ
// Adapted bodies: none
#include "CombatBehaviorContextMagic_8b4c00.h"

// Thread-local combat scene context of the calling thread (name is a guess).
__declspec(thread) CombatSceneContext* g_combatSceneContext = nullptr;

// Calls the member caster's slot 08 virtual with the controller from the thread-local scene record
// and returns its result. The CrashLogger prototype lists two parameters; this body reads the second
// one from thread-local state, so the function takes only this.
float CombatBehaviorContextMagic::CalcCastMagicChance()
{
    CombatController* controller = g_combatSceneContext->record->controller;
    return caster->EvaluateCast(controller);
}
