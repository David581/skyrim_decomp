// Near miss: 99.67% | other
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x155cea0 BSShadowLight::AccumulateShadow
#include "include/155cea0/BSShadowLight_R5C1.h"

// g_sceneGraphs: GUESS(low); the scene graph table indexed by the light's scene graph index
extern SceneGraphEntry* g_sceneGraphs[];

// AccumulateShadow: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name is AccumulateShadowmapCulling
// Culls one shadowmap, once per supplied culling process or once against the scene root.
void BSShadowLight::AccumulateShadow(ShadowmapDescriptor* a_descriptor, std::uint32_t* a_counter, BSTArray<BSCullingProcess*>* a_processes, std::uint32_t a_renderTarget)
{
    a_descriptor->shaderAccumulator->ResetPasses();
    CullDescriptor cullDesc;
    cullDesc.camera = a_descriptor->camera;
    cullDesc.accumulator = a_descriptor->shaderAccumulator;
    cullDesc.cullMode = (portalStrict != false) + 3;
    cullDesc.unk60 = false;
    BSCullingProcess* process = a_descriptor->cullingProcess;
    void* geometryList = process ? process->unk30190 : nullptr;
    cullDesc.unk28 = geometryList;
    std::uint32_t ignorePreprocess = process ? process->ignorePreprocess : 0;
    cullDesc.unk5E = ignorePreprocess;
    cullDesc.unk5D = Unk_06();
    if (a_descriptor->cullingProcess->doCustomCullPlanes) {
        cullDesc.unk5F = true;
        cullDesc.unk38 = a_descriptor->cullingProcess->customCullPlanes;
    }
    cullDesc.renderTargetIndex = a_renderTarget;
    if (a_processes) {
        for (std::uint32_t i = 0; i < a_processes->iSize; ++i) {
            cullDesc.geometryListProcess = (*a_processes)[i];
            DispatchCullAndAccumulate(&cullDesc, 2, 0);
        }
    } else {
        CullRoot* root = g_sceneGraphs[tail.sceneGraphIndex]->rootHolder->sceneRoot;
        std::uint32_t accumCount = tail.sceneAccumCount.iSize;
        cullDesc.sceneRoot = accumCount ? nullptr : root;
        cullDesc.lightData = accumCount ? &tail : nullptr;
        DispatchCullAndAccumulate(&cullDesc, accumCount != 0, 0);
    }
    ++*a_counter;
}
