// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x94acb0 LevelUpMenu_94acb0::RefreshPlatform
// CI hash: 0x94acb0 ?RefreshPlatform@LevelUpMenu_94acb0@@UEAAXXZ
// Adapted bodies: none
#include "LevelUpMenu_94acb0.h"

// With a gamepad the movie takes the focus; without one the focus is cleared.
void LevelUpMenu_94acb0::RefreshPlatform()
{
    IMenu::RefreshPlatform();
    if (!g_inputDeviceManager3204b30->Functioncf97b0()) {
        GFxValue nothing;
        nothing.SetNull();
        uiMovie->Invoke(g_setFocusName19789a0, nullptr, &nothing, 1);
    } else if (uiMovie._ptr) {
        static_cast<GFxMovieView_94acb0*>(uiMovie._ptr)->Functiond00200(g_captureFocusName1978988, g_emptyText1b58020);
    }
}
