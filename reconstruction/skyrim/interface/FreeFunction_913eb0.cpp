// Source exposure: mixed (the pinned image listing; through skyrim/interface/InventoryMenu_9457b0.h and the headers it includes, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing, after the merged InventoryMenu::Function9457b0 (skyrim/interface/InventoryMenu_9457b0.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x913eb0 Function913eb0
// CI hash: 0x913eb0 ?Function913eb0@@YAXPEAVItemList@@PEAVInventoryChanges@@PEAVFilter914af0@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the walk over the entries follows InventoryMenu::Function9457b0 (skyrim/interface/InventoryMenu_9457b0.cpp).
#include "FreeFunction_913eb0.h"

// Adds the entries that the filter takes to the list, each with the handle of the inventory's owner. An entry that the
// filter turns down is deleted. When the owner is an actor, the items it wears are visited first.
void Function913eb0(ItemList* a_list, InventoryChanges* a_changes, Filter914af0* a_filter)
{
    if (a_changes) {
        const ObjectRefHandle ownerHandle(a_changes->owner ? a_changes->owner->CreateRefHandle() : ObjectRefHandle::hNull);
        const ReferencePtr    owner(ownerHandle);
        Actor* const          actor = owner ? owner->AsActor() : nullptr;
        if (actor) {
            actor->Function941130(a_changes);
        }

        std::int32_t index = 0;
        while (InventoryEntryData* entry = a_changes->GetInventoryItemAt(index++)) {
            if (a_filter->Function914af0(entry)) {
                ItemList::Item* const item = a_list->Function904df0(entry, ownerHandle);
                Function940e50(entry, &item->obj);
            } else {
                delete entry;
            }
        }
    }
}
