// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatBehaviorTreeNodeObjectBase_879640.h, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: written from the pinned image listing; Exit is the node template of the merged CombatBehaviorTreeNodeObjectBase_879640.h, and the destructor does what the merged CombatCasterData_8b4260.cpp does, on the class of CombatBehaviorSavedData.h
// SPDX-License-Identifier: CC0-1.0
// 0x8b6e50 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMagic>::Exit
// CI hash: 0x8b6e50 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMagic@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: CombatBehaviorTreeCreateContextNodeBase::Exit, from skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_879640.h, on main, CC0-1.0
#include "CombatBehaviorTreeCreateContextNodeBase_8b6e50.h"

// Slot 3 of the node's table: destroys the magic context on the thread's stack and makes the context before it current again.
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMagic>::Exit(CombatBehaviorThread*);
