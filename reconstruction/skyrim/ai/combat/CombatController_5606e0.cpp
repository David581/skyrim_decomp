// Source exposure: mixed (the pinned image listing; through skyrim/ai/Actor.h: community declarations; address library names; CrashLogger PDB names and layouts; names and code of the Fallout 3, New Vegas and Fallout 4 siblings; names from the symbol files of sibling builds).
// Code origin: written from the pinned image listing; the actor lock is that of the merged skyrim/ai/combat/CombatActorRef.h, see Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatActorRef, CombatActorLock and CombatController_5606e0::GetAttackerRef, from the merged skyrim/ai/combat/CombatActorRef.h (MIT); TestBit, as in the merged skyrim_shared/quest/TESQuestTarget_3e2be0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5606e0 CombatController_5606e0::CanUpdate
// CI hash: 0x5606e0 ?CanUpdate@CombatController_5606e0@@QEBA_NXZ
#include "CombatController_5606e0.h"

// guess: whether the attacker can go on fighting now; it has to be loaded and up, and must not talk to the player.
// NOTE: original reads the attacker without a null check
bool CombatController_5606e0::CanUpdate() const
{
    bool                  active = true;
    const CombatActorLock attacker(GetAttackerRef());
    Character* const      subject = static_cast<Character*>(attacker.actor);
    if (!g_byte_20b3ef8) {
        active = false;
    } else if (unk41 || inactive) {
        active = false;
    } else if (!subject->IsProcessMe()) {
        active = false;
    } else if (!subject->loadedData && subject->Function6af250() == 0) {
        active = false;
    } else if (subject->IsSittingOrSleeping() && subject->GetFlyState() != FLY_STATE::kPerching) {
        active = false;
    } else if (subject->IsKnockedDown() || subject->IsParalyzed() || subject->ReadProcess()->Function6fe020() || subject->Function672e00()) {
        active = false;
    }
    return active;
}
