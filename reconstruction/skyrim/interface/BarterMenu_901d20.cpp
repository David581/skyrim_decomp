// Source exposure: mixed (the pinned image listing; community headers; sibling sources through the included headers, for resemblance only; the sources of the included headers, named there).
// Code origin: written after the merged skyrim/interface/InventoryMenu_945050.cpp; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x945050 (skyrim/interface/InventoryMenu_945050.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x901d20 BarterMenu::Function901d20
// CI hash: 0x901d20 ?Function901d20@BarterMenu@@QEAAXXZ
// args, merchant: GUESS(low)
#include "BarterMenu_901d20.h"

// Hands the menu's movie the item categories: those of the merchant under the merchant's name, an empty one between the
// two lists, then those of the player.
void BarterMenu::Function901d20()
{
    FxResponseArgsList args;
    BSPointerHandleSmartPointer<HandleManager18ff80<TESObjectREFR>> merchant(g_merchant3255bc4);
    Function9404e0(&args, merchant->GetDisplayFullName(), true);
    // literal: OBSERVED; empty string
    args.Add("");
    args.Add(0.0);
    args.Add(true);
    Function9404e0(&args, g_player3230778->GetReferenceName(), false);
    FxDelegate::Invoke(uiMovie.get(), g_methodName196f5b8, args);
}
