// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x992f30 LocalMapMenu::LocalMapMenu
// CI hash: 0x992f30 ??0LocalMapMenu@@QEAA@XZ
// Adapted bodies: none
#include "LocalMapMenu_992f30.h"

// Makes the input handler, gives the map its render target and aims the camera at the bounds of the loaded world.
LocalMapMenu::LocalMapMenu() :
    unk30(g_zeroPoint331c658),
    unk38(g_zeroPoint331c658),
    focus(-1),
    shown(false),
    pending(false),
    active(true)
{
    menuHandler = new InputHandler(this);
    g_menuControls31dfd78->RegisterHandler(menuHandler.object);
    localMapTexture.SetTextureRenderTarget(BSFixedString(g_text1985bb0), 0x10);
    localCullingProcess.camera.SetMinFrustum(g_mapFrustumWidth20bc358, g_mapFrustumWidth20bc358 * 0.5625f);
    localCullingProcess.camera.SetExtents(g_tes32303b8->bounds->maxExtent, g_tes32303b8->bounds->minExtent);
    localCullingProcess.PopulateLocalMapScene();
}
