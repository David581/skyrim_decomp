// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6cc490 Actor::FindMeleeTarget
// CI hash: 0x6cc490 ?FindMeleeTarget@Actor@@QEAAPEAV1@XZ
// Adapted bodies: Actor::FindMeleeTarget (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_1_f4.cpp, CC0-1.0)
#include "Actor_6cc490.h"

// Finds whom a melee attack is meant for: the given target outside combat, otherwise whoever the actor faces.
Actor* Actor::FindMeleeTarget()
{
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> forcedTarget(extraList.Function172410());
    Actor* target = nullptr;
    if (!IsInCombat() && forcedTarget) {
        target = forcedTarget->IsActor() ? static_cast<Actor*>(forcedTarget.get()) : nullptr;
    }
    if (!target) {
        BGSAttackData* attackData = (currentProcess ? currentProcess->GetAttackData() : g_noAttackData).ptr;
        target = CombatUtilities::GetFacingTarget(this, GetAttackReach(), attackData);
    }
    return target;
}
