// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x778cd0 PlayerCharacter::RememberHandItem778cd0
// Adapted bodies: none
#include "PlayerCharacter_778cd0.h"

void PlayerCharacter::RememberHandItem778cd0(std::int32_t hand, TESForm* heldForm)
{
    const BGSEquipType* equipType = FindEquipType1d7310(heldForm);
    if (equipType) {
        const BGSEquipSlot* slot = equipType->GetSlot04();
        if (slot && (slot->flags & BGSEquipSlot::kUseAllParents) &&
            slot->SharesSlot38f910(BGSDefaultObjectManager::GetLeftHandEquip()) &&
            slot->SharesSlot38f910(BGSDefaultObjectManager::GetRightHandEquip())) {
            return;
        }
    }
    lastHandItems[hand] = heldForm;
}
