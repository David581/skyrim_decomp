// Source exposure: mixed (community headers; CrashLogger PDB names; the FNV sibling body cited below; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x68acb0 Actor::DropObject
// CI hash: 0x68acb0 ?DropObject@Actor@@UEAA?AV?$BSPointerHandle@VTESObjectREFR@@@@PEAVTESBoundObject@@PEAVExtraDataList@@HPEBVNiPoint3@@2@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:99810 Actor::DropObject (CC0-1.0)
// Adapted bodies: Actor::DropObject; the ownership, loot bag, re-equip and sound steps follow the sibling body
// item, dropped, cell, lootBag, newCount, weaponEntry, valueLimit: GUESS(low)
#include "Actor_68acb0.h"

// Takes an item off and out of the inventory and puts it into the world, or into the loot bag of the cell where there are such bags.
ObjectRefHandle Actor::DropObject(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate)
{
    TESBoundObject* const item = a_object->AsBoundObject();
    ObjectRefHandlePtr    dropped(ObjectRefHandle{ g_invalidHandle219e55c });

    if (currentProcess) {
        currentProcess->Function721110(item, a_extraList);
        if (!a_extraList || a_extraList->IsWorn(true, false)) {
            if (g_actorEquipManager31a42f8->UnequipObject(this, item, a_extraList, a_count, nullptr, false, false, true, false, nullptr)) {
                a_extraList = nullptr;
            }
        }
    }

    TESObjectCELL* const cell = parentCell;
    if (TESObjectCELL::UsesLootBags2c51d0() && cell) {
        TESObjectREFR* lootBag = cell->FindReference2c4f50();
        if (!lootBag) {
            lootBag = cell->CreateLootBagAtRef(this);
        }
        if (lootBag) {
            RemoveItem(item, a_count, ITEM_REMOVE_REASON::kStoreInContainer, a_extraList, lootBag, nullptr, nullptr);
            return ObjectRefHandle(g_invalidHandle219e55c);
        }
    }

    // NOTE: original asks for the owner again although the first answer already says that there is one; the sibling body has the same test.
    if (!a_extraList || !a_extraList->GetOwner() || (a_extraList->GetOwner() && IsDead(false))) {
        if (a_extraList && IsDead(false)) {
            a_extraList->RemoveOwnership();
        }
        // What is dropped in a place that somebody owns stays the player's, unless it is worth too much.
        if (parentCell && parentCell->GetOwner() && a_extraList) {
            const float valueLimit = g_noOwnershipValueSetting20a8568.data.f;
            if (a_object->GetGoldValue() <= valueLimit || IsDead(false)) {
                a_extraList->SetOwnerForm(g_player3230778->GetObjectReference());
            }
        }
    }

    ObjectRefManager::GetSmartPointer(RemoveItem(a_object, a_count, ITEM_REMOVE_REASON::kDropping, a_extraList, nullptr, a_dropLoc, a_rotate), dropped);

    if (a_object == GetCurrentAmmo()) {
        const std::int32_t newCount = currentProcess->GetCurrentAmmoEntry()->GetCountDelta() - a_count;
        currentProcess->GetCurrentAmmoEntry()->SetCountDelta(newCount);
        AdjustArrowsInQuiver(GetBiped2(), nullptr);
    }

    if (this != g_player3230778 && !IsDead(false)) {
        switch (a_object->formType) {
        case FormType::Armor:
            OnArmorActorValueChanged();
            break;
        case FormType::Weapon:
            if (!IsInCombat()) {
                InventoryEntryData* const weaponEntry = Function68ab80(kWeaponKind);
                if (weaponEntry) {
                    g_actorEquipManager31a42f8->EquipEntry(this, weaponEntry, 1, nullptr);
                    delete weaponEntry;
                }
            }
            break;
        }
    }

    if (dropped) {
        dropped->Get3D2()->UpdateCollisionObject(true);
        if (!IsDead(false)) {
            PlayPickUpSound(dropped->GetObjectReference(), false, false);
        }
    }
    return MakeHandle(dropped.get());
}
