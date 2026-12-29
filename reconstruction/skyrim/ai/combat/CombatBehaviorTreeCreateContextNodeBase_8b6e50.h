// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatBehaviorTreeNodeObjectBase_879640.h, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: written from the pinned image listing; Exit is the node template of the merged CombatBehaviorTreeNodeObjectBase_879640.h, and the destructor does what the merged CombatCasterData_8b4260.cpp does, on the class of CombatBehaviorSavedData.h
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: CombatBehaviorTreeCreateContextNodeBase::Exit, from skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_879640.h, on main, CC0-1.0
// CombatBehaviorTreeCreateContextNodeBase, CombatBehaviorContextMagic: EXE_RTTI; declared and labelled in the included headers
// CombatCasterData, CombatCasterData::~CombatCasterData: GUESS(low); declared and labelled in the included CombatBehaviorSavedData.h
#pragma once

#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// Gives back the aim controller and then the caster, which the members do on their own. The function also stands on its own
// at 0x8b4260, compared in the merged CombatCasterData_8b4260.cpp; the exit of the magic context has it inline.
inline CombatCasterData::~CombatCasterData()
{
}
