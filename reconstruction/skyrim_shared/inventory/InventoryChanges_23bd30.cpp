// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x23bd30 InventoryChanges::GetEquippedWeight
#include "InventoryChanges_23bd30.h"

// Adds up the weight of every worn item. Ammunition weighs nothing here, and a weapon in both hands counts twice.
float InventoryChanges::GetEquippedWeight(Actor* a_perkOwner)
{
    float total = 0.0f;
    float weight = 0.0f;
    for (BSSimpleList<InventoryEntryData*>* entryNode = entryList; entryNode && !entryNode->IsEmptyNode(); entryNode = entryNode->next) {
        InventoryEntryData* const entry = entryNode->item;
        if (!entry) {
            break;
        }
        if (!entry->IsWorn() || entry->object->formType == FormType::Ammo) {
            continue;
        }

        weight = entry->object->Function1f37b0();
        std::uint32_t count = 1;
        if (entry->object->formType == FormType::Weapon) {
            // A weapon counts once for each hand it is in. Each block is the search that the merged InventoryEntryData_228e10 has
            // as GetWornExtraDataList, first for the left hand and then for the right one.
            count = 0;
            {
                BSSimpleList<ExtraDataList*>* extraNode = entry->extraLists;
                ExtraDataList*                worn = nullptr;
                do {
                    if (!extraNode) {
                        break;
                    }
                    ExtraDataList* const extra = extraNode->item;
                    if (!extra) {
                        break;
                    }
                    if (extra->IsWorn(false, true)) {
                        worn = extra;
                    }
                    extraNode = extraNode->next;
                } while (!worn);
                if (worn) {
                    count = 1;
                }
            }
            {
                BSSimpleList<ExtraDataList*>* extraNode = entry->extraLists;
                ExtraDataList*                worn = nullptr;
                do {
                    if (!extraNode) {
                        break;
                    }
                    ExtraDataList* const extra = extraNode->item;
                    if (!extra) {
                        break;
                    }
                    if (extra->IsWorn(false, false)) {
                        worn = extra;
                    }
                    extraNode = extraNode->next;
                } while (!worn);
                if (worn) {
                    ++count;
                }
            }
        } else if (entry->object->formType == kArmorType) {
            HandleEntryPoint(kModArmorWeight, a_perkOwner, entry->object, &weight);
        }
        total += count * weight;
    }
    return total;
}
