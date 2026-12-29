// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the instances are the ones the image holds, the bodies are the templates in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// hkpConvexShape::CalcSizeForSpu, hkpConvexShape::CastRayWithCollectorImpl: CRASHLOGGER_PDB(59818@2026.10.24); its names at 0x8d1f20, 0x8d2230, 0x8d8880, 0x8d8b00; the class here is the one whose table, named by the run-time type information, holds the address
// CI hash: 0x55f510 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextRanged@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x55fcd0 ?SaveGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextRanged@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSSaveGameBuffer@@@Z
// CI hash: 0x879f60 ?SaveGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextAcquireWeapon@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSSaveGameBuffer@@@Z
// CI hash: 0x87cbe0 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorEquipContext@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x87f380 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextDodgeThreat@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x8817e0 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextBlock@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x889700 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextCloseMovement@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x88bf80 ?SaveGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextCloseMovement@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSSaveGameBuffer@@@Z
// CI hash: 0x892220 ?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextFindAttackLocation@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x8925d0 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextFindAttackLocation@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x89d110 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextFlankingMovement@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x8a7690 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextHide@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x8c5e80 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextRangedMovement@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x8cf410 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextSearch@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x8d1f20 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextShout@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x8d2230 ?SaveGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextShout@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSSaveGameBuffer@@@Z
// CI hash: 0x8d8880 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextUsePotion@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// CI hash: 0x8d8b00 ?SaveGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextUsePotion@@@@UEAAXPEAVCombatBehaviorThread@@PEAVBGSSaveGameBuffer@@@Z
// 0x55f510 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRanged>::Exit
// 0x55fcd0 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRanged>::SaveGame
// 0x879f60 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextAcquireWeapon>::SaveGame
// 0x87cbe0 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorEquipContext>::Exit
// 0x87f380 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextDodgeThreat>::Exit
// 0x8817e0 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextBlock>::Exit
// 0x889700 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCloseMovement>::Exit
// 0x88bf80 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCloseMovement>::SaveGame
// 0x892220 CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFindAttackLocation>::Enter
// 0x8925d0 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFindAttackLocation>::Exit
// 0x89d110 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFlankingMovement>::Exit
// 0x8a7690 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextHide>::Exit
// 0x8c5e80 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRangedMovement>::Exit
// 0x8cf410 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextSearch>::Exit
// 0x8d1f20 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextShout>::Exit
// 0x8d2230 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextShout>::SaveGame
// 0x8d8880 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextUsePotion>::Exit
// 0x8d8b00 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextUsePotion>::SaveGame
// Adapted bodies: none known
#include "CombatBehaviorTreeCreateContextNodeBase_55f510.h"

template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRanged>::Exit(CombatBehaviorThread*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRanged>::SaveGame(CombatBehaviorThread*, BGSSaveGameBuffer*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextAcquireWeapon>::SaveGame(CombatBehaviorThread*, BGSSaveGameBuffer*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorEquipContext>::Exit(CombatBehaviorThread*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextDodgeThreat>::Exit(CombatBehaviorThread*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextBlock>::Exit(CombatBehaviorThread*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCloseMovement>::Exit(CombatBehaviorThread*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCloseMovement>::SaveGame(CombatBehaviorThread*, BGSSaveGameBuffer*);
// Slot 2 of the CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFindAttackLocation> table: reserves the context
// on the thread's stack and enters the children with it through EnterContext, 0x892440.
template void CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFindAttackLocation>::Enter(CombatBehaviorThread*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFindAttackLocation>::Exit(CombatBehaviorThread*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFlankingMovement>::Exit(CombatBehaviorThread*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextHide>::Exit(CombatBehaviorThread*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRangedMovement>::Exit(CombatBehaviorThread*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextSearch>::Exit(CombatBehaviorThread*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextShout>::Exit(CombatBehaviorThread*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextShout>::SaveGame(CombatBehaviorThread*, BGSSaveGameBuffer*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextUsePotion>::Exit(CombatBehaviorThread*);
template void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextUsePotion>::SaveGame(CombatBehaviorThread*, BGSSaveGameBuffer*);
