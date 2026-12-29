// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xaf8b20 hkbStateMachine_af8b20::sub_140A1CB80
// CI hash: 0xaf8b20 ?sub_140A1CB80@hkbStateMachine_af8b20@@QEAAXAEBUhkbContext@@H@Z
// Adapted bodies: none
#include "hkbStateMachine_af8b20.h"

#include "generated/crashlogger_pdb/types/hkbBehaviorGraph_55faab91.h"
#include "generated/crashlogger_pdb/types/hkbCharacter_b1920be0.h"
#include "generated/crashlogger_pdb/types/hkbVariableValue.h"
#include "generated/crashlogger_pdb/types/hkbVariableValueSet.h"

// guess: writes the state id to the variable that keeps this machine in step with others, if it has one.
void hkbStateMachine_af8b20::sub_140A1CB80(const hkbContext& a_context, std::int32_t a_stateId)
{
    if (syncVariableIndex != -1) {
        hkReferencedObject* characterMap = a_context.character->behaviorGraph._ptr->variableIDMap._base._ptr;
        const std::int32_t index = sub_140A14480(a_context.behavior->variableIDMap._base._ptr, characterMap, syncVariableIndex);
        hkbVariableValue* values = a_context.character->behaviorGraph._ptr->variableValueSet._ptr->m_wordVariableValues._base._data;
        reinterpret_cast<std::int32_t&>(values[index]) = a_stateId;
    }
}
