// Near miss: 57.2% | register-schedule
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x15888d0 BSShadowParabolicLight::Accumulate
#include "../../reconstruction/bsshader/BSShadowParabolicLight_E5.h"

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
