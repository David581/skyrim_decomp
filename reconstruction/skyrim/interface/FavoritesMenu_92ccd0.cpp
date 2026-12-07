// Source exposure: mixed (community declarations: CommonLibSSE-NG and the Address Library database; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x92ccd0 FavoritesMenu::OnSetEquipHand
// Cookbook: 0x92ccd0 48
// Adapted bodies: none
#include "FavoritesMenu_92ccd0.h"

void FavoritesMenu::OnSetEquipHand(const FxDelegateArgs& callArgs)
{
    if (callArgs._numArgs > 0 && callArgs._args[0].IsNumber()) {
        const double handPick = callArgs._args[0].GetNumber();
        if (handPick == kRightHandPick) {
            FavoritesMenu* const menu = static_cast<FavoritesMenu*>(callArgs._handler);
            menu->ApplyEquipHand(BGSDefaultObjectManager::GetRightHandEquip());
        } else if (handPick == kLeftHandPick) {
            FavoritesMenu* const menu = static_cast<FavoritesMenu*>(callArgs._handler);
            menu->ApplyEquipHand(BGSDefaultObjectManager::GetLeftHandEquip());
        }
    } else {
        static_cast<FavoritesMenu*>(callArgs._handler)->ApplyEquipHand(nullptr);
    }
}
