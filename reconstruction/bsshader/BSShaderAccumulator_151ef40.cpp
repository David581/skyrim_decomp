// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, NiCamera, RendererShadowState, RenderTargetManager, FinishAccumulatingCommonPasses, RenderBatches, RenderDecalPasses, RenderDecalPassesAlt, HasActivePassIndexInRange, UpdateWorldCameraProjection, SetRenderTarget, SetDepthStencilRenderTarget, GetDepthStencilTarget_MAIN, GetImageSpaceRenderTarget_TAAMASK_SSRMASK_SWAP, UpdateRenderTargetsAndStates, camera, useEqualDepthTest, batchRenderer, geometryGroups, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceManager, unk1F0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RenderGroup, RenderGeometryGroup, SaveWorldCameraProjection, ExecuteSSAO, shadowState, SetDepthMode, SetAlphaBlendMode, SetAlphaBlendModeExtra, SetAlphaTesting, SetAlphaThreshold, g_disableEqualDepthTest, g_renderTargetManager, depthTargets, resource, PrepareClear, SetClearColors, RestoreClearColor, g_renderer, CopyResource, methods, g_d3dContext, g_depthCopyResource, ssrMaskReady, g_imageSpaceManager: GUESS(low)
// 0x151ef40 BSShaderAccumulator::FinishAccumulatingCommonPasses
#include "BSShaderAccumulator_151ef40.h"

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

void BSShaderAccumulator::FinishAccumulatingCommonPasses(unsigned int renderFlags)
{
    if (!camera) {
        return;
    }

    const int noTarget = -1;
    const unsigned int keepMode = 3u;

    if (useEqualDepthTest && !g_disableEqualDepthTest) {
        shadowState.SetDepthMode(4u);
    }

    bool skipCameraUpdate = (renderFlags & 0xAu) != 0u;
    if (!skipCameraUpdate) {
        SaveWorldCameraProjection();
    }

    RenderBatches(1u, 0x5C00002Fu, renderFlags, -1);
    RenderGeometryGroup(9, renderFlags);
    RenderBatches(0x5C000030u, 0x5C00005Cu, renderFlags, -1);
    RenderGeometryGroup(8, renderFlags);
    RenderGeometryGroup(1, renderFlags);

    if (useEqualDepthTest && !g_disableEqualDepthTest) {
        shadowState.SetDepthMode(3u);
    }

    RenderGeometryGroup(0, renderFlags);

    if (!skipCameraUpdate) {
        UpdateWorldCameraProjection();
    }

    shadowState.SetAlphaTesting(true);
    shadowState.SetAlphaThreshold(128.0f / 255.0f);

    RenderBatches(0x5C00005Du, 0x5C000064u, renderFlags, -1);

    shadowState.SetAlphaBlendModeExtra(11u);
    RenderGeometryGroup(13, renderFlags);
    shadowState.SetAlphaBlendModeExtra(1u);

    if (!skipCameraUpdate) {
        SaveWorldCameraProjection();
    }

    shadowState.SetAlphaBlendModeExtra(10u);
    RenderDecalPasses(renderFlags);

    shadowState.SetAlphaBlendModeExtra(11u);
    RenderDecalPassesAlt(renderFlags);

    shadowState.SetAlphaBlendMode(0u);
    shadowState.SetAlphaBlendModeExtra(1u);

    if ((renderFlags & 0x80u) != 0u && batchRenderer->HasActivePassIndexInRange(0x5C000071u, 0x5C006071u)) {
        int mainDepth = g_renderTargetManager.GetDepthStencilTarget_MAIN();
        g_d3dContext->methods->CopyResource(g_d3dContext, g_depthCopyResource, g_renderer.depthTargets[mainDepth].resource);
    }

    if (batchRenderer->HasActivePassIndexInRange(0x5C00006Du, 0x5C000070u)) {
        g_renderer.PrepareClear(2u);
        g_renderer.SetClearColors(0.0f, 0.0f, 0.0f, 0.0f);
        g_renderTargetManager.SetRenderTarget(0, GetImageSpaceRenderTarget_TAAMASK_SSRMASK_SWAP(), keepMode, true);
        g_renderTargetManager.SetRenderTarget(1, 7, keepMode, true);
        g_renderTargetManager.SetRenderTarget(2, noTarget, keepMode, true);
        g_renderTargetManager.SetRenderTarget(3, noTarget, keepMode, true);
        g_renderTargetManager.SetRenderTarget(4, noTarget, keepMode, true);
        RenderBatches(0x5C00006Du, 0x5C000070u, renderFlags, -1);
        g_renderer.RestoreClearColor();
        g_imageSpaceManager->unk1F0->ssrMaskReady = 1u;
    }

    if ((renderFlags & 0x40u) != 0u) {
        g_renderTargetManager.SetDepthStencilRenderTarget(noTarget, keepMode, 0u, false);
        g_renderTargetManager.SetRenderTarget(1, noTarget, keepMode, true);
        g_renderTargetManager.SetRenderTarget(2, noTarget, keepMode, true);
        g_renderTargetManager.SetRenderTarget(3, noTarget, keepMode, true);
        g_renderTargetManager.SetRenderTarget(4, noTarget, keepMode, true);
        g_renderer.UpdateRenderTargetsAndStates(true);
        ExecuteSSAO();
        g_renderTargetManager.SetRenderTarget(0, 1, keepMode, true);
        int mainDepth = g_renderTargetManager.GetDepthStencilTarget_MAIN();
        g_renderTargetManager.SetDepthStencilRenderTarget(mainDepth, keepMode, 0u, false);
        shadowState.SetDepthMode(1u);
    }

    if (!skipCameraUpdate) {
        UpdateWorldCameraProjection();
    }
}
