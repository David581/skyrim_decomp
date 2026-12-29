// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x809f80 CombatAimController::CombatAimController
// CI hash: 0x809f80 ??0CombatAimController@@QEAA@PEAVCombatController@@W4PRIORITY@@AEBUNiPoint3@@@Z
// Adapted bodies: CombatAimController::CombatAimController from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_f_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_f_f4.cpp:115
#include "CombatAimController_809f80.h"

// Joins the aim controllers of a combat and aims at a fixed location from the start.
CombatAimController::CombatAimController(CombatController* a_combatController, PRIORITY a_priority, const NiPoint3& a_aimLocation) :
    magicCaster(nullptr),
    aimLocation(g_zeroPoint331c458),
    combatController(a_combatController),
    priority(a_priority),
    currentPriority(a_priority),
    flags(0)
{
    if (combatController) {
        combatController->RegisterAimController(this);
    }
    aimLocation = a_aimLocation;
    updateTimer.Start(0.0f);
    flags |= kAiming;
}
