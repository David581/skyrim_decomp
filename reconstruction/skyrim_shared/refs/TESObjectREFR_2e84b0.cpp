// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e84b0 TESObjectREFR::GetInventoryItemAt
// Adapted bodies: none
#include "TESObjectREFR_2e84b0.h"

InventoryEntryData* TESObjectREFR::GetInventoryItemAt(int selector, bool useMerchant)
{
    TESBoundObject* base = baseObject;
    if (!base || !GetContainer(base)) {
        return nullptr;
    }
    InventoryChanges* changes = useMerchant ? TESDataHandler::singleton->merchantInventory : GetInventoryChanges(selector);
    if (!changes) {
        return nullptr;
    }
    return changes->GetEntryAt238940(selector);
}
