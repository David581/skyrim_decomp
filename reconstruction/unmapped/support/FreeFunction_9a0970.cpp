// Source exposure: mixed (community declarations, symbol tables and sibling source through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through the included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9a0970 ShowModel_9a0970
// CI hash: 0x9a0970 ?ShowModel_9a0970@@YAXM@Z
// Adapted bodies: none
#include "FreeFunction_9a0970.h"

// Puts the loaded model a_height above the origin, attaches it to the scene and shows it at once.
void ShowModel_9a0970(float a_height)
{
    if (g_modelHandle3258d40) {
        g_modelHandle3258d40->local.translate = NiPoint3(0.0f, 0.0f, a_height);
        g_attachRoot3203530->AttachChild(g_modelHandle3258d40, true);
        NiUpdateData data{ 0.0f, 0 };
        UpdateObjectUpwards_ee0930(g_modelHandle3258d40, &data);
        if (g_modelHandle3258d40->AsFadeNode()) {
            BSFadeNodeView9a0970* const fadeNode = reinterpret_cast<BSFadeNodeView9a0970*>(g_modelHandle3258d40->AsFadeNode());
            fadeNode->flags |= kTopFadeNode;
            fadeNode->currentFade = 1.0f;
        }
    }
}
