// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x6eb1a0 ActorProcess::AddEquippedObject6eb1a0
// Adapted bodies: none
#include "ActorProcess_6eb1a0.h"

void ActorProcess::AddEquippedObject6eb1a0(TESForm* object, BGSEquipSlot* slot)
{
    equippedForms.Append(object, slot);
    if (slot->SharesSlot38f910(BGSDefaultObjectManager::GetLeftHandEquip())) {
        equippedObjects[0] = object;
    }
    if (slot->SharesSlot38f910(BGSDefaultObjectManager::GetRightHandEquip())) {
        equippedObjects[1] = object;
    }
}
