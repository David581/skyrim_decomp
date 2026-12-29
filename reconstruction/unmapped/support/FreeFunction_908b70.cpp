// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the menu constructor in the header follows the merged unit BookMenu_905fb0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x908b70 CreateBookMenu
// CI hash: 0x908b70 ?CreateBookMenu@@YAPEAVBookMenu@@XZ
// Adapted bodies: none
#include "FreeFunction_908b70.h"

// The function the interface makes its book menu with; the memory is booked under the menus' context.
BookMenu* CreateBookMenu()
{
    AutoMemContext context(kMenuMemoryContext);
    return new BookMenu;
}
