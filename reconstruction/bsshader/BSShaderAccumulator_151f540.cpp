// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, NiCamera, RendererShadowState, RenderTargetManager, BSGraphics::State, RenderPostAccumulationPasses, RenderBatches, RenderEffects, UpdateWorldCameraProjection, SetRenderTarget, SetDepthStencilRenderTarget, GetDepthStencilTarget_MAIN, SetCameraData, UpdateRenderTargetsAndStates, camera, sortByClosestPoint, batchRenderer, geometryGroups, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceManager, unk168, unk1F0, unk200: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RenderGroup, RenderGeometryGroup, SaveWorldCameraProjection, SortAlphaPasses, GetCurrentRenderTarget, shadowState, SetDepthMode, SetAlphaBlendMode, SetAlphaBlendModeExtra, g_renderModeState, g_renderTargetManager, g_graphicsState, ApplyRenderFlags, SetClearColors, RestoreClearColor, SetAlphaBlendState, g_renderer, g_alphaFactor, g_disableSSR, g_ssrActive, waterHeight, g_waterSystem, worldTranslateZ, enabled, ssrMaskReady, disabled, RunEffect, g_imageSpaceManager: GUESS(low)
// 0x151f540 BSShaderAccumulator::RenderPostAccumulationPasses
#include "BSShaderAccumulator_151f540.h"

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

void BSShaderAccumulator::RenderPostAccumulationPasses(unsigned int renderFlags)
{
    bool skipCameraUpdate = (renderFlags & 0xAu) != 0u;
    if (!skipCameraUpdate) {
        SaveWorldCameraProjection();
    }

    batchRenderer->SortAlphaPasses(camera, sortByClosestPoint);
    if (g_renderModeState == 2u) {
        RenderEffects(renderFlags | 4u);
    }

    shadowState.SetAlphaBlendMode(0u);
    if (g_renderTargetManager.GetCurrentRenderTarget() == 1) {
        g_renderTargetManager.SetRenderTarget(0, 1, 5u, true);
    }

    ImageSpaceEffect* ssrEffect = g_imageSpaceManager->unk1F0;
    bool runSSR = !ssrEffect->disabled
        && ssrEffect->ssrMaskReady == 1u
        && (renderFlags & 0x280u) == 0u
        && !skipCameraUpdate
        && g_renderModeState != 2u
        && (g_renderModeState != 1u || !(g_waterSystem->waterHeight >= camera->worldTranslateZ))
        && !g_disableSSR;
    g_ssrActive = runSSR;

    RenderGeometryGroup(10, renderFlags);
    RenderBatches(0x5C000071u, 0x5C006071u, renderFlags, -1);

    if (runSSR) {
        g_renderTargetManager.SetRenderTarget(1, -1, 3u, true);
        g_renderTargetManager.SetRenderTarget(2, -1, 3u, true);
        g_imageSpaceManager->unk200->RunEffect(0x58u, 1u);
        g_renderTargetManager.SetRenderTarget(0, 1, 3u, true);
    }

    g_renderTargetManager.SetRenderTarget(1, -1, 3u, true);
    if (g_renderModeState != 0u) {
        int mainDepth = g_renderTargetManager.GetDepthStencilTarget_MAIN();
        g_renderTargetManager.SetDepthStencilRenderTarget(mainDepth, 5u, 0u, false);
    }

    g_graphicsState.SetCameraData(camera, renderFlags);
    shadowState.SetAlphaBlendModeExtra(0u);
    RenderGeometryGroup(11, renderFlags);

    shadowState.SetAlphaBlendModeExtra(1u);
    RenderGeometryGroup(12, renderFlags);

    shadowState.SetAlphaBlendMode(1u);
    shadowState.SetDepthMode(1u);

    unsigned int alphaFlags = renderFlags | 4u;
    g_renderer.ApplyRenderFlags(alphaFlags);
    shadowState.SetAlphaBlendModeExtra(11u);
    RenderGeometryGroup(7, alphaFlags);

    shadowState.SetAlphaBlendModeExtra(1u);
    g_renderer.ApplyRenderFlags(renderFlags);
    shadowState.SetDepthMode(3u);
    shadowState.SetAlphaBlendMode(0u);

    bool usedExtraTargets;
    if (g_imageSpaceManager->unk168->enabled && (renderFlags & 0x40u) != 0u) {
        usedExtraTargets = true;
        g_renderer.SetClearColors(0.0f, 0.0f, 0.0f, 0.0f);
        g_alphaFactor = 1.0f;
        g_renderTargetManager.SetRenderTarget(2, 3, 0u, true);
        g_renderTargetManager.SetRenderTarget(1, 0x55, 0u, true);
        g_renderer.UpdateRenderTargetsAndStates(true);
        g_renderer.SetAlphaBlendState(false);
    } else {
        usedExtraTargets = false;
        g_renderTargetManager.SetRenderTarget(1, -1, 3u, true);
        g_renderTargetManager.SetRenderTarget(2, -1, 3u, true);
        shadowState.SetAlphaBlendModeExtra(11u);
    }

    if (g_renderModeState != 2u) {
        g_renderer.ApplyRenderFlags(alphaFlags);
        RenderEffects(alphaFlags);
    }

    g_renderTargetManager.SetRenderTarget(3, -1, 3u, true);
    shadowState.SetAlphaBlendMode(0u);

    if (usedExtraTargets) {
        g_renderer.RestoreClearColor();
        g_renderTargetManager.SetRenderTarget(1, -1, 3u, false);
        g_renderTargetManager.SetRenderTarget(2, -1, 3u, false);
        g_renderer.SetAlphaBlendState(true);
        g_alphaFactor = 0.0f;
    }

    g_renderer.ApplyRenderFlags(renderFlags);
    RenderBatches(0x5C006072u, 0x5C006072u, alphaFlags, -1);

    if (!skipCameraUpdate) {
        UpdateWorldCameraProjection();
    }
}
