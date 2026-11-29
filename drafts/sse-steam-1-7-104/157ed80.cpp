// Near miss: 98.82% | layout-unknown
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Code origin: original reconstruction from the pinned image listing
// 0x157ed80 BSShadowDirectionalLight::DirShadowLightCulling
#include <math.h>
#include <string.h>

#include "include/157ed80/BSShadowDirectionalLight_R4.h"

// the process is fetched before the mode value is built
static void SetCullMode(BSCullingProcess* a_process, std::uint32_t a_mode)
{
    a_process->cullMode = a_mode;
}

// DirShadowLightCulling: CRASHLOGGER_PDB(59818@2026.10.24)
void BSShadowDirectionalLight::DirShadowLightCulling(void** a_volumes, BSTArray<NiPointer<NiAVObject>>* a_objects)
{
    BSScrapArray<CullDescriptor> descriptors(g_cascadeCount);

    for (std::uint32_t i = 0; i < g_cascadeCount; ++i) {
        cullingProcesses[i]->ClearCollectedGeometry();
        std::uint32_t mode = 3;
        if (unk47) {
            mode = 4;
        }
        SetCullMode(cullingProcesses[i], mode);
        cullingProcesses[i]->unk11C = 0;
        void* sharedGeometry = shadowmapDescriptors[0].cullingProcess->unk30190;
        cullingProcesses[i]->unk30190 = sharedGeometry;
        cullingProcesses[i]->camera = cascadeCamera;
        descriptors[i].geometryListProcess = cullingProcesses[i];
        descriptors[i].camera = cascadeCamera;
        CullVolume* volumes = static_cast<CullVolume*>(*a_volumes);
        descriptors[i].lightData = &volumes[i];
        descriptors[i].renderTargetIndex = i + 6;
        if (g_jobList) {
            SubmitJobDesc scope(g_jobList);
            g_jobList->QueueJob(SubmitCullResultsJob, &descriptors[i], 0);
        } else {
            SubmitCullResultsJob(&descriptors[i]);
        }
    }

    if (g_jobList) {
        g_jobList->Submit(false, 0);
        g_jobList->Finish();
    }
    for (std::uint32_t i = 0; i < g_cascadeCount; ++i) {
        FlushAlphaGroupQueueJob(&descriptors[i]);
    }

    descriptors[0].lightData = a_objects;
    descriptors[0].unk61 = true;
    descriptors[0].renderTargetIndex = 10;
    DispatchCullAndAccumulate(&descriptors[0], 1, 1);
}
