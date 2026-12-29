// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the node template is the one in the shared header, the context it holds is written from the pinned image listing; changed after the first review: the context no longer declares the array and the melee context a second time
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x8ba760 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMelee_8ba760@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// 0x8ba760 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMelee_8ba760>::Exit
// Adapted bodies: none
#include "CombatBehaviorTreeCreateContextNodeBase_8ba760.h"

// Destroys the melee context on the thread's stack and makes the context below it current again.
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMelee_8ba760>::Exit(CombatBehaviorThread*);
