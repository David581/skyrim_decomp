// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x1588590 BSShadowParabolicLight::UpdateCamera
#include "BSShadowParabolicLight_E5.h"

// The fade test subtracts all three coordinates as one point difference.
static NiPoint3 SeparationBetween(const NiPoint3& a_from, const NiPoint3& a_to)
{
    return NiPoint3(a_from.x - a_to.x, a_from.y - a_to.y, a_from.z - a_to.z);
}

// UpdateCamera: CRASHLOGGER_PDB(59818@2026.10.24); the PDB prototype omits the camera argument and the result, the function reads the camera and returns whether the light is visible
bool BSShadowParabolicLight::UpdateCamera(NiCamera* a_camera)
{
    frustumCull = 0xFF;
    if (!(light->flags & 1)) {
        if (unk46) {
            NiCamera* camera = shadowmapDescriptors[0].camera;
            camera->worldTranslate = light->boundCenter;
            camera->worldRotate = light->worldRotation;
            UpdateTimeFlags update;
            update.time = 0.0f;
            update.flags = 0;
            camera->UpdateObjectUpwards(&update);
            if (shadowMapCount == 2) {
                NiCamera* backCamera = shadowmapDescriptors[1].camera;
                backCamera->worldTranslate = light->boundCenter;
                NiMatrix3 rotation = light->worldRotation;
                float flipped7 = -rotation.entry[7];
                float flipped4 = -rotation.entry[4];
                float flipped1 = -rotation.entry[1];
                rotation.entry[1] = flipped1;
                rotation.entry[4] = flipped4;
                rotation.entry[7] = flipped7;
                backCamera->worldRotate = rotation;
                UpdateTimeFlags backUpdate;
                backUpdate.time = 0.0f;
                backUpdate.flags = 0;
                backCamera->UpdateObjectUpwards(&backUpdate);
            }
        }
        SceneGraphEntry* frontMask = g_sceneGraphs[tail.sceneGraphIndex];
        shadowmapDescriptors[0].shaderAccumulator->unk148 = frontMask;
        if (shadowMapCount == 2) {
            SceneGraphEntry* backMask = g_sceneGraphs[tail.sceneGraphIndex];
            shadowmapDescriptors[1].shaderAccumulator->unk148 = backMask;
        }
        NiLight* nodeLight = light;
        float radius = nodeLight->unknown128;
        BSMultiBoundSphere sphere(nodeLight->boundCenter, radius);
        NiCullingProcess culling(nullptr);
        culling.camera = a_camera;
        culling.SetFrustum(a_camera->frustum);
        bool visible = sphere.WithinFrustum(&culling.planes);
        frustumCull = visible ? 0 : 0xFF;
        float fade = lodDimmer;
        float lx = light->boundCenter.x;
        float ly = light->boundCenter.y;
        float lz = light->boundCenter.z;
        float lightRadius = light->unknown128;
        if (visible) {
            NiPoint3 delta = SeparationBetween(NiPoint3(lx, ly, lz), a_camera->worldPosition);
            float score = (delta.x * delta.x + delta.y * delta.y + delta.z * delta.z - lightRadius * lightRadius) * a_camera->unk184;
            if (lodFade && score >= g_lodFadeLimit) {
                fade = 0.0f;
                frustumCull = 0xFF;
            } else {
                fade = 1.0f;
            }
        }
        lodDimmer = fade;
    }
    return frustumCull != 0xFF;
}
