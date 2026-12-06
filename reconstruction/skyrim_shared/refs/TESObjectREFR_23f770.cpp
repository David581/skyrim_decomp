// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x23f770 TESObjectREFR::Function23f770
// Adapted bodies: none
#include "TESObjectREFR_23f770.h"

// Hands the first worn instance of the entry to the per-item handler, and refreshes the wearer's
// process and inventory display for it. guess: the first pass looks for an instance worn in the
// right hand and the second for one worn in the left hand (IsWorn's leftHand set, eitherHand
// always false), and the handler is told which pass found it.
void TESObjectREFR::Function23f770(InventoryEntryData* entry, TESForm* sourceForm, bool* handled)
{
    *handled = false;
    Actor* wearer = sourceForm ? sourceForm->AsActor() : nullptr;
    for (std::uint32_t pass = 0; pass < 2; ++pass) {
        if (*handled) {
            return;
        }
        const bool secondPass = pass != 0;
        for (InventoryEntryData::ExtraListNode* link = entry->extraLists; link; link = link->next) {
            ExtraDataList* item = link->item;
            if (item && item->IsWorn(false, secondPass)) {
                const std::int16_t itemCount = item->GetCount();
                TESBoundObject* object = entry->object;
                if (!Function232330(handled, object, itemCount, wearer, nullptr, secondPass) && wearer && wearer->currentProcess) {
                    wearer->currentProcess->Function721270(wearer, item);
                }
                SendInventoryUpdateMessage(wearer, object);
                break;
            }
        }
    }
}
