// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x99ba30 MapMenuHolder99ba30::ToggleMap
// Adapted bodies: none
#include "MapMenuHolder99ba30_99ba30.h"

// Forwards the map toggle to the menu when one is attached.
void MapMenuHolder99ba30::ToggleMap()
{
    if (menu) {
        menu->Function99ed20();
    }
}
