// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x837980 CombatMagicCasterReanimate::CheckStartCast
// CI hash: 0x837980 ?CheckStartCast@CombatMagicCasterReanimate@@UEAA_NPEAVCombatController_834000@@@Z
// Adapted bodies: CombatMagicCasterReanimate::CheckStartCast, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_8_o2.cpp:1289 (CC0-1.0)
#include "CombatMagicCasterReanimate_837980.h"

// Starts the cast when there is a corpse to raise, and looks for another one when the last one no longer serves.
bool CombatMagicCasterReanimate::CheckStartCast(CombatController_834000* a_controller)
{
    bool result = false;
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    if (CheckCost(a_controller) && !CheckAlreadyCast(attacker.actor, magicItem)) {
        ActorPointer18ff80 target(targetHandle);
        // the last target serves while it is a corpse, neither deleted nor disabled, that the spell may be cast on
        if (!target || (target->actorState1 & kLifeStateMask) != kLifeStateDead ||
            (reinterpret_cast<const TESForm_837980*>(target.get())->formFlags & kFormFlagsDeletedOrDisabled) != 0 ||
            !CheckTargetValid(a_controller, target.get(), inventoryItem)) {
            targetHandle = FindTarget(a_controller, inventoryItem);
            aimController->SetTarget(targetHandle);
            target.Reset(targetHandle);
        }
        if (target) {
            result = true;
        }
    }
    return result;
}
