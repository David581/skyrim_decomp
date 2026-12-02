// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, NiCamera, RendererShadowState, RenderTargetManager, FinishAccumulatingMode22_BloodDecalPass, RenderBatches, RenderDecalPasses, RenderDecalPassesAlt, RenderEffects, ResetQueuedPassCounts, SetRenderTarget, camera, sortByClosestPoint, batchRenderer, activePassIndexList, autoClearPasses, geometryGroups, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceManager, unk168, unk1F0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PassIndexNode, pass, next, RenderGroup, RenderGeometryGroup, SortAlphaPasses, FreePassIndexNode, g_passIndexPool, shadowState, SetDepthMode, SetDepthBiasMode, SetAlphaBlendMode, SetAlphaBlendModeExtra, g_renderModeState, g_renderTargetManager, g_imageSpaceManager, enabled, SetAlphaBlendState, g_renderer, g_alphaFactor: GUESS(low)
// 0x15200d0 BSShaderAccumulator::FinishAccumulatingMode22_BloodDecalPass
#include "BSShaderAccumulator_15200d0.h"

inline void BSShaderAccumulator::RenderGeometryGroup(int index, unsigned int renderFlags)
{
    const unsigned int lastPass = 0x5C006074u;
    GeometryGroup* group = batchRenderer->geometryGroups[index];
    if (group) {
        if ((group->flags & 1u) > 0u) {
            group->RenderGroup(renderFlags);
        } else {
            RenderBatches(1u, lastPass, renderFlags, index);
        }
    }
}

void BSShaderAccumulator::FinishAccumulatingMode22_BloodDecalPass(unsigned int renderFlags)
{
    if (!camera) {
        return;
    }

    shadowState.SetDepthMode(4u);
    RenderBatches(1u, 0x5C00006Cu, renderFlags, -1);
    RenderGeometryGroup(8, renderFlags);

    shadowState.SetAlphaBlendModeExtra(10u);
    RenderDecalPasses(renderFlags);

    shadowState.SetAlphaBlendModeExtra(11u);
    RenderDecalPassesAlt(renderFlags);

    shadowState.SetAlphaBlendModeExtra(1u);
    batchRenderer->SortAlphaPasses(camera, sortByClosestPoint);
    if (g_renderModeState == 2u) {
        RenderEffects(renderFlags | 4u);
    }

    shadowState.SetAlphaBlendModeExtra(0u);
    RenderGeometryGroup(11, renderFlags);

    shadowState.SetAlphaBlendModeExtra(1u);
    RenderGeometryGroup(12, renderFlags);

    shadowState.SetAlphaBlendModeExtra(11u);
    shadowState.SetAlphaBlendMode(1u);
    shadowState.SetDepthBiasMode(1u);
    RenderGeometryGroup(7, renderFlags);

    shadowState.SetDepthBiasMode(0u);
    shadowState.SetAlphaBlendMode(0u);
    shadowState.SetAlphaBlendModeExtra(1u);

    g_renderTargetManager.SetRenderTarget(1, -1, 3u, true);
    g_renderTargetManager.SetRenderTarget(2, -1, 3u, true);

    bool useThirdTarget = g_imageSpaceManager->unk168->enabled
        && (renderFlags & 0x40u) != 0u
        && g_imageSpaceManager->unk1F0->enabled;

    g_renderTargetManager.SetRenderTarget(1, 0x55, 3u, true);
    g_renderer.SetAlphaBlendState(false);
    g_alphaFactor = 1.0f;

    if (useThirdTarget) {
        g_renderTargetManager.SetRenderTarget(2, 3, 3u, true);
    }
    if (g_renderModeState != 2u) {
        RenderEffects(renderFlags | 4u);
    }

    shadowState.SetAlphaBlendMode(0u);
    g_renderTargetManager.SetRenderTarget(1, -1, 3u, true);
    if (useThirdTarget) {
        g_renderTargetManager.SetRenderTarget(2, -1, 3u, true);
    }

    g_alphaFactor = 0.0f;
    g_renderer.SetAlphaBlendState(true);
    shadowState.SetAlphaBlendMode(0u);

    RenderBatches(0x5C006072u, 0x5C006072u, renderFlags, -1);

    BSBatchRenderer* renderer = batchRenderer;
    if (renderer->autoClearPasses) {
        PassIndexNode* node = renderer->activePassIndexList.next;
        while (node) {
            PassIndexNode* next = node->next;
            node->next = nullptr;
            FreePassIndexNode(renderer->activePassIndexList.next, &g_passIndexPool);
            renderer->activePassIndexList.next = next;
            node = next;
        }
        renderer->activePassIndexList.pass = 0u;
    }
    batchRenderer->ResetQueuedPassCounts();
}
