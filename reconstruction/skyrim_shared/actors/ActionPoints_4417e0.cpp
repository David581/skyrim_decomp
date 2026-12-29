// Source exposure: mixed (CrashLogger PDB name; community declarations through the included weapon header; the pinned image listing).
// Code origin: written from the pinned image listing; the two inline steps follow the merged units named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4417e0 ActionPoints::Function4417e0
// CI hash: 0x4417e0 ?Function4417e0@ActionPoints@@SAMPEBVTESObjectWEAP@@_N1@Z
// Adapted bodies: ActionPoints::GetAttackAction from skyrim_shared/actors/ActionPoints_441710.cpp and ActionPoints::GetActionCost from unmapped/support/FreeFunction_441780.cpp (both CC0-1.0, merged units of this project)
#include "ActionPoints_4417e0.h"

// Returns the action points that an attack with the weapon costs; no weapon counts as unarmed.
float ActionPoints::Function4417e0(const TESObjectWEAP* a_weapon, bool a_inVATS, bool a_powerAttack)
{
    return GetActionCost(GetAttackAction(a_weapon ? a_weapon->data.animationType : 0), a_inVATS, a_powerAttack);
}
