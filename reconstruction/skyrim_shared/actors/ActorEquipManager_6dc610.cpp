// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through bscore/BSTArray_301750.h; the pinned image listing; run-time type information; names of the 2013 symbol map in included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6dc610 ActorEquipManager::Function6dc610
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after the draft; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Function6dde60, from the merged unmapped/support/FreeFunction_6dde60.cpp
#include "ActorEquipManager_6dc610.h"

// Starts empty.
// Not compared: a part of the function below; the shared header only declares it.
template <class T, class Allocator>
inline BSTArray<T, Allocator>::BSTArray()
{
}

// Not compared: parts of the function below.
inline bool TestBit(std::uint16_t a_flags, std::uint32_t a_bit)
{
    return (static_cast<std::uint16_t>(a_flags >> a_bit) & 1) != 0;
}

// Whether an object in this slot takes both hands.
inline bool UsesBothHands(const BGSEquipSlot* a_slot)
{
    return (a_slot->flags & BGSEquipSlot::kUseAllParents) != 0 && a_slot->ContainsSlot(BGSDefaultObjectManager::GetLeftHandEquip()) &&
           a_slot->ContainsSlot(BGSDefaultObjectManager::GetRightHandEquip());
}

// Whether the form is a weapon that a spell made.
inline bool IsBound(const TESForm* a_form)
{
    return a_form->formType == FormType::Weapon && TestBit(static_cast<const TESObjectWEAP*>(a_form)->flags2, TESObjectWEAP::kBoundWeaponBit);
}

// Whether there is an object that did not come from a spell.
inline bool IsUnbound(const TESForm* a_form)
{
    return a_form && !IsBound(a_form);
}

// Not compared: the merged 0x6dde60 (unmapped/support/FreeFunction_6dde60.cpp), visible here because the original inlines
// it. The call for spells, scrolls and lights below passes no extra data and never
// needs the copy.
// Lists an item. A worn item that has other extra data besides goes in with a copy of it, without the mark.
inline void Function6dde60(BSTArray<DisplacedObject>& a_list, TESForm* a_object, ExtraDataList* a_extraData, BGSEquipSlot* a_slot)
{
    if (!a_object) {
        return;
    }

    ExtraDataList* copy = nullptr;
    if (a_extraData && a_extraData->IsWorn(true, false)) {
        std::uint32_t count;
        {
            BSReadLockGuard guard(a_extraData->lock);
            count = a_extraData->GetCountOfExtraDataEntries();
        }
        if (count > 1) {
            copy = new ExtraDataList();
            copy->Function15a520(a_extraData);
            copy->SetWorn(false, false);
        }
    }

    const std::uint32_t index =
        a_list.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_list), a_list._capacity, sizeof(DisplacedObject));
    if (index != BSTArrayBase::kNoIndex) {
        DisplacedObject& entry = a_list[index];
        entry.object = a_object;
        entry.extraData = copy;
        entry.slot = a_slot;
    }
}

// Notes what the actor has in the slot, so that it can be put back later, and then equips the weapon. Bound weapons are
// not noted, and neither is anything when the player takes a weapon for both hands.
void ActorEquipManager::Function6dc610(Actor* a_actor, TESForm* a_weapon, BSTArray<DisplacedObject>& a_displaced, const BGSEquipSlot* a_slot)
{
    if (!a_actor) {
        return;
    }
    if (a_weapon) {
        AIProcess* const process = a_actor->currentProcess;
        if (!a_slot) {
            a_slot = a_weapon->Function1d7470();
        }
        const bool usesBothHands = UsesBothHands(a_slot);
        if (process && (a_actor != g_actor31df300 || !usesBothHands)) {
            BSScrapArray<AIProcess::EquippedObject> equipped;
            process->Function6eb000(a_slot, equipped);
            for (EquippedIterator place(equipped.begin().pPtr); place != EquippedIterator(equipped.end().pPtr); ++place) {
                TESForm* const object = place->object;
                if (!IsSpellOrScrollForm(object) && place->object->formType != FormType::Light) {
                    if (IsUnbound(object)) {
                        InventoryChanges* const   changes = a_actor->GetInventoryChanges();
                        InventoryEntryData* const worn = changes->Function234120(object, true, 0);
                        if (worn) {
                            Function6dde60(a_displaced, object, worn->GetWornExtraDataList(false), nullptr);
                        }
                    }
                } else {
                    Function6dde60(a_displaced, object, nullptr, place->slot);
                }
            }
        }
        EquipObject(a_actor, a_weapon, nullptr, 1, a_slot, false, true, true, true);
    }
}
