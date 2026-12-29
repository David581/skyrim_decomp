// Source exposure: mixed (the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0; the image's run-time type information; community and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8baf60 CombatBehaviorTrackTarget::CombatBehaviorTrackTarget
// CI hash: 0x8baf60 ??0CombatBehaviorTrackTarget@@QEAA@M_N@Z
// Adapted bodies: CombatBehaviorTrackTarget::CombatBehaviorTrackTarget, from the unnamed function at 0x14116cf30 of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_c_o2.cpp:1162 (CC0-1.0); the timer that body starts first does not exist here
#include "CombatBehaviorTrackTarget_8baf60.h"

// Gives the running behaviour an aim controller that follows the target for the given time.
CombatBehaviorTrackTarget::CombatBehaviorTrackTarget(float a_time, bool a_unk)
{
    aimController = new CombatTrackTargetAimController(CombatBehaviorController::GetCurrentCombatController(), kTrackTargetPriority, a_time, a_unk);
}
