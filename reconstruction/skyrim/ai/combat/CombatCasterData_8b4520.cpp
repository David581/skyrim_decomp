// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing; the class declarations it needs are included from merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8b4520 CombatCasterData_8b4520::Function8b4520
// CI hash: 0x8b4520 ?Function8b4520@CombatCasterData_8b4520@@QEAAXXZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "CombatCasterData_8b4520.h"

// Reads the time that the animation of the attacker needs to cast, if the item does not have it yet.
void CombatCasterData_8b4520::Function8b4520()
{
    if (item) {
        item->flags |= CombatItem_8b4520::kTimeRead;
        if (std::fabs(item->castTime) <= CombatItem_8b4520::kNoTime) {
            const CombatActorLock  attacker(GetCurrentCombatController()->GetAttackerRef());
            CombatAnimation_8b4520 animation(attacker.actor, magicCaster->Function5c1270());
            float                  time = 0.0f;
            if (animation.Function80e1a0() && animation.Function80e1d0(magicCaster->Function5c12a0(), time)) {
                item->castTime = time;
            }
        }
    }
}
