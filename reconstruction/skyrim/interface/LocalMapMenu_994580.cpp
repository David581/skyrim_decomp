// Source exposure: mixed (community declarations; 2013 map names; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x994580 LocalMapMenu_994580::SetLocalMapExtents
// CI hash: 0x994580 ?SetLocalMapExtents@LocalMapMenu_994580@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: through the header, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): FxDelegateArgs::operator[] from src/RE/F/FxDelegateArgs.cpp:28.
#include "LocalMapMenu_994580.h"

// Takes two corners of the local map from the script and keeps them in screen coordinates.
void LocalMapMenu_994580::SetLocalMapExtents(const FxDelegateArgs& a_params)
{
    LocalMapMenu_994580& localMap = static_cast<MapMenu_994580*>(a_params.GetHandler())->localMapMenu;

    const GPointF first = localMap.movieView->TranslateToScreen(
        GPointF(a_params[0]._value.number, a_params[1]._value.number));
    const GPointF second = localMap.movieView->TranslateToScreen(
        GPointF(a_params[2]._value.number, a_params[3]._value.number));

    localMap.extentLeft = first.x;
    localMap.extentTop = first.y;
    localMap.extentRight = second.x;
    localMap.extentBottom = second.y;
}
