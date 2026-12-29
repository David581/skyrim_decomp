// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; the included shared header, labelled there).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// InventoryChanges::GetEquippedWeight: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges, InventoryChanges::entryList, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, BSSimpleList, item, next, ExtraDataList, TESBoundObject, Actor, HandleEntryPoint, a_entryPoint, kModArmorWeight, Armor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::IsWorn: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// InventoryEntryData::IsWorn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1f37b0: GUESS(low); the name the merged unit skyrim_shared/forms/TESForm_1f37b0 gives the callee
// IsEmptyNode, kArmorType, a_perkOwner, a_eitherHand, a_leftHand, a_args, unk*: GUESS(low)
// TESForm, FormType: from skyrim_shared/forms/TESForm_2e1810.h, labelled there
// 0x23bd30 InventoryChanges::GetEquippedWeight
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm_2e1810.h"

class Actor;

// FormType::Armor of the community declarations; the shared enum does not list it.
constexpr FormType kArmorType = static_cast<FormType>(0x1A);

template <class T>
class BSSimpleList
{
public:
    // A node that holds nothing and leads nowhere: the list is empty.
    bool IsEmptyNode() const { return !next && !item; }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

class ExtraDataList
{
public:
    bool IsWorn(bool a_eitherHand, bool a_leftHand);  // callee at 0x164630
};

class TESBoundObject : public TESForm
{
public:
    float Function1f37b0();  // callee at 0x1f37b0
};

constexpr std::uint32_t kModArmorWeight = 0x20;

void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, ...);  // callee at 0x38cff0

class InventoryEntryData
{
public:
    // Tells whether an extra data list marks the item as worn in either hand.
    bool IsWorn() const
    {
        for (BSSimpleList<ExtraDataList*>* extraNode = extraLists; extraNode && extraNode->item; extraNode = extraNode->next) {
            if (extraNode->item->IsWorn(true, false)) {
                return true;
            }
        }
        return false;
    }

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "InventoryEntryData::countDelta offset");

class InventoryChanges
{
public:
    // The weight of the items the owner wears, with the owner's perks applied to armor. compared: 0x23bd30
    float GetEquippedWeight(Actor* a_perkOwner);

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
};
