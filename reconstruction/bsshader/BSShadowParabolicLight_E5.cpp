// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x1588590 BSShadowParabolicLight::UpdateCamera
// 0x15888d0 BSShadowParabolicLight::Accumulate
// 0x1587f90 BSShadowParabolicLight::BSShadowParabolicLight
#include "BSShadowParabolicLight_E5.h"

// The fade test subtracts all three coordinates as one point difference.
static NiPoint3 SeparationBetween(const NiPoint3& a_from, const NiPoint3& a_to)
{
    return NiPoint3(a_from.x - a_to.x, a_from.y - a_to.y, a_from.z - a_to.z);
}

// UpdateCamera: CRASHLOGGER_PDB(59818@2026.10.24)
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

// Accumulate: CRASHLOGGER_PDB(59818@2026.10.24)
void BSShadowParabolicLight::Accumulate(std::uint32_t* a_cascade, std::uint32_t a_count, CullRoot* a_root)
{
    shadowmapDescriptors[0].shaderAccumulator->ResetPasses();
    if (shadowMapCount > 1) {
        shadowmapDescriptors[1].shaderAccumulator->ResetPasses();
    }
    std::uint32_t cascade = *a_cascade;
    BSShaderAccumulator* accumulator = shadowmapDescriptors[0].shaderAccumulator;
    accumulator->passIndex = cascade + 1;
    if (cascade <= 30) {
        accumulator->passMask = 1 << cascade;
    } else {
        accumulator->passMask = 0;
    }
    CullRoot* sceneRoot = g_sceneGraphs[tail.sceneGraphIndex]->rootHolder->sceneRoot;
    std::uint32_t queuedCount = tail.sceneAccumCount.iSize;
    if (shadowMapCount == 2) {
        cullingProcess->Function1586d80(shadowmapDescriptors[1].shaderAccumulator);
    }
    CullDescriptor descriptor;
    descriptor.camera = shadowmapDescriptors[0].camera;
    bool queued;
    if (!a_root) {
        if (queuedCount) {
            sceneRoot = nullptr;
        }
        descriptor.sceneRoot = sceneRoot;
        descriptor.lightData = queuedCount ? &tail : nullptr;
        queued = queuedCount != 0;
    } else {
        descriptor.sceneRoot = a_root;
        descriptor.lightData = nullptr;
        queued = false;
    }
    descriptor.accumulator = shadowmapDescriptors[0].shaderAccumulator;
    descriptor.unk08 = shadowMapCount == 2 ? shadowmapDescriptors[1].shaderAccumulator : nullptr;
    descriptor.unk5C = true;
    descriptor.unk54 = light->unknown128;
    descriptor.cullMode = (portalStrict ? 1 : 0) + 3;
    descriptor.unk60 = false;
    descriptor.unk28 = cullingProcess ? cullingProcess->unk30190 : nullptr;
    descriptor.unk5E = true;
    descriptor.renderTargetIndex = a_count + 13;
    DispatchCullAndAccumulate(&descriptor, queued, 0);
    ++*a_cascade;
    if (shadowMapCount == 2) {
        ++*a_cascade;
    }
}

// BSShadowParabolicLight: CRASHLOGGER_PDB(59818@2026.10.24)
BSShadowParabolicLight::BSShadowParabolicLight(bool a_dual)
{
    MemoryContextScope scope(0x1D);
    SetShadowmapCount(a_dual + 1);
    shadowmapDescriptors[0].camera = new NiCamera;
    shadowmapDescriptors[0].shaderAccumulator = new BSShaderAccumulator(0x63);
    shadowmapDescriptors[0].shaderAccumulator->unk150 = 0xF;
    std::uint32_t size = g_shadowmapSize;
    shadowmapDescriptors[0].unkD0 = 0;
    shadowmapDescriptors[0].unkD4 = size;
    if (a_dual) {
        std::uint32_t half = size >> 1;
        shadowmapDescriptors[0].unkDC = half;
        shadowmapDescriptors[0].unkD8 = size;
        shadowmapDescriptors[1].unkD0 = 0;
        shadowmapDescriptors[1].unkD4 = size;
        shadowmapDescriptors[1].unkDC = 0;
        shadowmapDescriptors[1].unkD8 = half;
        shadowmapDescriptors[1].camera = new NiCamera;
        shadowmapDescriptors[1].shaderAccumulator = new BSShaderAccumulator(0x63);
        shadowmapDescriptors[1].shaderAccumulator->unk150 = 0xF;
        shadowmapDescriptors[1].unkE8 = 0;
    } else {
        shadowmapDescriptors[0].unkDC = 0;
        shadowmapDescriptors[0].unkD8 = size;
    }
    for (std::uint32_t i = 0; i < shadowMapCount; ++i) {
        NiViewport viewport;
        viewport.left = 0.0f;
        float scale = 1.0f / size;
        ShadowmapDescriptor& descriptor = shadowmapDescriptors[i];
        viewport.right = descriptor.unkD4 * scale;
        viewport.bottom = descriptor.unkDC * scale;
        viewport.top = descriptor.unkD8 * scale;
        descriptor.camera->viewport = viewport;
        shadowmapDescriptors[i].shaderAccumulator->unk12C = false;
        shadowmapDescriptors[i].shaderAccumulator->unk12D = true;
    }
    NiFrustum frustum(false);
    frustum.ortho = true;
    frustum.left = -1.0f;
    frustum.right = 1.0f;
    frustum.bottom = -1.0f;
    frustum.top = 1.0f;
    frustum.nearPlane = 0.0f;
    frustum.farPlane = 1.0f;
    shadowmapDescriptors[0].camera->SetFrustum(frustum);
    CullGeometryList* geometryList = new CullGeometryList;
    shadowmapDescriptors[0].cullingProcess = new BSCullingProcess(nullptr);
    shadowmapDescriptors[0].cullingProcess->ignorePreprocess = true;
    shadowmapDescriptors[0].cullingProcess->camera = shadowmapDescriptors[0].camera;
    shadowmapDescriptors[0].cullingProcess->unk30190 = geometryList;
    cullingProcess = shadowmapDescriptors[0].cullingProcess;
    if (a_dual) {
        shadowmapDescriptors[1].camera->SetFrustum(frustum);
        shadowmapDescriptors[1].cullingProcess = shadowmapDescriptors[0].cullingProcess;
    }
}
