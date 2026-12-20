// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x94b4e0 LoadingMenu::ctor
// Adapted bodies: none
#include "LoadingMenu_94b4e0.h"

// Loads the loading menu's movie, keeps its root clip when the movie loaded, and makes the menu
// an always-open, game-pausing application menu that still allows saving.
LoadingMenu::LoadingMenu() :
    currentLocation(nullptr),
    unk50(false),
    unk51(false),
    unk70(0),
    loadScreen(nullptr)
{
    if (BSScaleformManager::GetSingleton()->LoadMovie(this, uiMovie, g_loadingMenuMovieName,
            BSScaleformManager::ScaleModeType::kExactFit, 0.0f)) {
        uiMovie->GetVariable(&root, g_loadingMenuRootPath);
    }
    menuFlags = kPausesGame | kAlwaysOpen | kAllowSaving | kApplicationMenu;
    inputContext = kNone;
    depthPriority = 9;
}
