// Source exposure: mixed (the pinned image listing; the sources of the included headers, labelled there: community headers and sibling sources).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9691e0 Function9691e0
// CI hash: 0x9691e0 ?Function9691e0@@YAXAEBUFxDelegateArgs_9691e0@@@Z
// Adapted bodies: none
#include "FreeFunction_9691e0.h"

// The move of this menu's camera. It counts as finished until one is started.
CameraMove g_cameraMove20bb890 = { 0, {}, {}, 0.0f, 0.0f, true };

// Sets where the move begins and ends.
inline void SetPlaces(CameraPlace a_from, CameraPlace a_to)
{
    g_cameraMove20bb890.from = a_from;
    g_cameraMove20bb890.to = a_to;
}

// Starts the camera's move to the near or the far place. A move that is still under way goes on from where the camera is now.
void Function9691e0(const FxDelegateArgs_9691e0& a_params)
{
    if (a_params.handler) {
        const bool toNear = a_params.args[0].boolean;
        if (!g_cameraMove20bb890.finished) {
            CameraPlace current;
            g_cameraMove20bb890.Function9737c0(current);
            SetPlaces(current, toNear ? g_nearPlace3258520 : g_farPlace3258500);
        } else {
            SetPlaces(toNear ? g_farPlace3258500 : g_nearPlace3258520, toNear ? g_nearPlace3258520 : g_farPlace3258500);
        }
        g_cameraMove20bb890.duration = g_cameraMoveTime20bb828.data.f;
        g_cameraMove20bb890.startTime = static_cast<float>(g_counterValue3275610);
        g_cameraMove20bb890.finished = false;
    }
}
