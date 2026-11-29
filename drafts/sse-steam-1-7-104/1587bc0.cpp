// Near miss: 98.14% | register-schedule
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x1587bc0 BSShadowFrustumLight::UpdateCamera
#include "include/1587bc0/BSShadowFrustumLight_E5.h"

// UpdateCamera: CRASHLOGGER_PDB(59818@2026.10.24)
bool BSShadowFrustumLight::UpdateCamera(NiCamera* a_camera)
{
    frustumCull = 0xFF;
    NiLight* nodeLight = light;
    std::uint32_t cull = 0xFF;
    if (!(nodeLight->flags & 1)) {
        if (unk46) {
            NiCamera* camera = shadowmapDescriptors[0].camera;
            camera->worldTranslate = light->boundCenter;
            camera->worldRotate = light->worldRotation;
            NiFrustum frustum = camera->frustum;
            float farDistance = unk570;
            if (!(farDistance > 0.0f)) {
                farDistance = light->unknown128;
            }
            frustum.farPlane = farDistance;
            frustum.nearPlane = unk56C;
            camera->SetFrustum(frustum);
            UpdateTimeFlags update;
            update.time = 0.0f;
            update.flags = 0;
            camera->UpdateObjectUpwards(&update);
        }
        if (!shadowmapDescriptors[0].shaderAccumulator) {
            MemoryContextScope scope(0x1D);
            shadowmapDescriptors[0].shaderAccumulator = new BSShaderAccumulator(0x63);
            shadowmapDescriptors[0].shaderAccumulator->unk150 = 0xD;
            shadowmapDescriptors[0].shaderAccumulator->unk12C = false;
            shadowmapDescriptors[0].shaderAccumulator->unk12D = true;
        }
        shadowmapDescriptors[0].shaderAccumulator->unk148 = g_sceneGraphs[0];
        shadowmapDescriptors[0].unkD4 = g_shadowmapExtent;
        shadowmapDescriptors[0].unkD8 = g_shadowmapExtent;
        bool visible = Function1577a10(a_camera, shadowmapDescriptors[0].camera);
        cull = visible ? 0 : 0xFF;
        float fade = lodDimmer;
        float lx = light->boundCenter.x;
        float ly = light->boundCenter.y;
        float lz = light->boundCenter.z;
        float radius = light->unknown128;
        frustumCull = cull;
        if (visible) {
            float dx = lx - a_camera->worldPosition.x;
            float dy = ly - a_camera->worldPosition.y;
            float dz = lz - a_camera->worldPosition.z;
            if (lodFade && (dy * dy + dx * dx + dz * dz - radius * radius) * a_camera->unk184 >= g_lodFadeLimit) {
                fade = 0.0f;
                frustumCull = 0xFF;
                cull = 0xFF;
            } else {
                fade = 1.0f;
            }
        }
        lodDimmer = fade;
    }
    return cull != 0xFF;
}
