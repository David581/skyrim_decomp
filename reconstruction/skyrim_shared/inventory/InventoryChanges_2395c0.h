// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// InventoryChanges, GetItemCount, TESBoundObject: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryUtils, ItemFilter: EXE_RTTI
// TESBoundObject::CountInInventory, a_boundObject, a_changes, a_filter, filter: GUESS(low)
#pragma once

#include <cstdint>

class InventoryChanges;

namespace InventoryUtils
{
    // The default filter, which keeps every item; only its vtable is set up.
    class ItemFilter
    {
    public:
        virtual ~ItemFilter() {}
    };
}

class TESBoundObject
{
public:
    // Counts this object in an inventory, keeping the items the filter accepts.
    std::int16_t CountInInventory(InventoryChanges* a_changes, InventoryUtils::ItemFilter* a_filter);
};

class InventoryChanges
{
public:
    std::int16_t GetItemCount(TESBoundObject* a_boundObject);  // compared: 0x2395c0
};
