// Source exposure: mixed (pinned image listing, merged BSShadowParabolicLight_155d270.h)
// Code origin: original reconstruction from the pinned image, following BSShadowParabolicLight_155d270.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x101c720 GraphicsState_155d270::SetCameraView
// CI hash: 0x101c720 ?SetCameraView@GraphicsState_155d270@@QEAAXAEBVNiPoint3@@000AEBUNiFrustum_155d270@@AEBU?$NiRect_155d270@M@@@Z
#include "GraphicsState_101c720.h"

// Keep the camera matrices when changing the viewport.
static inline void SetViewport101c720(const NiRect_155d270<float>& port)
{
    GraphicsState_101c720 withPort = g_cameraState101c720;
    withPort.viewport = port;
    g_cameraState101c720 = withPort;
}

// Update the camera orientation and then apply a viewport to the current camera state.
void GraphicsState_155d270::SetCameraView(const NiPoint3& position, const NiPoint3& forward,
    const NiPoint3& up, const NiPoint3& right, const NiFrustum_155d270& frustum, const NiRect_155d270<float>& port)
{
    using namespace DirectX;
    g_cameraOrigin101c720 = position;

    GraphicsState_101c720 camera = g_cameraState101c720;
    camera.up = XMVectorSet(up.x, up.y, up.z, 0.0f);
    camera.right = XMVectorSet(right.x, right.y, right.z, 0.0f);
    camera.forward = XMVectorSet(forward.x, forward.y, forward.z, 0.0f);
    Function101d400(this, camera.view, camera.projection, camera.combined, forward, up, right, frustum);
    g_cameraState101c720 = camera;

    SetViewport101c720(port);
}
