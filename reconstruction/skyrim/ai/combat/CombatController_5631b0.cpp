// Source exposure: mixed (the pinned image listing; the declarations of CombatController.h, labelled there: the image's run-time type information, community declarations, CrashLogger PDB names and layouts and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, with the declarations of CombatController.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// attacker, from: GUESS(low)
// 0x5631b0 CombatController::CheckStraightPath
// CI hash: 0x5631b0 ?CheckStraightPath@CombatController@@QEAA_NAEBUNiPoint3@@MM@Z
// Adapted bodies: none
#include "CombatController_5631b0.h"

// Whether the attacker can go straight to a place; a way that its combat area refuses counts only when the place is at least the radius away.
bool CombatController::CheckStraightPath(const NiPoint3& a_location, float a_speed, float a_radius)
{
    const CombatActorLock attacker(GetAttacker());
    const NiPoint3&       from = attacker.actor->position;
    return (!currentArea || currentArea->CheckPath(from, a_location) ||
            (a_radius >= 0.0f && (from - a_location).SquaredLength() >= a_radius * a_radius)) ?
               Function869540(attacker.actor, from, a_location, a_speed, a_radius) :
               false;
}
