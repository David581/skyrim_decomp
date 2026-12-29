// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names and siblings named by the origin check through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; script values, arrays and the pooled string come from the included merged headers; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9190e0 CraftingSubMenus::AlchemyMenu::AlchemyMenu
// CI hash: 0x9190e0 ??0AlchemyMenu@CraftingSubMenus@@QEAA@AEBV?$GPtr@VGFxMovieView@@@@PEAVTESFurniture@@@Z
#include "AlchemyMenu_9190e0.h"

// Builds the menu of the alchemy table: writes its texts into the movie, finds out about the perk and fills the lists.
CraftingSubMenus::AlchemyMenu::AlchemyMenu(const GPtr<GFxMovieView>& a_view, TESFurniture* a_furniture) :
    CraftingSubMenu(a_view, a_furniture, GFxValue(kAlchemyName_18a63d8)),
    potionCreationData(&ingredientEntries),
    resultPotionEntry(nullptr),
    currentIngredientIdx(0),
    newRecipeFormatString(kColorFormat_1974050),
    playerHasPurityPerk(false)
{
    char description[0x400];
    FormatText118990(description, sizeof(description), kTwoTextFormat_1817258, g_text20b00e8, g_text20b0118);
    SetDescription(description);
    if (buttonText.IsArray()) {
        buttonText.SetElement(0, GFxValue(g_text20b0160));
        buttonText.SetElement(2, GFxValue(g_text20b0100));
    }

    float purity = 0.0f;
    ApplyPerkEntryPoint38cff0(kPurifyIngredientsEntryPoint, g_player3230778, &purity);
    playerHasPurityPerk = purity > 0.0f;

    craftingMenu.GetMember(kCategoryListName_1973b00, &categories);
    GFxValue isPartitioned(true);
    craftingMenu.Invoke(kSetFilterModeName_1974070, nullptr, &isPartitioned, 1);

    Function920fd0();
    Function9269e0(-1);
    UpdateCraftingInfo(kAlchemySkill);
    CreateEmptyItem();
}
