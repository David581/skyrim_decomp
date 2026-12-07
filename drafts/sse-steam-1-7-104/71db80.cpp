// Near miss: 80.0% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x71db80 Character::Function71db80
// Adapted bodies: none
#include "include/71db80/Character_71db80.h"

bool Character::Function71db80(Actor* a_target)
{
    bool result = false;
    TESPackage* runOncePackage = currentProcess ? currentProcess->Function721f50() : nullptr;
    if (!IsInCombat() && !runOncePackage) {
        TESObjectCELL* cell = parentCell;
        if (cell && cell->IsInteriorCell() && cell->AllowsVisitor(this) &&
            !a_target->IsDead(false) && a_target->GetLifeState() != ACTOR_LIFE_STATE::kDying && !a_target->IsKnockedDown() &&
            !a_target->IsParalyzed() && !a_target->IsUnconscious() && !cell->Function2bb630(a_target)) {
            result = Function68c110(a_target, true);
        }
    }
    return result;
}
