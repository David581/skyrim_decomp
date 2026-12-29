// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names and layout; community declarations).
// Code origin: written from the pinned image listing; the growing step, the table search and the storing step follow the merged units named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x564360 CombatBlackboard::SetValue<float>
// CI hash: 0x564360 ??$SetValue@M@CombatBlackboard@@QEAAXAEBV?$CombatBlackboardKey@M@@AEBM@Z
// Adapted bodies: CombatBehaviorStack::Reserve, after Function55f110 in unmapped/support/FreeFunction_55f110.cpp; CombatBlackboard::SetValue, CombatBlackboardOffsets::Find and CombatBlackboardOffsets::Insert, after Blackboard_8760c0::SetValue, Table_8760c0::Find and Table_8760c0::Insert in unmapped/support/FreeFunction_8760c0.h (both of this project, CC0-1.0)
#include "CombatBlackboard_564360.h"

// Stores a number.
template void CombatBlackboard::SetValue(const CombatBlackboardKey<float>& a_key, const float& a_value);
