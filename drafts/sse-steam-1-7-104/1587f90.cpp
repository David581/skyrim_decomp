// Near miss: 99.12% | register-schedule
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x1587f90 BSShadowParabolicLight::BSShadowParabolicLight
#include "../../reconstruction/bsshader/BSShadowParabolicLight_E5.h"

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
