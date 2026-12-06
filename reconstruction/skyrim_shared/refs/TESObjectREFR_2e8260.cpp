// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e8260 TESObjectREFR::AddWornItem
// Adapted bodies: none
#include "TESObjectREFR_2e8260.h"

bool TESObjectREFR::AddWornItem(TESBoundObject* wornItem, std::int32_t wornCount, ExtraDataList* wornExtra)
{
    if (!GetContainer()) {
        return false;
    }
    InventoryChanges* changes = MakeInventoryChanges();
    changes->AddItemChange231280(wornItem, wornCount, this, wornExtra, false, false, false);
    return true;
}
