// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x943810 InventoryMenu::PostDisplay
// CI hash: 0x943810 ?PostDisplay@InventoryMenu@@QEAAXXZ
// Adapted bodies: none
#include "InventoryMenu_943810.h"

// Displays the menu's Scaleform movie and renders the 3D inventory preview when a movie is present.
void InventoryMenu::PostDisplay()
{
	if (uiMovie) {
		uiMovie->Display();
		Inventory3DManager::s_singleton->Render();
	}
}
