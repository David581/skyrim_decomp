// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9668f0 MistMenu::GetLoadScreenModelSize
// CI hash: 0x9668f0 ?GetLoadScreenModelSize@MistMenu@@QEBAXAEAUNiPoint2@@@Z
#include "MistMenu_9668f0.h"

// Gives how wide and high the loaded model appears on screen, or zero while no model is loaded.
void MistMenu::GetLoadScreenModelSize(NiPoint2& a_size) const
{
    a_size = g_neutralInput331c658;
    NiPoint3 low = g_point331c458;
    NiPoint3 high = g_point331c458;
    if (loadScreenModelHandle.IsLoaded()) {
        const NiNode* const model = loadScreenModelHandle.GetModel();
        if (model) {
            g_uiSceneManager3230a00->camera->Functionef0970(model->worldBound, low, high, kZeroTolerance);
            a_size.x = high.x - low.x;
            a_size.y = high.y - low.y;
        }
    }
}
