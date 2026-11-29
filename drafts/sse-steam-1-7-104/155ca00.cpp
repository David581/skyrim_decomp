// Near miss: 92.62% | register-schedule
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// 0x155ca00 BSShadowDirectionalLight::SetupFocusShadowMaps
#include <math.h>
#include <string.h>

#include "include/155ca00/BSShadowDirectionalLight_R4.h"

// SetupFocusShadowMaps: CRASHLOGGER_PDB(59818@2026.10.24)
void BSShadowDirectionalLight::SetupFocusShadowMaps(NiCamera* a_camera)
{
    for (std::uint32_t i = 0; i < g_focusShadowmapCount; ++i) {
        NiViewport port;
        port.left = 0.0f;
        port.bottom = 0.0f;
        NiCamera* source = shadowmapDescriptors[0].camera;
        float e0 = source->worldRotate.entry[0];
        float e3 = source->worldRotate.entry[3];
        float e6 = source->worldRotate.entry[6];
        float e1 = source->worldRotate.entry[1];
        float e4 = source->worldRotate.entry[4];
        float e7 = source->worldRotate.entry[7];
        ShadowmapDescriptor& focus = focusShadowmapDescriptors[i];
        if (!focus.camera) {
            focus.camera = new NiCamera;
        }
        NiCamera* camera = focus.camera;
        NiFrustum frustum = camera->frustum;
        FocusRootView* root = g_focusEntries[i].root;
        float radius = root->boundRadius;
        camera->worldTranslate = NiPoint3(root->boundCenter.x - e0 * radius * 1.1f, root->boundCenter.y - e3 * radius * 1.1f, root->boundCenter.z - e6 * radius * 1.1f);
        NiMatrix3 rotation;
        rotation.entry[0] = e0;
        rotation.entry[3] = e3;
        rotation.entry[6] = e6;
        rotation.entry[1] = e1;
        rotation.entry[4] = e4;
        rotation.entry[7] = e7;
        rotation.entry[2] = e7 * e3 - e4 * e6;
        rotation.entry[5] = e6 * e1 - e0 * e7;
        rotation.entry[8] = e4 * e0 - e1 * e3;
        focus.camera->worldRotate = rotation;
        frustum.ortho = true;
        frustum.nearPlane = radius * 0.1f;
        frustum.farPlane = radius * 2.2f;
        frustum.left = -radius;
        frustum.right = radius;
        frustum.bottom = -radius;
        frustum.top = radius;
        focus.camera->SetFrustum(frustum);

        root = g_focusEntries[i].root;
        float dx = root->worldPosition.x - a_camera->worldPosition.x;
        float dy = root->worldPosition.y - a_camera->worldPosition.y;
        float dz = root->worldPosition.z - a_camera->worldPosition.z;
        float falloff = (g_focusRange * 4.0f - sqrtf(dy * dy + dx * dx + dz * dz)) / g_focusRange;
        float scaled = powf(2.0f, falloff > 0.0f ? falloff : 0.0f) * 50.0f;
        std::uint32_t resolution = static_cast<std::uint32_t>(scaled);
        std::uint32_t maxResolution = g_maxShadowmapSize;
        focus.unkD0 = 0;
        resolution = maxResolution < resolution ? maxResolution : resolution;
        focus.unkD4 = resolution;
        focus.unkDC = 0;
        focus.unkD8 = resolution;
        float ratio = scaled / static_cast<float>(maxResolution);
        port.right = ratio > 1.0f ? 1.0f : ratio;
        port.top = ratio > 1.0f ? 1.0f : ratio;
        focus.camera->port = port;
        UpdateTimeFlags update;
        update.time = 0.0f;
        update.flags = 0;
        focus.camera->UpdateObjectUpwards(&update);
    }
}
