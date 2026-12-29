// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x91abb0 CraftingSubMenus::CraftingSubMenu::CraftingSubMenu
// CI hash: 0x91abb0 ??0CraftingSubMenu@CraftingSubMenus@@QEAA@AEBV?$GPtr@VGFxMovieView@@@@PEAVTESFurniture@@AEBVGFxValue@@@Z
// Adapted bodies: none
#include "CraftingSubMenu_91abb0.h"

// Opens the menu of the given name in the movie, finds the parts of the movie that show the items, labels the buttons
// and starts to follow the use of furniture.
CraftingSubMenus::CraftingSubMenu::CraftingSubMenu(const GPtr<GFxMovieView>& a_view, TESFurniture* a_furniture, const GFxValue& a_menuName) :
    view(a_view),
    furniture(a_furniture),
    unk0F8(true)
{
    view->GetVariable(&craftingMenu, kText_17f0de4);
    craftingMenu.Invoke(kText_1973910, nullptr, &a_menuName, 1);
    view->Advance(0.0f);
    craftingMenu.Invoke(kText_1973920, nullptr, nullptr, 0);

    view->GetVariable(&itemList, kText_1973930);
    view->GetVariable(&itemInfo, kText_1973940);
    view->GetVariable(&bottomBarInfo, kText_1973950);
    view->GetVariable(&additionalDescription, kText_1973968);
    view->GetVariable(&menuName, kText_1973988);
    view->GetVariable(&buttonText, kText_1973998);

    itemCard = new ItemCard(view);
    bottomBar = new BottomBar(view);

    if (buttonText.IsArray()) {
        SetButtonText(0, g_setting20abe68.data.s);
        SetButtonText(1, g_setting20abe08.data.s);
        SetButtonText(3, g_setting20afa50.data.s);
    }
    if (HoldsObject(craftingMenu)) {
        craftingMenu.Invoke(kText_19739a8, nullptr, nullptr, 0);
    }
    g_inventory3DManager->Begin3D(1);
    GetScriptEventSourceHolder()->furnitureEvents.AddEventSink(this);
}
