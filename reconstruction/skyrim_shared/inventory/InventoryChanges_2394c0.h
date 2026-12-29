// Source exposure: mixed (the pinned image listing; the merged headers named below; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges, InventoryEntryData, BSTArray and InventoryChanges::Function2394c0 come from skyrim_shared/inventory/InventoryEntryData_2284d0.h, labelled there.
// InventoryChanges::GetInventoryItemAt: CRASHLOGGER_PDB(59818@2026.10.24)
// GetObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of InventoryEntryData there
// InventoryChanges_2394c0, a_entryIndex, a_entry: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/inventory/InventoryEntryData_2284d0.h"

// The merged view of the class lacks the lookup by position.
class InventoryChanges_2394c0 : public InventoryChanges
{
public:
    // Makes a new entry for the item at a position, or returns null behind the last one.
    InventoryEntryData* GetInventoryItemAt(std::int32_t a_entryIndex);  // callee at 0x238940
};

// The object an entry stands for.
inline TESBoundObject* GetObject(const InventoryEntryData& a_entry)
{
    return a_entry.object;
}
