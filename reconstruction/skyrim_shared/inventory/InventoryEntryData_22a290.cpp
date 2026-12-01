// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x22a290 InventoryEntryData::GetEnchantment
// Adapted bodies: none
#include "InventoryEntryData_22a290.h"

// Returns the enchantment of the entry's object, passing the first extra list of the
// entry, or null when the entry has no extra list. Owner is InventoryEntryData: the
// function reads the entry's own object and extraLists fields.
EnchantmentItem* InventoryEntryData::GetEnchantment() const
{
    return object->GetEnchantment(extraLists ? extraLists->item : nullptr);
}
