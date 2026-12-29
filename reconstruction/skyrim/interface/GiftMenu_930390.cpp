// Source exposure: mixed (community headers; CrashLogger PDB names; the sources of the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the two bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x930390 GiftMenu::Function930390
// Adapted bodies: GiftMenu::RefillItemList and GiftMenu::Function9308d0, from this project's skyrim/interface/GiftMenu_930840.cpp and skyrim/interface/GiftMenu_9308d0.cpp
#include "GiftMenu_930390.h"

// The body of the merged 0x930840, which stands inlined here: empties the item list and lists the giver's inventory again.
inline void GiftMenu::RefillItemList()
{
    itemList->ClearItems();
    // NOTE: original uses the giver without testing that the handle still names one.
    ActorPointer18ff80 target(g_gifterHandle3256688);
    FillItemList930a00(itemList, target->MakeInventoryChanges(), ItemFilter930a00());
}

// The body of the merged 0x9308d0, which stands inlined here: drops the entries of the changed objects, then lists again what the giver still has of them.
inline void GiftMenu::Function9308d0()
{
    for (BSTArrayConstIterator<TESBoundObject*> it = changedObjects.begin(); it != changedObjects.end(); ++it) {
        TESBoundObject* object = *it;
        itemList->Function903920(object);
    }

    // NOTE: original uses the giver without testing that the handle still names one.
    ActorPointer18ff80 gifter(g_gifterHandle3256688);
    for (BSTArrayConstIterator<TESBoundObject*> it = changedObjects.begin(); it != changedObjects.end(); ++it) {
        itemList->Function930c80(gifter->GetInventoryChanges(), *it, ItemFilter930c80());
    }
    changedObjects.Clear();
}

// Brings the item list up to date, sorts it by the chosen order and shows it to the movie.
void GiftMenu::Function930390()
{
    if (!changedObjects.empty()) {
        Function9308d0();
    } else {
        RefillItemList();
    }

    switch (unk74) {
    case 0:
    case 1:
    case 2:
        itemList->SortItems(ItemSorter903340{ unk74 != 2 });
        break;
    case 5:
    case 6:
        itemList->SortItems(ItemSorter9030c0{ unk74 != 6 });
        break;
    case 3:
    case 4:
        itemList->SortItems(ItemSorter903200{ unk74 != 4 });
        break;
    }

    GiftBuyer buyer(&g_gifterHandle3256688, &g_receiverHandle325668c);
    itemList->ForEachItem(buyer);
    itemList->InvalidateListData();
}
