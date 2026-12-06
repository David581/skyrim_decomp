// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x300ef0 TESObjectREFR::GetGoldCount300ef0
// Adapted bodies: none known. The list's empty test follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h:232 (MIT); that body was not opened.
#include "TESObjectREFR_300ef0.h"

std::int32_t TESObjectREFR::GetGoldCount300ef0()
{
    std::int32_t count = 0;
    if (GetContainer()) {
        InventoryChanges* changes = GetContainerChanges();
        if (changes) {
            TESForm* gold = TESForm::LookupFormById(kGoldFormId300ef0);
            if (gold) {
                count = changes->GetItemCount(static_cast<TESBoundObject*>(gold));
            }
            if (changes->entryList->HasNoEntries()) {
                extraList.DropContainerChanges16e940();
            }
        }
    }
    return count;
}
