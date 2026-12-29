// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; the sources of the included header).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x9026a0 BarterMenu::Function9026a0
// CI hash: 0x9026a0 ?Function9026a0@BarterMenu@@QEAAXXZ
// Adapted bodies: none
#include "BarterMenu_9026a0.h"

// Fills the list anew: first the items of the player, then those of the merchant.
void BarterMenu::Function9026a0()
{
    ItemOwner9026a0 owner(g_handle3255bc4);
    itemList->Function904f70();

    owner.isMerchant = false;
    itemList->Function902cf0(g_player3230778->GetInventoryChanges(), owner);

    MerchantPointer merchant(g_handle3255bc4);
    g_dataHandler219ded8->Function1c22f0(merchant.get());
    owner.isMerchant = true;
    itemList->Function902cf0(g_dataHandler219ded8->GetMerchantItems(), owner);
}
