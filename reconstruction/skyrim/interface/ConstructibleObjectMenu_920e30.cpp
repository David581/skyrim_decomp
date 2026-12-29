// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; what the included headers name).
// Code origin: written from the pinned image listing; the message box steps follow the merged ShowMessageBox_5b5470 (unmapped/support/FreeFunction_5b5470.cpp, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x920e30 CraftingSubMenus::ConstructibleObjectMenu::Function920e30
// CI hash: 0x920e30 ?Function920e30@ConstructibleObjectMenu@CraftingSubMenus@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: ConstructibleObjectMenu::Function920e30, the filling of the message box, after ShowMessageBox_5b5470 of unmapped/support/FreeFunction_5b5470.cpp (MIT)
// index, menu, data: GUESS(low)
#include "ConstructibleObjectMenu_920e30.h"

// The movie calls this when the player picks a recipe, with its place in the list. If the recipe can be made, asks the
// player to confirm; otherwise says so and plays the matching sound.
void CraftingSubMenus::ConstructibleObjectMenu::Function920e30(const FxDelegateArgs& a_params)
{
    if (a_params._numArgs > 0) {
        const std::uint32_t            index = static_cast<std::uint32_t>(a_params._args[0].GetNumber());
        ConstructibleObjectMenu* const menu = static_cast<ConstructibleObjectMenu*>(a_params._handler);
        if (index < menu->crafts.size) {
            if (menu->GetEntries()[index].constructibleObject->Function25e420()) {
                // NOTE: original fills the message box without testing whether there was memory for it.
                MessageBoxData* const data = new MessageBoxData();
                data->bodyText.Set(g_confirmText20afad0, 0);
                data->buttonText.AddText(g_buttonText20abc90);
                data->buttonText.AddText(g_buttonText20abca8);
                data->callback = new CreationConfirmCallback(menu);
                data->type = kMessageBoxType;
                data->unk48 = kMessageBoxUnk48;
                QueueMessageBox962a90(data);
            } else {
                ShowNotification991a30(g_missingItemsText20afab8, nullptr, true);
                Function5e9ae0()->PlayMenuSound();
            }
        }
    }
}
