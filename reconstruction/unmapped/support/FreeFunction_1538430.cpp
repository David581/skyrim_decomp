// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1538430 DrawWorld_RenderShadowCasters
// CI hash: 0x1538430 ?DrawWorld_RenderShadowCasters@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_1538430.h"

// DrawWorld_RenderShadowCasters: CRASHLOGGER_PDB(59818@2026.10.24)
void DrawWorld_RenderShadowCasters()
{
    BSShaderAccumulator* worldAccumulator = g_worldAccumulator;
    worldAccumulator->unknown5C = true;
    worldAccumulator->viewCamera = g_worldSceneGraph->camera;

    {
        SceneListAccumJob depthJob;
        SceneListAccumJob worldJob;
        {
            JobScope scope(g_jobList);
            depthJob.unk10 = g_listAccumUnk10;
            depthJob.context = &g_listAccumContext;
            depthJob.accumulator = g_depthAccumulator;
            depthJob.listIndex = 0;
            g_jobList->QueueJob(DoSceneListAccumRegisterJob, &depthJob, false);
            worldJob.unk10 = g_listAccumUnk10;
            worldJob.context = &g_listAccumContext;
            worldJob.accumulator = worldAccumulator;
            worldJob.listIndex = 1;
            g_jobList->QueueJob(DoSceneListAccumRegisterJob, &worldJob, false);
        }
        g_jobList->Submit(false, false);
        {
            ShadowSceneNode* sceneNode = g_shadowSceneNode;
            MemoryContextScope memoryScope(0x1D);
            std::uint32_t index = 0;
            for (BSShadowLight* light = sceneNode->GetShadowCasterLightArrayEntry(0); light; light = sceneNode->GetShadowCasterLightArrayEntry(index)) {
                light->Unk_0A(&index);
            }
        }
        g_jobList->Finish();
    }
    if (g_viewCameraSync) {
        g_depthAccumulator->viewCamera = g_worldSceneGraph->camera;
        g_depthAccumulator->Function15213e0(0x11);
        g_depthAccumulator->Function15213e0(9);
    }
}
