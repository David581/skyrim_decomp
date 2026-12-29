// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x964980 MistMenu::~MistMenu
// CI hash: 0x964980 ??1MistMenu@@UEAA@XZ
// Adapted bodies: none
#include "MistMenu_964980.h"

// Takes the models out of the menu's 3D scene, restores the image space and releases the menu's members.
MistMenu::~MistMenu()
{
    if (showMist)
    {
        g_uiSceneManager3230a00->DetachChildFrom(mistModel, 4);
        mistModel->DetachChild2(mistModelDBHandle._entry->data);
        mistModel = nullptr;
        g_uiSceneManager3230a00->DetachChildFrom(mistModelDBHandle._entry->data, 4);
        mistModelDBHandle.Reset();
        showMist = false;
    }
    if (showLoadScreen)
    {
        if (loadScreenDBHandle._entry && loadScreenDBHandle._entry->IsReady())
        {
            g_uiSceneManager3230a00->DetachChildFrom(loadScreenDBHandle._entry->data, 4);
        }
        loadScreenDBHandle.Reset();
        showLoadScreen = false;
    }
    g_uiSceneManager3230a00->Function98adc0(4);
    g_uiSceneManager3230a00->Function98afe0();
    g_mistMenu3258430 = nullptr;
    g_menuControls31dfd78->UnregisterHandler(this);
    g_imageSpaceManager33d40a0->Function14eeb00(originalImageSpace);
    if (originalImageSpace)
    {
        g_imageSpaceManager33d40a0->Function14eec10();
        g_imageSpaceManager33d40a0->Function14eed00();
    }
    ImageSpaceEffectHDR::Function153d830();
    g_string3258450 = ClassTypeLeaf545380::QClassType();
    Function556560();
}
