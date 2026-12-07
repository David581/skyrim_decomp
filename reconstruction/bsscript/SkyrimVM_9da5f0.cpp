// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9da5f0 SkyrimVM::AddInventoryEventFilter
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "SkyrimVM_9da5f0.h"

// Adds one form to the inventory event filter of a handle, creating the filter on first use.
void SkyrimVM::AddInventoryEventFilter(VMHandle handle, const TESForm& filter)
{
    BSAutoLock<BSSpinLock> guard(InventoryEventFilterMapLock);
    BSTSmartPointer<InventoryFilter> filters;
    if (!inventoryEventFilters.GetAt(handle, filters) || !filters) {
        filters = BSTSmartPointer<InventoryFilter>(new InventoryFilter);
        inventoryEventFilters.SetAt(handle, filters);
    }
    filters->AddFilter(filter);
}
