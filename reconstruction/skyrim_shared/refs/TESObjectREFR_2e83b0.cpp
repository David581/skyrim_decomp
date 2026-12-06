// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e83b0 TESObjectREFR::Function2e83b0
// Adapted bodies: none
#include "TESObjectREFR_2e83b0.h"

bool TESObjectREFR::Function2e83b0(TESBoundObject* item)
{
    TESContainer* container = GetContainer();
    bool found = false;
    if (container) {
        InventoryChanges* changes = GetInventoryChanges();
        if (changes && changes->FindEntry234260(item, nullptr, nullptr)) {
            found = true;
        }
    }
    return found;
}
