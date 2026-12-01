// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the pinned image listing and labelled declarations.
// Adapted bodies: NiPointer::~NiPointer, NiRefObject::DecRefCount (sibling similarity cited in header, CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, ImageSpaceManager, ImageSpaceEffect, ImageSpaceShaderParam, UpdateLensFlareEffect, DrawLensFlareSprites: CRASHLOGGER_PDB(59818@2026.10.24)
// Setup, Render: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LensFlareRenderer, LensFlareMaskEffect, LensFlareTarget, PrepareLensFlares, SetParam, SetTexture, SetData, SetTarget, SetFlag, GetDepthStencilTargetMain, SetDepthStencilRenderTarget, SetRenderTarget, g_lensFlareEnabled, g_imageSpaceManager, g_activeLensFlareCount, g_lensFlareSlotIndex, g_lensFlareTarget, g_renderTargetManager, g_lensFlareShaderData, g_stateDirtyFlags, g_alphaBlendEnable, g_cullMode, g_alphaBlendMode, g_lensFlareTargets: GUESS(low)
// 0x152ea20 NiCamera::UpdateLensFlareEffect
#include "NiCamera_152ea20.h"

// Lazily initializes the lens flare image-space effect, renders active flares, and clears queued targets.
void NiCamera::UpdateLensFlareEffect()
{
    if (!g_lensFlareEnabled) {
        return;
    }

    LensFlareRenderer* renderer = static_cast<LensFlareRenderer*>(
        g_imageSpaceManager->effects->lensFlareEffect);
    if (renderer->needsInit) {
        renderer->Setup(2);
        renderer->sub40.Init(3);

        ImageSpaceShaderParam* param = new ImageSpaceShaderParam();
        LensFlareMaskEffect* mask = static_cast<LensFlareMaskEffect*>(
            g_imageSpaceManager->effects->lensFlareMaskEffect);
        param->Init(mask->unk148 - 1, mask->unk160);
        renderer->SetParam(
            0,
            static_cast<ImageSpaceEffect*>(mask),
            param,
            0);
        renderer->params.SetAt(0, param);
        renderer->needsInit = false;
    }

    PrepareLensFlares();

    if (g_activeLensFlareCount != 0) {
        ImageSpaceManager* manager = g_imageSpaceManager;
        ImageSpaceEffect* rawMask = manager->effects->lensFlareMaskEffect;
        void* renderContext = manager->unk48;
        ImageSpaceShaderParam* param = renderer->params.data[0];

        if (g_lensFlareSlotIndex == 0) {
            g_lensFlareTarget = 5;
        } else if (g_lensFlareSlotIndex == 1) {
            g_lensFlareTarget = 6;
        } else if (g_lensFlareSlotIndex == 2) {
            g_lensFlareTarget = 7;
        } else {
            g_lensFlareTarget = 8;
        }

        LensFlareMaskEffect* mask = static_cast<LensFlareMaskEffect*>(rawMask);
        ImageSpaceEffectData* maskData = &mask->sub1C8;
        maskData->SetTarget(g_renderTargetManager.GetDepthStencilTargetMain());
        maskData->SetFlag(0);
        mask->SetTexture(1, maskData, 0);
        param->SetData(0, g_lensFlareShaderData, 0x100);
        param->unk0C = false;
        mask->Render(renderContext, param);

        g_renderTargetManager.SetDepthStencilRenderTarget(
            g_renderTargetManager.GetDepthStencilTargetMain(),
            3,
            0,
            false);
        g_lensFlareTarget = 2;

        if (g_alphaBlendEnable != 1) {
            g_alphaBlendEnable = 1;
            g_stateDirtyFlags |= 0x80;
        }
        if (g_cullMode != 0) {
            g_cullMode = 0;
            g_stateDirtyFlags |= 0x20;
        }
        if (g_alphaBlendMode != 5) {
            g_alphaBlendMode = 5;
            g_stateDirtyFlags |= 0x80;
        }

        renderer->SetTexture(0, &renderer->tex228, 0);
        renderer->SetTexture(2, &renderer->tex268, 0);
        DrawLensFlareSprites(renderer, nullptr);

        for (NiPointer<LensFlareTarget>* it = (g_lensFlareTargets.size == 0 ? nullptr : g_lensFlareTargets.data);
             it != (g_lensFlareTargets.size == 0 ? nullptr : g_lensFlareTargets.data + g_lensFlareTargets.size);
             ++it) {
            DrawLensFlareSprites(renderer, it->ptr);
        }

        g_renderTargetManager.SetRenderTarget(0, 1, 3, true);

        if (g_alphaBlendEnable != 1) {
            g_alphaBlendEnable = 1;
            g_stateDirtyFlags |= 0x80;
        }
        if (g_cullMode != 1) {
            g_cullMode = 1;
            g_stateDirtyFlags |= 0x20;
        }
        if (g_alphaBlendMode != 0) {
            g_alphaBlendMode = 0;
            g_stateDirtyFlags |= 0x80;
        }

        ++g_lensFlareSlotIndex;
        if (g_lensFlareSlotIndex > 3) {
            g_lensFlareSlotIndex = 0;
        }
    }

    g_lensFlareTargets.ClearAndFree();
}
