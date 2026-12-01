// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData::GetEnchantment: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::GetEnchantment: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, TESForm, EnchantmentItem, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraListNode, ExtraListNode::item, ExtraListNode::next: GUESS(low)
#pragma once

#include <cstddef>

class EnchantmentItem;
class ExtraDataList;

class TESForm
{
public:
    EnchantmentItem* GetEnchantment(ExtraDataList* a_extra);
};

struct ExtraListNode
{
    ExtraDataList* item;  // 0x00
    ExtraListNode* next;  // 0x08
};

class InventoryEntryData
{
public:
    TESForm* object;            // 0x00
    ExtraListNode* extraLists;  // 0x08

    EnchantmentItem* GetEnchantment() const;
};
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "InventoryEntryData::extraLists");
