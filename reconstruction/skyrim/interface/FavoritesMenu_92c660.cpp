// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x92c660 FavoritesMenu::FavoritesMenu
// CI hash: 0x92c660 ??0FavoritesMenu@@QEAA@XZ
// Adapted bodies: FavoritesMenu::FavoritesMenu, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141270000_1_f4.cpp:625 (CC0-1.0)
#include "FavoritesMenu_92c660.h"

// Loads the movie of the favorites menu, keeps its root clip and registers the menu for input.
FavoritesMenu::FavoritesMenu() :
    unk70(false), unk71(false), pcControlsReady(false), isVampireLord(false)
{
    menuFlags = 0xA401;
    g_scaleformManager369b060->LoadMovie(this, uiMovie, kText1975218, BSScaleformManager::ScaleModeType::kExactFit, 0.0f);
    inputContext = 6;

    GFxValue menuHolder;
    GFxValue ready;
    uiMovie->GetVariable(&menuHolder, kText1975228);
    menuHolder.GetMember(kText18f4e60, &root);
    if (root.GetMember(kText196f460, &ready)) {
        pcControlsReady = true;
    }
    const void* const race = g_player3230778->race;
    isVampireLord = race == GetDefaultObject(kDefaultObject15A);
    g_menuControls31dfd78->AddHandler(this);
}
