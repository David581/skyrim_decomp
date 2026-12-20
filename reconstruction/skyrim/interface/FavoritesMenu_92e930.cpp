// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92e930 FavoritesMenu::`scalar deleting destructor'
// CI hash: 0x92e930 ??_GFavoritesMenu@@UEAAPEAXI@Z
#include "FavoritesMenu_92e930.h"

FavoritesMenu::~FavoritesMenu()
{
    g_global31dfd78->UnregisterHandler(this);
    Function92d7a0();
}
