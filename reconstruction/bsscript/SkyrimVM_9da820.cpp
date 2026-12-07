// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9da820 SkyrimVM::RemoveInventoryEventFilter
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "SkyrimVM_9da820.h"

// Removes one form from the inventory event filter of a handle and drops the filter once empty.
void SkyrimVM::RemoveInventoryEventFilter(VMHandle handle, const TESForm& filter)
{
    BSAutoLock<BSSpinLock> guard(InventoryEventFilterMapLock);
    BSTSmartPointer<InventoryFilter> filters;
    if (inventoryEventFilters.GetAt(handle, filters) && filters) {
        filters->RemoveFilter(filter);
        if (!filters->QHasFilters()) {
            inventoryEventFilters.Remove(handle);
        }
    }
}
