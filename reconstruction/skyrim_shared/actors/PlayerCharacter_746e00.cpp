// Source exposure: mixed (community headers; the Fallout 4 sibling; merged units; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x746e00 PlayerCharacter::DropObject
// Adapted bodies: PlayerCharacter::DropObject, PlayerCharacter::AddPlayerRemoveItemEvent.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e9eca0.cpp:956 (PlayerCharacter::DropObject; CC0-1.0)
#include "PlayerCharacter_746e00.h"

// Tells the story manager that the player has given up an item.
inline void PlayerCharacter::AddPlayerRemoveItemEvent(TESForm* a_object, TESObjectREFR* a_item, TESForm* a_owner, std::int32_t a_type)
{
    BGSRemovedItemEvent event(a_owner, a_item, GetCurrentLocation(), a_object, a_type);
    BGSStoryEventManager::GetSingleton()->AddEvent(event);
}

// Takes an item out of the player's inventory and puts it into the world, or into the loot bag of the cell where there are such bags.
ObjectRefHandle PlayerCharacter::DropObject(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate)
{
    TESBoundObject* const item = a_object->AsBoundObject();
    g_vats31a5720->AdvanceCommand(0, 0, 0);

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

    for (std::uint32_t slot = 0; slot < 10; ++slot) {
        if (queuedWeaponAttachs[slot].rightHandWeapon && a_object == queuedWeaponAttachs[slot].rightHandWeapon && a_extraList &&
            a_extraList->IsWorn(false, false)) {
            queuedWeaponAttachs[slot].rightHandWeapon = nullptr;
        }
        if (queuedWeaponAttachs[slot].leftHandWeapon && a_object == queuedWeaponAttachs[slot].leftHandWeapon && a_extraList &&
            a_extraList->IsWorn(false, true)) {
            queuedWeaponAttachs[slot].leftHandWeapon = nullptr;
        }
    }

    ObjectRefHandlePtr dropped(RemoveItem(item, a_count, ITEM_REMOVE_REASON::kDropping, a_extraList, nullptr, a_dropLoc, a_rotate));
    if (dropped) {
        if (!dropped->GetOwner()) {
            TESObjectCELL* const ownerCell = g_player3230778->parentCell;
            if (ownerCell->GetOwner()) {
                dropped->SetOwner(g_player3230778->GetActorBase());
            }
        }

        if (a_object == GetCurrentAmmo()) {
            const std::int32_t newCount = currentProcess->GetCurrentAmmoEntry()->GetCountDelta() - a_count;
            currentProcess->GetCurrentAmmoEntry()->SetCountDelta(newCount);
            AdjustArrowsInQuiver(GetBiped1(false), nullptr);
        }

        NiAVObject* const object3D = dropped->Get3D2();
        if (object3D) {
            NiAVObject::Function104ccb0(object3D, false, true, true);
            NiUpdateData updateData = { 0.0f, 0 };
            object3D->Update(updateData);
            NiAVObject::Function104ccb0(object3D, true, true, true);

            NiPoint3 location = dropped->data.location;
            NiPoint3 offset;
            offset = location - object3D->worldBound.center;
            location += offset;
            object3D->local.translate = location;
            dropped->SetPosition(location);

            object3D->UpdateCollisionObject(true);
            NiAVObject::Function104cd50(object3D, true, true, false);
        } else {
            // the new handle goes first; the one that was first moves into a new node
            const std::uint32_t handle = MakeHandle(dropped.get()).handle;
            if (handle) {
                if (droppedRefList.item) {
                    BSSimpleList<ObjectRefHandle>* const node = new BSSimpleList<ObjectRefHandle>(droppedRefList.item);
                    node->next = droppedRefList.next;
                    droppedRefList.next = node;
                }
                droppedRefList.item.handle = handle;
            }
            dropped->Function2e3b30(true);
        }

        if (item->formType == FormType::Light) {
            dropped->Function1e6230(true);
        }
        if (!g_player3230778->IsDead(false)) {
            PlayPickUpSound(item, false, false);
        }

        AddPlayerRemoveItemEvent(item, dropped.get(), g_player3230778, 4);
    }

    GetWeightInContainer();
    return MakeHandle(dropped.get());
}
