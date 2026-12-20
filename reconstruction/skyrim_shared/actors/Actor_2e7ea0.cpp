// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x2e7ea0 Actor_2e7ea0::RemoveOutfitItems
// Adapted bodies: none
#include "Actor_2e7ea0.h"

// Removes all inventory items tagged with the given outfit (or any outfit when null) while guarding reentrancy.
void Actor_2e7ea0::RemoveOutfitItems(BGSOutfit_2e7ea0* a_outfit)
{
    g_removingOutfit = true;
    SimpleList_2e7ea0<InventoryEntryData_2e7ea0*>* node = MakeInventoryChanges()->entryList;
    std::uint32_t targetID = a_outfit ? a_outfit->formID : 0;
    while (node) {
        InventoryEntryData_2e7ea0* entry = node->item;
        if (!entry) {
            break;
        }
        SimpleList_2e7ea0<ExtraDataList_2e7ea0*>* extra = entry->extraLists;
        if (extra) {
            bool removed = false;
            while (extra) {
                if (!extra->next && !extra->item) {
                    break;
                }
                ExtraDataList_2e7ea0* list = extra->item;
                OutfitExtra_2e7ea0* outfitExtra = FindOutfitExtra(list);
                if (outfitExtra && (!targetID || outfitExtra->outfitID == targetID)) {
                    std::uint32_t handle;
                    RemoveItem(&handle, entry->object, 1, 0, list, nullptr, nullptr, nullptr);
                    node = MakeInventoryChanges()->entryList;
                    removed = true;
                    break;
                }
                extra = extra->next;
            }
            if (removed) {
                continue;
            }
        }
        node = node->next;
    }
    g_removingOutfit = false;
}
