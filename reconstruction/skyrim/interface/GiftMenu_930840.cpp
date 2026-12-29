// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x930840 GiftMenu::RefillItemList
// CI hash: 0x930840 ?RefillItemList@GiftMenu@@QEAAXXZ
// Adapted bodies: none
#include "GiftMenu_930840.h"

// Empties the item list and lists the inventory of the menu's target again.
void GiftMenu::RefillItemList()
{
    itemList->ClearItems();
    ActorPointer18ff80 target(g_giftTarget3256688);
    FillItemList930a00(itemList, target->MakeInventoryChanges(), ItemFilter930a00());
}
