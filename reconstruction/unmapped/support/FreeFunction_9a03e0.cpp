// Source exposure: mixed (pinned image listing and merged default-object and camera units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9a03e0 Function9a03e0
// CI hash: 0x9a03e0 ?Function9a03e0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_9a03e0.h"

// Save the weather and lighting before the camera switches to the map view.
void Function9a03e0()
{
    g_cameraTransition = false;
    if (!g_cameraTerrainReady) {
        PrepareTerrain();
    }
    g_cameraImage->effects[0]->active = true;
    const float scaled = g_cameraOptionC * 0.00003f;
    g_cameraParams[0] = g_cameraOptionA;
    g_cameraParams[1] = g_cameraOptionB;
    g_cameraParams[2] = scaled;
    g_cameraParams[3] = g_cameraOptionD;
    g_cameraOverride = true;
    auto* sky = g_cameraWorld->sky;
    if (sky) {
        g_cameraPriorWeather = g_cameraWeather->overrideWeather;
        sky->Begin();
        sky->Save(0);
        sky->SetMode(3);

        static DefaultObjects154440 table;
        constexpr int kWeather = 185;
        if (table.present[kWeather] && table.objects[kWeather]) {
            sky->ApplyWeather(table.objects[kWeather], true);
        }
        auto* item = g_cameraWater->Surface(false);
        if (item) {
            item->flags |= 0x1000;
        }
        g_cameraPriorLighting = sky->lighting;
        sky->lighting = nullptr;
        sky->Update(0.0f);
        g_cameraImage->SetBase(&g_cameraScene);
        g_cameraImage->Reset();
        g_cameraImage->Refresh();
        sky->body->left->flags |= 1;
        sky->body->right->flags |= 1;
    }
    if (g_cameraTreeState && g_cameraObjectState) {
        SetTrees(true);
        SetObjects(true);
    }
    FinishTransition();
}
