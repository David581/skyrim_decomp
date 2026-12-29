// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the origin check; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0x68b6b0 Actor::Function68b6b0
// CI hash: 0x68b6b0 ?Function68b6b0@Actor@@QEAAPEAVInventoryEntryData@@XZ
// Adapted bodies: none
#include "Actor_68b6b0.h"

// Return the weapon in the right hand that the actor can be made to drop. There is none when the actor is invulnerable or
// essential, has not drawn it, or when the weapon cannot be dropped or belongs to a quest.
InventoryEntryData* Actor::Function68b6b0()
{
    if (!IsSafeFromTheft() && currentProcess) {
        InventoryEntryData* entry = currentProcess->GetCurrentWeapon(false);
        if (entry && entry->object && entry->object->formType == FormType::Weapon) {
            const TESObjectWEAP* weapon = static_cast<const TESObjectWEAP*>(entry->object);
            if (!(weapon->weaponFlags & TESObjectWEAP::kCantDrop) && actorState2.weaponState >= WEAPON_STATE::kDrawn &&
                !entry->IsQuestObject()) {
                return entry;
            }
        }
    }
    return nullptr;
}
