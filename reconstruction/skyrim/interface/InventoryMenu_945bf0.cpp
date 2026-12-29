// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB declarations; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x945bf0 InventoryMenu::Function945bf0
// CI hash: 0x945bf0 ?Function945bf0@InventoryMenu@@QEAAXPEBVBGSEquipSlot@@@Z
// context, entry, object, extraList, book, description: GUESS(low)
#include "InventoryMenu_945bf0.h"

// Has the player use the selected item in a slot. A book then opens where its model stands; one that teaches a spell is read
// instead and used up. The list is shown anew unless a book was opened.
void InventoryMenu::Function945bf0(const BGSEquipSlot* a_slot)
{
    AutoMemContext context(kUiContext);
    InventoryEntryData* const entry = itemList->Function905370();
    if (entry) {
        g_actorEquipManager31a42f8->EquipEntry(g_player3230778, entry, a_slot, true);
        TESBoundObject* const object = entry->object;
        if (object->formType == kBookFormType) {
            ExtraDataList* const extraList = entry->extraLists ? entry->extraLists->item : nullptr;
            TESObjectBOOK* const book = static_cast<TESObjectBOOK*>(object);
            if ((book->data.flags & OBJ_BOOK::kTeachesSpell) == 0) {
                BSString description;
                book->GetDescription(description, nullptr, kDescriptionField);
                BookMenu::OpenBookMenu(description, extraList, nullptr, book, Inventory3DManager::GetSingleton()->Function93e360(),
                    Inventory3DManager::GetSingleton()->Function93e3d0(), Inventory3DManager::GetSingleton()->Function93e430(), false);
                return;
            }
            if (book->Read(g_player3230778)) {
                g_player3230778->RemoveItem(entry->object, 1, ITEM_REMOVE_REASON::kRemove, extraList, nullptr);
            }
        }
        itemList->Update_Impl(g_player3230778);
    }
}
