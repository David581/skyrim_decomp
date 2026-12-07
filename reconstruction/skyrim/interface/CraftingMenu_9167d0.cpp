// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9167d0 CraftingMenu::AdvanceMovie
// Adapted bodies: none
#include "CraftingMenu_9167d0.h"

// Lets the active crafting sub-menu update first, then advances the menu movie.
void CraftingMenu::AdvanceMovie(float elapsed, std::uint32_t nowTicks)
{
    if (subMenu) {
        subMenu->Func3();
    }
    IMenu::AdvanceMovie(elapsed, nowTicks);
}
