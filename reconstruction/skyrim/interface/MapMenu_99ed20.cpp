// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x99ed20 MapMenu::Function99ed20
// Adapted bodies: none
#include "MapMenu_99ed20.h"

// When the camera allows it and the menu is ready (or the local map is up), toggles between the two maps.
void MapMenu::Function99ed20()
{
    if (camera.Function996a00() && (controlsReady || localMapShown)) {
        Function99e640(!localMapShown);
    }
}
