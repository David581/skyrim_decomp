// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function946fe0, a_entry, a_ignoreWorn, percent, extraData, enchantment, maxCharge, chargeValue, kFullPercent, kNoActorValue: GUESS(low)
// TESForm, MagicItem, EnchantmentItem, ExtraDataList, InventoryEntryData, InventoryEntryData::IsWorn, extraLists, object, ActorValueOwner, ActorValueOwner::GetActorValue, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// InventoryEntryData::GetWornExtraDataList, TESForm::GetEnchantment, TESForm::GetMaxCharge, MagicItem::GetCostActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData::GetItemCharge, GetFirstExtraData, ExtraListNode, item, next: GUESS(low)
// Slot00, unk000, actorValueOwner, g_player3230778, a_extraList, a_value, a_castSource, a_leftHand: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraDataList;

class MagicItem
{
public:
    // Which actor value pays for the item when it is cast from a source, 0 for the left hand and 1 for the right one; or -1.
    std::int32_t GetCostActorValue(std::int32_t a_castSource);  // callee at 0x5d51c0
};

class EnchantmentItem : public MagicItem
{
};

class TESForm
{
public:
    EnchantmentItem* GetEnchantment(ExtraDataList* a_extraList);  // callee at 0x1e1fd0
    std::uint16_t    GetMaxCharge(ExtraDataList* a_extraList);    // callee at 0x1e2040
};

// One item of an inventory with the extra data of its stacks.
class InventoryEntryData
{
public:
    struct ExtraListNode
    {
        ExtraDataList* item;  // 00
        ExtraListNode* next;  // 08
    };

    bool           IsWorn() const;                               // callee at 0x228d30
    ExtraDataList* GetWornExtraDataList(bool a_leftHand) const;  // callee at 0x228e10
    float          GetItemCharge() const;                        // callee at 0x228860

    // The extra data of the first stack, or null.
    ExtraDataList* GetFirstExtraData() const { return extraLists ? extraLists->item : nullptr; }

    TESForm*       object;      // 00
    ExtraListNode* extraLists;  // 08
};

class ActorValueOwner
{
public:
    virtual void  Slot00();                             // 00
    virtual float GetActorValue(std::int32_t a_value);  // 01
};

class PlayerCharacter
{
public:
    std::uint64_t   unk000[23];       // 000
    ActorValueOwner actorValueOwner;  // 0B8
};
static_assert(offsetof(PlayerCharacter, actorValueOwner) == 0xB8, "PlayerCharacter::actorValueOwner offset");

extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

float Function946fe0(InventoryEntryData* a_entry, bool a_ignoreWorn);  // compared: 0x946fe0
