// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa23d20 papyrus__Game_AdvanceSkill
// Adapted bodies: none
#include "FreeFunction_a23d20.h"

// Advances the named skill by a positive amount, logging an error for bad input.
void papyrus__Game_AdvanceSkill(VMState* vm, std::uint32_t stackId, StaticFunctionTag*, SkillName* name, float amount)
{
    std::int32_t skill = LookupActorValue(name->data);
    if (static_cast<std::uint32_t>(skill - 6) > 0x11) {
        char message[0x100];
        FormatString(message, sizeof(message), g_msgNotSkillA23d20, name->data);
        vm->LogError(message, stackId, 2);
    } else if (amount > 0.0f) {
        g_skillTarget->AdvanceSkill(skill, amount, 0, 0);
    } else {
        vm->LogError(g_msgInvalidSkillAmountA23d20, stackId, 2);
    }
}
