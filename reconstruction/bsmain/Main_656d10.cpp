// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling decompilations hold a similar short helper, not used here).
// Code origin: written from the pinned image listing; the global names follow the merged units named below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x656d10 Main::sub_1405B1710
// CI hash: 0x656d10 ?sub_1405B1710@Main@@QEAAXH@Z
#include "Main_656d10.h"

#include "bscore/AutoMemContext.h"
#include "unmapped/support/FreeFunction_1537420.h"

// Sets up the clear colour and the camera position for a frame, then draws it.
void Main::sub_1405B1710(int a_arg)
{
    AutoMemContext context(kDrawMemory);
    DrawingScope drawing;

    NiCamera* const camera = g_cameraOwner3230740->camera128;
    g_drawCamera3698b58 = camera;
    g_renderer3331f40.SetClearColors(g_scaledSkyColor33d3e70.red, g_scaledSkyColor33d3e70.green, g_scaledSkyColor33d3e70.blue, 1.0f);

    g_shadowSceneNode20d68b0->cameraPos = camera->worldTranslate;
    g_cameraState3436230->cameraPos = camera->worldTranslate;
    Function1537420();

    Draw(a_arg, g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->mainMenu));
}
